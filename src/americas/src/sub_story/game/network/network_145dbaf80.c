#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dbaf80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140bccb00.h"
#include "americas/src/sub_story/game/camera/camera_140dd2ce0.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/audio/audio_1412d1940.h"
#include "americas/src/sub_story/game/vfx/vfx_1416657e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418e8ff0.h"
#include "americas/src/sub_story/game/script/script_141b68800.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143df4d80.h"
#include "americas/src/sub_story/game/network/network_143df4d90.h"
#include "americas/src/sub_story/game/network/network_143df4db0.h"
#include "americas/src/sub_story/game/network/network_143df4dd0.h"
#include "americas/src/sub_story/game/network/network_143df4df0.h"
#include "americas/src/sub_story/game/network/network_143df4e00.h"
#include "americas/src/sub_story/game/network/network_143df4e20.h"
#include "americas/src/sub_story/game/network/network_143df4e30.h"
#include "americas/src/sub_story/game/network/network_143df4e50.h"
#include "americas/src/sub_story/game/network/network_143df4e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145dbaf80(void)
{
    uint64_t local_40;

    if (*(int32_u *)&g_1498ca3b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498ca3b0);
        if (*(uint32_u *)&g_1498ca3b0 == -1) {
            *(uint64_u *)&g_1498ca0e0 = 0xffff0000;
            *(uint128_t *)&g_1498ca0d0 = 0;
            *(uint32_u *)&g_1498ca0e8 = 0xffffffff;
            *(uint128_u *)&g_1498ca0ec = 0;
            *(uint64_u *)&g_1498ca0fa = 0;
            *(uint32_u *)&g_1498ca102 = 0xffff;
            *(uint16_u *)&g_1498ca106 = 0;
            *(uint32_u *)&g_1498ca108 = 0xffffffff;
            *(uint128_u *)&g_1498ca10c = 0;
            *(uint64_u *)&g_1498ca11a = 0;
            *(uint32_u *)&g_1498ca122 = 0xffff;
            *(uint16_u *)&g_1498ca126 = 0;
            *(uint32_u *)&g_1498ca128 = 0xffffffff;
            *(uint128_u *)&g_1498ca12c = 0;
            *(uint64_u *)&g_1498ca13a = 0;
            *(uint32_u *)&g_1498ca142 = 0xffff;
            *(uint16_u *)&g_1498ca146 = 0;
            *(uint32_u *)&g_1498ca148 = 0xffffffff;
            *(uint64_u *)&g_1498ca15a = 0;
            *(uint128_u *)&g_1498ca14c = 0;
            *(uint32_u *)&g_1498ca162 = 0xffff;
            *(uint16_u *)&g_1498ca166 = 0;
            *(uint32_u *)&g_1498ca168 = 0xffffffff;
            *(uint64_u *)&g_1498ca17a = 0;
            *(uint128_u *)&g_1498ca16c = 0;
            *(uint32_u *)&g_1498ca182 = 0xffff;
            *(uint16_u *)&g_1498ca186 = 0;
            *(uint32_u *)&g_1498ca188 = 0xffffffff;
            *(uint64_u *)&g_1498ca19a = 0;
            *(uint128_u *)&g_1498ca18c = 0;
            *(uint32_u *)&g_1498ca1a2 = 0xffff;
            *(uint16_u *)&g_1498ca1a6 = 0;
            *(uint32_u *)&g_1498ca1a8 = 0xffffffff;
            *(uint128_u *)&g_1498ca1ac = 0;
            *(uint64_u *)&g_1498ca1ba = 0;
            *(uint32_u *)&g_1498ca1c2 = 0xffff;
            *(uint16_u *)&g_1498ca1c6 = 0;
            *(uint32_u *)&g_1498ca1c8 = 0xffffffff;
            *(uint64_u *)&g_1498ca1da = 0;
            *(uint128_u *)&g_1498ca1cc = 0;
            *(uint32_u *)&g_1498ca1e2 = 0xffff;
            *(uint16_u *)&g_1498ca1e6 = 0;
            *(uint32_u *)&g_1498ca1e8 = 0xffffffff;
            *(uint64_u *)&g_1498ca1fa = 0;
            *(uint128_u *)&g_1498ca1ec = 0;
            *(uint32_u *)&g_1498ca202 = 0xffff;
            *(uint16_u *)&g_1498ca206 = 0;
            *(uint32_u *)&g_1498ca208 = 0xffffffff;
            *(uint64_u *)&g_1498ca21a = 0;
            *(uint128_u *)&g_1498ca20c = 0;
            *(uint32_u *)&g_1498ca222 = 0xffff;
            *(uint16_u *)&g_1498ca226 = 0;
            *(uint32_u *)&g_1498ca228 = 0xffffffff;
            *(uint64_u *)&g_1498ca23a = 0;
            *(uint128_u *)&g_1498ca22c = 0;
            *(uint32_u *)&g_1498ca242 = 0xffff;
            *(uint16_u *)&g_1498ca246 = 0;
            *(uint32_u *)&g_1498ca248 = 0xffffffff;
            *(uint64_u *)&g_1498ca25a = 0;
            *(uint128_u *)&g_1498ca24c = 0;
            *(uint32_u *)&g_1498ca262 = 0xffff;
            *(uint16_u *)&g_1498ca266 = 0;
            *(uint32_u *)&g_1498ca268 = 0xffffffff;
            *(uint64_u *)&g_1498ca27a = 0;
            *(uint128_u *)&g_1498ca26c = 0;
            *(uint32_u *)&g_1498ca282 = 0xffff;
            *(uint16_u *)&g_1498ca286 = 0;
            *(uint32_u *)&g_1498ca288 = 0xffffffff;
            *(uint64_u *)&g_1498ca29a = 0;
            *(uint128_u *)&g_1498ca28c = 0;
            *(uint32_u *)&g_1498ca2a2 = 0xffff;
            *(uint16_u *)&g_1498ca2a6 = 0;
            *(uint32_u *)&g_1498ca2a8 = 0xffffffff;
            *(uint64_u *)&g_1498ca2ba = 0;
            *(uint128_u *)&g_1498ca2ac = 0;
            *(uint32_u *)&g_1498ca2c2 = 0xffff;
            *(uint16_u *)&g_1498ca2c6 = 0;
            *(uint32_u *)&g_1498ca2c8 = 0xffffffff;
            *(uint64_u *)&g_1498ca2da = 0;
            *(uint128_u *)&g_1498ca2cc = 0;
            *(uint32_u *)&g_1498ca2e2 = 0xffff;
            *(uint16_u *)&g_1498ca2e6 = 0;
            *(uint32_u *)&g_1498ca2e8 = 0xffffffff;
            *(uint64_u *)&g_1498ca2fa = 0;
            *(uint128_u *)&g_1498ca2ec = 0;
            *(uint32_u *)&g_1498ca302 = 0xffff;
            *(uint16_u *)&g_1498ca306 = 0;
            *(uint32_u *)&g_1498ca308 = 0xffffffff;
            *(uint64_u *)&g_1498ca31a = 0;
            *(uint128_u *)&g_1498ca30c = 0;
            *(uint32_u *)&g_1498ca322 = 0xffff;
            *(uint16_u *)&g_1498ca326 = 0;
            *(uint32_u *)&g_1498ca328 = 0xffffffff;
            *(uint64_u *)&g_1498ca33a = 0;
            *(uint128_u *)&g_1498ca32c = 0;
            *(uint32_u *)&g_1498ca342 = 0xffff;
            *(uint16_u *)&g_1498ca346 = 0;
            *(uint32_u *)&g_1498ca348 = 0xffffffff;
            *(uint64_u *)&g_1498ca35a = 0;
            *(uint128_u *)&g_1498ca34c = 0;
            *(uint32_u *)&g_1498ca362 = 0xffff;
            *(uint16_u *)&g_1498ca366 = 0;
            *(uint32_u *)&g_1498ca368 = 0xffffffff;
            *(uint64_u *)&g_1498ca37a = 0;
            *(uint128_u *)&g_1498ca36c = 0;
            *(uint32_u *)&g_1498ca382 = 0xffff;
            *(uint16_u *)&g_1498ca386 = 0;
            *(uint32_u *)&g_1498ca388 = 0xffffffff;
            *(uint64_u *)&g_1498ca39a = 0;
            *(uint128_u *)&g_1498ca38c = 0;
            *(uint32_u *)&g_1498ca3a2 = 0xffff;
            *(uint16_u *)&g_1498ca3a6 = 0;
            *(uint64_u *)&g_1498ca3a8 = 0xffffffff;
            sub_1455db934(&g_1498ca3b0);
        }
    }
    local_40 = 49;
    sub_14129d500(&g_1498ca0d0, 0xb4b33f2, &local_40, 0x80000011, 1, 1, sub_143df4d90, 4);
    local_40 = 49;
    sub_14129d500(&g_1498ca0f0, 0x9e15cd64, &local_40, 0x80000011, 1, 1, sub_143df4db0, 4);
    local_40 = 48;
    sub_14129d500(&g_1498ca110, 0xa6e67f49, &local_40, 0x80000013, 1, 0, sub_140dd2ce0, 4);
    local_40 = 49;
    sub_14129d500(&g_1498ca130, 0x2d466e98, &local_40, 0x80000011, 1, 1, sub_143df4dd0, 4);
    local_40 = 48;
    sub_14129d500(&g_1498ca150, 0x671783ba, &local_40, 0x80000013, 1, 0, sub_143df4df0, 4);
    local_40 = 49;
    sub_14129d500(&g_1498ca170, 0xfd5a5ac9, &local_40, 0x80000011, 1, 1, sub_143df4e00, 4);
    local_40 = 432;
    sub_14129d500(&g_1498ca190, 0x57c7c4c3, &local_40, 0x80000013, 2, 0, sub_143df4e20, 4);
    local_40 = 49;
    sub_14129d500(&g_1498ca1b0, 0x166ed1a, &local_40, 0x8000000b, 1, 1, sub_143df4e30, 4);
    local_40 = 49;
    sub_14129d500(&g_1498ca290, 0x8cecd385, &local_40, 0x8000000b, 1, 1, sub_143df4e50, 4);
    local_40 = 54;
    sub_14129d500(&g_1498ca1d0, 0x803d5279, &local_40, 0x8000002e, 1, 1, sub_1412d1940, 0);
    local_40 = 630;
    sub_14129d500(&g_1498ca1f0, 0x803d5279, &local_40, 0x8000002f, 3, 1, sub_1416657e0, 0);
    local_40 = 118;
    sub_14129d500(&g_1498ca210, 0x3d80c1a5, &local_40, 0x8000002f, 2, 1, sub_143df4ef0, 0);
    local_40 = 118;
    sub_14129d500(&g_1498ca230, 0x3d80c1a5, &local_40, 0x8000002f, 2, 1, sub_143df4ef0, 0);
    local_40 = 6;
    sub_14129d500(&g_1498ca250, 0xc2d96578, &local_40, 0x8000002e, 0, 1, sub_140bccb00, 0);
    local_40 = 622;
    sub_14129d500(&g_1498ca270, 0x74efa7e0, &local_40, 0x8000002f, 3, 1, sub_14121e480, 0);
    local_40 = 54;
    sub_14129d500(&g_1498ca2b0, 0x2fadf4cd, &local_40, 0x8000002e, 1, 1, sub_143df4f30, 0);
    local_40 = 54;
    sub_14129d500(&g_1498ca2d0, 0x2fadf4cd, &local_40, 0x8000002e, 1, 1, sub_143df4fc0, 0);
    local_40 = 502;
    sub_14129d500(&g_1498ca2f0, 0x2fadf4cd, &local_40, 0x8000002e, 2, 1, sub_143df50a0, 0);
    local_40 = 502;
    sub_14129d500(&g_1498ca310, 0x2fadf4cd, &local_40, 0x8000002e, 2, 1, sub_143df5180, 0);
    local_40 = 118;
    sub_14129d500(&g_1498ca330, 0x2fadf4cd, &local_40, 0x8000002f, 2, 1, sub_143df5200, 0);
    local_40 = 118;
    sub_14129d500(&g_1498ca350, 0x2fadf4cd, &local_40, 0x8000002f, 2, 1, sub_143df52d0, 0);
    local_40 = 1014;
    sub_14129d500(&g_1498ca370, 0x2fadf4cd, &local_40, 0x8000002f, 3, 1, sub_143df53a0, 0);
    local_40 = 1014;
    sub_14129d500(&g_1498ca390, 0x2fadf4cd, &local_40, 0x8000002f, 3, 1, sub_143df5470, 0);
    return;
}

void sub_145dbb890(void *a1, void *a2)
{
    if (*(int32_u *)&g_1498ca3f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498ca3f0);
        if (*(uint32_u *)&g_1498ca3f0 == -1) {
            *(uint32_u *)&g_1498ca3d4 = 0;
            *(uint64_u *)&g_1498ca3cc = 0;
            *(uint32_u *)&g_1498ca3ec = 0;
            *(uint64_u *)&g_1498ca3e4 = 0;
            sub_1455db934(&g_1498ca3f0);
        }
    }
    sub_1418e8ff0(&g_1498ca3c0, 0x76fbde00b681345a, 0, 10, 8, 3, 49);
    sub_1418e8ff0(&g_1498ca3d8, 0x14d92e1241ce4b6a, 8, 10, 8, 3, 0);
    *(uint64_u *)a1 = 2;
    *(uint64_u *)a2 = 0;
    return;
}

void sub_145dbb980(void *a1)
{
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[32];

    if (*(int32_u *)&g_1498ca4c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498ca4c0);
        if (*(uint32_u *)&g_1498ca4c0 == -1) {
            sub_141b68800(local_e0, 0x621cb02b5333a39d, 0x80000011, 0, 0xffffffff, 0);
            sub_141b68800(local_c0, 0x8979cb44367cf304, 0x80000011, 1, 0xffffffff, 0);
            sub_141b68800(local_a0, 0x2e8c7c80079c7576, 0x80000011, 3, 0xffffffff, 0);
            sub_141b68800(local_80, 0x781a4f87e86bd22b, 0x80000011, 5, 0xffffffff, 0);
            sub_141b68800(local_60, 0x3b4995841d6c7137, 0x80000064, 7, 0xffffffff, 0);
            sub_141b68800(local_40, 0x4b0c03bfa1945795, 0x8000000b, 14, 0xffffffff, 0);
            *(uint32_u *)&g_1498ca3f8 = 6;
            memcpy(&g_1498ca400, local_e0, 192);
            *(uint32_u *)&g_1498ca3fc = 6;
            atexit(sub_143df4d80);
            sub_1455db934(&g_1498ca4c0);
        }
    }
    *(uint16_u *)a1 = *(uint16_u *)&g_1498ca3fc;
    return;
}

void sub_145dbbb20(void)
{
    uint64_t local_28;

    if (*(int32_u *)&g_1498ca510 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498ca510);
        if (*(uint32_u *)&g_1498ca510 == -1) {
            *(uint64_u *)&g_1498ca4e0 = 0xffff0000;
            *(uint128_t *)&g_1498ca4d0 = 0;
            *(uint32_u *)&g_1498ca4e8 = 0xffffffff;
            *(uint128_u *)&g_1498ca4ec = 0;
            *(uint64_u *)&g_1498ca4fa = 0;
            *(uint32_u *)&g_1498ca502 = 0xffff;
            *(uint16_u *)&g_1498ca506 = 0;
            *(uint64_u *)&g_1498ca508 = 0xffffffff;
            sub_1455db934(&g_1498ca510);
        }
    }
    local_28 = 48;
    sub_14129d500(&g_1498ca4d0, 0x7a0c6faf, &local_28, 0x80000013, 1, 0, sub_140004380, 1072);
    local_28 = 432;
    sub_14129d500(&g_1498ca4f0, 0xce0e59c8, &local_28, 0x80000013, 2, 0, sub_140004380, 1072);
    return;
}
