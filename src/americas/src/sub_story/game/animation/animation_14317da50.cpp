#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14317da50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d200.h"
#include "americas/src/sub_story/game/animation/animation_14317c8c0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14317da50(struct s_14317da50_0 *a1)
{
    struct s_14317da50_33 *v1;
    uint8_t v2;
    uint32_t v3, v5, v7, v16;
    uint64_t v4, v6, v8, v12, v13, v14, v15, v17;
    struct s_14317da50_38 *v9;
    struct s_14317da50_39 *v10;
    struct s_14317da50_40 *v11;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[84];
    uint8_t local_54[20];

    v1 = (struct s_14317da50_33 *)a1->f0x0_64;
    if (v1->f0x20_32 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
    } else {
        v2 = 0;
    }
    v3 = *(uint32_u *)(a1->f0x18_64 + 8);
    ((struct class_14670d520 *)((struct class_14670d520 *)local_e8))->ctor_2();
    *(uint64_u *)&local_a8[64] = 0;
    if (v2 != 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_a8[80] = 0;
    sub_14525fbb0(local_54);
    *(uint32_u *)&local_54[16] = 0;
    *(uint64_u *)&local_54[8] = 0;
    *(uint32_u *)&local_a8[56] = v3;
    sub_1454f86a0(((struct s_140005030_32 *)(local_a8)), v1->f0x28_32, 0);
    *(uint64_u *)local_54 = *(uint64_u *)local_a8;
    *(uint64_u *)&local_a8[72] = 0x10000;
    v4 = *(uint64_u *)local_54;
    v5 = *(uint32_u *)&local_54[8];
    v6 = *(uint64_u *)&local_54[12];
    v7 = *(uint32_u *)&local_a8[80];
    *(uint128_t *)local_a8 = *(uint128_u *)&local_a8[56];
    *(uint64_u *)&local_a8[16] = 0x10000;
    *(uint64_u *)&local_a8[28] = v4;
    *(uint32_u *)&local_a8[36] = v5;
    *(uint64_u *)&local_a8[40] = v6;
    *(uint32_u *)&local_a8[24] = v7;
    ((struct class_14670d520 *)((struct class_14670d520 *)local_e8))->vf2(((struct s_14007d080_36 *)(local_a8)), (uint64_t)((uint8_t)v7));
    v8 = *(uint64_u *)(a1->f0x10_64 + 48);
    sub_140073530(((struct class_14670d520 *)(local_d8)), v8, v8 >> 32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_e8[8]) == 0) {
        return;
    }
    v1->f0x20_64 = *(uint64_u *)&local_e8[8];
    sub_140522190(((struct class_14670d520 *)(local_e8)));
    sub_1405222d0(((struct class_14670d520 *)(local_e8)));
    v9 = (struct s_14317da50_38 *)a1->f0x8_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_14317da50_39 *)sub_144f12500(v9->f0x9c_32);
    if (v10 != NULL) {
        v11 = (struct s_14317da50_40 *)v10->f0x7d0_64;
        if (v11 != NULL) {
            if (v11->f0x44_32 != 0) {
                v12 = v1->f0x20_64;
                v13 = 88;
                v14 = 0;
                do {
                    v15 = v11->f0x48_64 + v13;
                    ((fn_t)*(uint64_u *)v15)((v15 - 65) & 0xfffffffffffffff0, v9, v12);
                    v14 = v14 + 1;
                    v13 = v13 + 112;
                } while (v14 < v11->f0x44_32);
            }
        }
    }
    v16 = *(uint32_u *)(a1->f0x18_64 + 16);
    if (v16 != 0) {
        sub_140522a80(((struct class_14670d520 *)(local_e8)), v16, ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0, 0);
    }
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_d8[8]) != 0) {
        v17 = *(uint64_u *)&local_e8[8];
        *(ptr_u *)local_b8 = (void *)&g_14670d520;
        *(ptr_u *)local_c8 = (void *)&g_14670d520;
        *(uint64_u *)&local_b8[8] = v17;
        *(uint64_u *)&local_c8[8] = *(uint64_u *)&local_d8[8];
        sub_14317d040(((struct s_140080e00_33 *)(v1->f0x10_64)), ((struct class_14670d520 *)(local_c8)), ((struct class_14670d520 *)(local_b8)), 0, 0);
    }
    return;
}
