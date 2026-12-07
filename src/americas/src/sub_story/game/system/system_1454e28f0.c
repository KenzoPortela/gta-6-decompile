#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e28f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_140fd1580.h"
#include "americas/src/sub_story/game/physics/physics_140fd1830.h"
#include "americas/src/sub_story/game/peds/peds_140fd2030.h"
#include "americas/src/sub_story/game/peds/peds_140fd2100.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1454e28f0(struct s_1454e28f0_0 *a1)
{
    float v1;
    uint128_t v2, v9, v10, v15;
    uint8_t v3, v7, v12;
    void *v4, *v8, *v13, *v14;
    bool v5;
    struct s_1454e28f0_34 *v6;
    uint64_t v11;
    uint64_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x2cc_f32;
    v2 = a1->f0x2c4_32;
    v3 = a1->f0xa75_8;
    v4 = (void *)a1 + 128;
    v5 = a1->f0xa72_16 != 0;
    if ((a1->f0x1198_32 & 0x11001) != 0) {
        v6 = (struct s_1454e28f0_34 *)sub_144db7a10(*(uint32_u *)(a1->f0x1160_64 + 156));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            if (!(v6->f0x590_f32 > 0.0f)) {
                if (!(v6->f0x594_f32 > 0.0f)) {
                    v7 = 0;
                    goto L_b2;
                }
            }
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(&g_14a01fe50);
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v8 = (void *)a1->f0x1188_64;
            if (v8 == NULL) {
                v8 = *(ptr_u *)&g_14a01fe40;
            }
            v9 = *(uint128_t *)(v8 + 80);
            v10 = *(uint128_t *)((void *)a1 + 752);
            local_78 = *(uint128_t *)((void *)a1 + 816);
            local_68 = v10;
            local_88 = v9;
            v11 = sub_140fd2030(v4, &local_68, &local_78, &local_88);
            v7 = (uint8_t)v11 ^ 1;
        }
    } else {
        v7 = 0;
    }
L_b2:
    v12 = v5 & v3;
    if (v7 == 0 && a1->f0x2e0_32 != 0) {
        if ((((uint8_t)sub_14518e440(a1->f0xa74_8, a1->f0x1180_64, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), v2, (uint128_t)as_u32(v1))) | v12) & 1) != 0) {
            sub_140fd1580(a1, &local_b8, v4);
            local_98 = *(uint128_t *)((void *)a1 + 768);
            sub_1402c7db0(a1, local_c8, &local_98);
            sub_1402c7eb0(a1, local_c8, (void *)a1 + 752, &local_b8, (void *)a1 + 856);
            return;
        }
    }
    if (((a1->f0xa0_32 != 0) & v12) == 1) {
        v13 = (void *)a1 + 240;
        v14 = (void *)a1 + 176;
        local_b8 = *(uint128_t *)((uint8_t)sub_140fd2100(a1, v14, v13, a1->f0x9d_8 & 1) == 0 ? (uint64_t)v13 : (uint64_t)a1 + 256);
        local_a8 = *(uint128_t *)((void *)a1 + 192);
        sub_1402c7db0(a1, local_c8, &local_a8);
        local_d8 = (uint64_t)&local_b8;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v15);
        sub_140fd1830(v4, (uint32_t)(uint16_t)v15 | 0x10000, local_c8, v14, local_d8);
    }
    return;
}
