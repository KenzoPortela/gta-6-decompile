#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/HeatHaze.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa0f90.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vfx/vfx_145765bd0.h"

void sub_141505f10(uint8_t a1)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    struct s_141505f10_32 *v6;
    uint16_t v7;
    uint8_t local_68[54];
    uint8_t local_32[34];

    if (a1 == 0) {
        sub_141506060();
        *(uint64_u *)&g_14765a008 = sub_1450cd090(0x958fb6c5);
    }
    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_68[32] = 0x171b170d1a061013;
    *(uint64_u *)&local_68[40] = 0x241614101620dbe5;
    *(uint64_u *)&local_68[45] = 0xb7e82be326241614;
    *(uint8_t *)&local_68[53] = 1;
    v2 = 0;
    v3 = 93;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_32);
    if (*(uint8_t *)&local_68[53] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_68 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_14765a010 = sub_141adcc20("HeatHaze", 0);
    sub_140704900(sub_140643cd0());
    v6 = *(ptr_u *)&g_14765a010;
    v7 = v6->f0xcf8_16;
    *(uint8_t *)&g_14765a018 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xc7bfa700);
    *(uint8_t *)&g_14765a019 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xa1da5a4e);
    *(uint16_u *)&g_14765a01a = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xb54c8e56, 3, 78);
    *(uint16_u *)&g_14765a01c = (uint16_t)sub_1408e8930(0x16fc4c93, 0);
    *(uint16_u *)&g_14765a01e = (uint16_t)sub_1408e8930(0x32ad776b, 0);
    *(uint16_u *)&g_14765a020 = (uint16_t)sub_1408e8930(0xbebcfe95, 0);
    *(uint16_u *)&g_14765a022 = (uint16_t)sub_1408e8930(0x64f0cfb3, 0);
    return;
}

void sub_141506060(void)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[65];
    uint8_t local_27[39];

    *(v256_u *)&local_68[32] = *(v256_u *)&g_1463009ac;
    *(uint8_t *)&local_68[64] = 1;
    v1 = 0;
    v2 = 101;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 65) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 32);
    sub_145765d00(local_27);
    if (*(uint8_t *)&local_68[64] == 1) {
        v4 = 0;
        do {
            *(uint8_t *)(local_68 + v4 + 65) = 0;
            v4 = v4 + 1;
        } while (v4 != 32);
    }
    return;
}
