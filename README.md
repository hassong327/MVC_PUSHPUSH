# PushPush (콘솔 퍼즐 게임)

## 개요
- Windows 콘솔에서 실행되는 소코반(Sokoban) 스타일 퍼즐 게임입니다.
- MVC 구조로 작성되었으며, 방향키로 공을 밀어 구멍을 모두 메우면 스테이지를 클리어합니다.
- 메뉴 및 게임 진행 중 배경음과 효과음(`mario.mp3`, `Coin.mp3`)이 재생됩니다.

## 요구 사항
- Windows + Visual Studio 2019 이상(WinMM/MCI, `conio.h` 의존).
- 솔루션 파일: `PushPush.sln` (또는 `PushPush/PushPush.vcxproj`).
- 실행 폴더에 `mario.mp3`, `Coin.mp3`, `Consola.lib`가 함께 있어야 합니다.

## 빌드 및 실행
1. Visual Studio에서 솔루션을 열고 `PushPush`를 시작 프로젝트로 설정합니다.
2. 원하는 구성/플랫폼(Debug/Release, x86/x64)을 선택해 빌드합니다.
3. 빌드 산출물(`PushPush.exe`)이 생성된 폴더에 MP3 파일이 있는지 확인한 뒤 실행합니다.
4. 메뉴 조작: 방향키로 이동, `Enter`로 선택, `ESC`로 이전 스테이지로 돌아갑니다.
5. 게임 조작: 방향키로 캐릭터를 이동시키며 공(3)을 구멍(4)으로 밀어 넣어 모두 채우면 다음 스테이지로 진행합니다.

## 주요 소스 파일
- `PushPush/PushPush.cpp`: 진입점, 랜덤 시드 초기화.
- `PushPush/Controller.h`: 게임 루프와 입력 처리.
- `PushPush/Model.h`, `PushPush/View.h`, `PushPush/Status.h`, `PushPush/Sound.h`, `PushPush/Map.h`: 상태 관리, 렌더링, 상태 메시지, 사운드, 맵 데이터.

## 최근 수정
- 맵을 그리는 `switch` 문에 `break`를 추가하여 각 타일이 올바르게 출력되도록 수정했습니다.
- 실행 시 `srand`를 초기화해 상태 메시지 랜덤 표시가 매번 달라지도록 개선했습니다.
