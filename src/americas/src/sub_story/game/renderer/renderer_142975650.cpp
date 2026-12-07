#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142975650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d200.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffefb0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142975650(struct s_142975650_0 *a1, struct s_142975650_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v6;
    uint32_t v4, v5, v7;
    v256_t v8;
    uint128_t v9, v10;
    uint8_t local_d8[16];
    uint8_t local_c8[64];
    uint8_t local_88[48];
    uint8_t local_58[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v1)) + 156)) == 0) {
        return;
    }
    if ((uint8_t)sub_1409cca50(((struct s_1401f16c0_34 *)(a2))) == 0 || (a2->f0x43_8 & 1) != 0) {
        return;
    }
    sub_140073530(((struct class_14670d520 *)(local_d8)), a1->f0x4b0_32, a1->f0x4b4_32);
    a1->f0x4b8_32 = a1->f0x4b8_32 + 1;
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_d8[8]) != 0) {
        if (a1->f0x4b8_32 != 0) {
            if ((uint32_t)sub_141ffefb0(((struct s_140014c20_0 *)(local_d8))) == 0) {
                ((struct class_14670d520 *)((struct class_14670d520 *)local_d8))->vf3();
                sub_144da3550(*(uint64_u *)&local_d8[8]);
                goto L_b10;
            }
        }
    }
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_d8[8]) != 0) {
        return;
    }
L_b10:
    ((struct class_14670d520 *)((struct class_14670d520 *)local_c8))->ctor_2();
    *(uint64_u *)&local_c8[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_c8[32] = 0;
    }
    *(uint32_u *)&local_c8[40] = 0;
    sub_14525fbb0(&local_c8[44]);
    *(uint64_u *)&local_c8[56] = 0;
    *(uint32_u *)&local_c8[52] = 8;
    v2 = *(uint64_u *)&local_c8[32] | 1;
    *(uint64_u *)&local_c8[32] = v2;
    *(uint32_u *)&local_c8[16] = 0x6227580b;
    v3 = *(uint64_u *)&local_c8[20];
    v4 = *(uint32_u *)&local_c8[28];
    *(uint32_u *)local_88 = *(uint32_u *)&local_c8[16];
    *(uint64_u *)&local_88[4] = v3;
    *(uint32_u *)&local_88[12] = v4;
    *(uint64_u *)&local_88[16] = v2;
    v5 = *(uint32_u *)&local_c8[52];
    v6 = *(uint64_u *)&local_c8[40];
    v7 = *(uint32_u *)&local_c8[48];
    *(uint64_u *)&local_88[40] = 0;
    *(uint32_u *)&local_88[36] = v5;
    *(uint64_u *)&local_88[24] = v6;
    *(uint32_u *)&local_88[32] = v7;
    ((struct class_14670d520 *)((struct class_14670d520 *)local_c8))->vf2(((struct s_14007d080_36 *)(local_88)), (uint64_t)((uint8_t)v7));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_c8[8]) != 0) {
        a1->f0x4b0_64 = *(uint64_u *)&local_c8[8];
        sub_140522190(((struct class_14670d520 *)(local_c8)));
        sub_1405222d0(((struct class_14670d520 *)(local_c8)));
        v8 = *(v256_u *)(((char *)(v1)) + 64);
        *(v256_u *)&local_58[16] = *(v256_u *)(((char *)(v1)) + 80);
        *(v256_u *)local_58 = v8;
        v9 = *(uint128_t *)(((char *)(v1)) + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_58[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        sub_140e2c600(((struct class_14670d520 *)(local_c8)), ((struct s_140118050_0 *)(local_58)));
        sub_140e2d750(((struct s_140014c20_0 *)(local_c8)), ((struct s_1400016d0_33 *)(v1)), 0xffffffff);
    }
    return;
}
