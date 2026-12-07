#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409f47d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/control/control_1409f4920.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1409f47d0(void)
{
    struct s_1409f47d0_34 *v1;
    struct s_1409f47d0_35 *v2;
    struct s_1409f47d0_36 *v3;
    struct s_1409f47d0_37 *v4;
    v256_t v5;
    uint32_t v6;
    void *v7;
    struct s_144e6cf90_0 *v8;
    struct s_1409f47d0_38 *v9;
    uint8_t local_5e[6];
    uint8_t local_58[61];

    sub_1409f4920();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14a9d60c8;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_14a9e7c01 != 1) {
        return;
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint128_u *)&local_58[12] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)&local_58[32] = 0;
    *(uint128_u *)&local_58[44] = 0;
    *(uint8_t *)&local_58[60] = 1;
    v3 = (struct s_1409f47d0_36 *)v2->f0x12a8_64;
    if ((uint8_t)sub_144db7900(v1, local_58) != 0) {
        v4 = (struct s_1409f47d0_37 *)v1->f0x0_64;
        v5 = *(v256_t *)&g_1478abd20;
        v6 = ((uint32_t)v4->f0xc_16 & 0xfff) * v4->f0x8_32;
        *(uint32_u *)&local_58[12] = v6;
        *(uint32_u *)&local_58[8] = v6;
        v7 = *(ptr_u *)local_58;
        *(v256_u *)(v7 + 96) = v5;
        *(v256_u *)(v7 + 64) = *(v256_t *)&g_1478abd00;
        *(v256_u *)(v7 + 32) = *(v256_t *)&g_1478abce0;
        *(v256_u *)v7 = *(v256_t *)&g_1478abcc0;
        ((void (*)(FD_ANYARGS))sub_144e8abd0)(local_58, (uint8_t)v6);
    }
    v8 = *(ptr_u *)&g_14a9d60c8;
    v9 = *(ptr_u *)((void *)v8 + ((uint64_t)(uint32_t)sub_144e6cf90(v8) << 3));
    if (v9 != NULL) {
        if ((uint16_t)((uint32_t)v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_5e = 0xffffffff;
            *(uint16_u *)&local_5e[4] = 0xffff;
            sub_144dbce00(v3, 0, v9, local_5e, 263);
        }
    }
    *(uint8_t *)&g_14a9e7c01 = 0;
    return;
}
