#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9b810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/weapons/weapons_141091720.h"
#include "americas/src/sub_story/game/peds/peds_1412e6d20.h"
#include "americas/src/sub_story/game/vfx/vfx_142510270.h"
#include "americas/src/sub_story/game/peds/peds_1443c0540.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_144a9b810(struct s_144a9b810_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t v1, v2, v4, v10, v16, v18, v20;
    struct s_144a9b810_32 *v3;
    uint32_t v5, v13;
    void *v6, *v14, *v17, *v19;
    int32_t v7, v8, v15;
    uint8_t v9, v21;
    struct s_144a9b810_33 *v11;
    struct s_144a9b810_34 *v12;
    uint8_t local_188[80];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[60];
    uint8_t local_98[60];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_d8 = v1;
    *(uint64_u *)&local_d8[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9b810_32 *)sub_140d35050(local_d8);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_14518cf10(v3->f0x9c_32);
    if (v4 == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 0x30031, 1, 1, 1, 1, 5);
        v4 = sub_14518cf10(v3->f0x9c_32);
        if (v4 == 0) {
            return;
        }
    }
    v5 = a2 + 1;
    v6 = (void *)(v4 + 24);
    v7 = (uint32_t)sub_142510270(v6, v5, a3);
    if (v7 < 0) {
        return;
    }
    *(ptr_u *)&local_118[24] = v3;
    *(uint32_u *)&local_188[76] = v5;
    *(uint32_u *)&local_d8[56] = 0;
    *(uint32_u *)&local_98[56] = 0;
    sub_141091800(v6, v5, local_d8, local_98);
    v8 = *(uint32_u *)&local_98[56];
    if (v8 >= 1) {
        v9 = a6;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(local_188 + (v10 << 3) + 240);
            if (v11 != NULL && v11->f0xa0_32 == (uint32_t)v7) {
                VCALL(v11, 17)(v11, 1);
                local_e8 = *(uint128_t *)a4;
                sub_1412e6d20(v11, &local_e8, 0, v9);
            }
            v10 = v10 + 1;
        } while (v10 < (uint64_t)v8);
    }
    v12 = *(ptr_u *)&local_118[24];
    v13 = *(uint32_u *)&local_188[76];
    v14 = *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v7 << 3) + 88);
    v15 = *(uint32_u *)&local_d8[56];
    if (((v15 > 0) & (v14 != NULL)) != 1) {
        return;
    }
    if (a5 == 0) {
        v16 = 0;
        for (;;) {
            v17 = *(ptr_u *)(local_188 + (v16 << 3) + 176);
            if (v17 != v14) goto continue_b25;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v14, 28))(v14)   != 1) {
                VCALL(v17, 17)(v17, 1);
                local_138 = *(uint128_t *)a4;
                VCALL(v17, 32)(v17, &local_138);
            } else {
                *(uint128_t *)local_118 = 0;
                local_128 = *(uint128_t *)a4;
                sub_1443c0670(v12, 1, 0, 0, 1, &local_128, 0, local_118, 0);
            }
        continue_b25:
            v16 = v16 + 1;
            if ((uint32_t)v15 == v16) {
                return;
            }
        }
    }
    v18 = 0;
    do {
        v19 = *(ptr_u *)(local_188 + (v18 << 3) + 176);
        if (v19 != v14) goto continue_b18;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v14, 28))(v14)   != 1) {
            VCALL(v19, 17)(v19, 1);
            local_138 = *(uint128_t *)a4;
            VCALL(v19, 32)(v19, &local_138);
            v20 = sub_140565290(v12->f0x9c_32, v13);
            v21 = a7;
            local_f8 = *(uint128_t *)a4;
            VCALL(v19, 24)(v19, v20, &local_f8, 0, 0, v21, 1, 0);
        } else {
            *(uint128_t *)local_118 = 0;
            local_128 = *(uint128_t *)a4;
            sub_1443c0670(v12, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, 1, &local_128, 0, local_118, 0);
        }
    continue_b18:
        v18 = v18 + 1;
    } while ((uint32_t)v15 != v18);
    return;
}
