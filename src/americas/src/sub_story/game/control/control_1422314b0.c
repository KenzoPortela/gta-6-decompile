#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422314b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/control/control_1419589b0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/control/control_1422319d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_1457d3490.h"

uint64_t sub_1422314b0(struct s_1457d37e0_0 *a1)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v6, v9, v10, v11, v12, v13, v14, v16;
    void *v4, *v5;
    uint8_t v7, v18;
    uint128_t v15;
    struct s_1422314b0_35 *v17;
    uint8_t local_a8[16];
    uint8_t local_94[8];
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_60[32];

    sub_140644b10(local_94, 2);
    sub_140cdd0f0();
    *(ptr_u *)&local_a8[8] = a1;
    v1 = (uint32_t)sub_1457d37e0(a1);
    if (v1 != -1) {
        v2 = ((v1 & 0xf) << 5) + ((uint64_t)(v1 >> 4) * 528 + *(uint64_u *)&g_147453c10);
        v3 = *(uint32_u *)(v2 + 28);
        if (v3 != 0) {
            v4 = *(ptr_u *)(v2 + 32);
            v5 = v4 + ((uint64_t)v3 << 2);
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)v4;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((int32_t)v8 < 0) {
                    v9 = *(uint64_u *)v6 + ((v8 & 0xf) << 6);
                    v10 = *(uint64_u *)(*(uint64_u *)(v9 + 5520) + ((v8 >> 4) & 0xffff) * *(uint32_u *)(v9 + 5532)) & 0xffffffffffffff;
                } else {
                    v10 = 0;
                }
                v11 = *(uint64_u *)&g_14abce178;
                *(uint64_u *)local_a8 = v10;
                if (((v11 + 0x1fffff >= v10) & (v11 <= v10)) == 1) {
                    v12 = *(uint64_u *)&g_14abce1e8;
                    v13 = (uint64_t)local_a8 - v12;
                    if (((v13 > 0xffffff) | ((uint64_t)local_a8 < v12)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v13 >> 9)) = 1;
                        v10 = *(uint64_u *)local_a8;
                    }
                }
                if (__builtin_expect(!!(v10 != 0), 1)) {
                    v14 = sub_145171ec0(v10);
                    sub_142231850(v10 + 8);
                    sub_145171ef0((uint32_t)v14);
                    v4 = v4 + 4;
                    if (v4 == v5) {
                        return sub_140644920(local_94);
                    }
                    v7 = 1;
                } else {
                    v4 = v4 + 4;
                    if (v4 == v5) break;
                }
            }
            if ((v7 & 1) != 0) {
                return sub_140644920(local_94);
            }
        }
    }
    sub_144dd57c0(local_60, 0, sub_1422314b0, 0, 0);
    *(ptr_u *)&local_60[24] = (void *)sub_1422316c0;
    v15 = *(uint128_u *)local_60;
    *(uint64_u *)&local_88[24] = *(uint64_u *)&local_60[24];
    v16 = *(uint64_u *)&local_60[16];
    v17 = *(ptr_u *)&local_a8[8];
    *(uint64_u *)&local_88[16] = v16;
    *(uint128_u *)local_88 = v15;
    v18 = v17->f0x2_8;
    *(uint16_u *)local_8c = v17->f0x0_16;
    *(uint8_t *)&local_8c[2] = v18;
    *(uint8_t *)&local_8c[3] = 0;
    ((void (*)(FD_ANYARGS))sub_1419589b0)(local_8c, local_88, v18);
    return sub_140644920(local_94);
}

uint64_t sub_1422316c0(void *a1, struct s_1422316c0_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_4[4];

    v1 = a2->f0x0_16;
    v2 = *(uint64_u *)a1;
    *(uint16_u *)local_4 = v1;
    v3 = a2->f0x2_8;
    *(uint8_t *)&local_4[2] = v3;
    *(uint8_t *)&local_4[3] = 0;
    return ((fn_t)v2)(local_4, v3, v1);
}

struct s_1422316f0_0 *sub_1422316f0(struct s_1422316f0_0 *a1, struct s_142231750_1 *a2)
{
    void *v1, *v2;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = (void *)a1 + 16;
        v2 = (void *)a1->f0x8_64;
        if (((v2 == NULL) | (v1 == v2)) == 0) {
            sub_144d9c130(v2);
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = 1;
        sub_142231750(a1, a2);
    }
    return a1;
}

void sub_142231750(struct s_142231750_0 *a1, struct s_142231750_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 > 1) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 >= (uint32_t)(v1 >> 32)) {
            v4 = (void *)a1->f0x8_64;
        } else {
            v5 = (void *)a1->f0x8_64;
            v6 = (void *)a1 + 16;
            if (((v5 == NULL) | (v6 == v5)) == 0) {
                sub_144d9c130(v5);
            }
            a1->f0x8_64 = (uint64_t)v6;
            a1->f0x0_32 = 1;
            if ((uint32_t)(v1 >> 32) < 2) {
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
                v4 = v6;
            } else {
                v4 = (void *)sub_144d9c140(4, v2 << 2);
                a1->f0x8_64 = (uint64_t)v4;
                if (__builtin_expect(!!(v4 == NULL), 0)) {
                    a1->f0x8_64 = (uint64_t)v6;
                    v4 = v6;
                }
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
            }
        }
        memcpy(v4, a2->f0x8_64, (uint64_t)(uint32_t)v2 << 2);
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v7 = (void *)a1 + 16;
    v8 = (void *)a1->f0x8_64;
    if (((v8 == NULL) | (v7 == v8)) == 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v7;
    v9 = (void *)a2 + 16;
    v10 = (void *)a2->f0x8_64;
    if (v9 != v10) {
        a1->f0x8_64 = (uint64_t)v10;
        a2->f0x8_64 = (uint64_t)v9;
    }
    a2->f0x0_32 = 1;
    return;
}

void sub_142231850(struct s_142231850_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v10;
    uint32_t v7, v13;
    void *v8, *v11;
    struct s_1422319d0_0 *v12;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[8];
    uint8_t local_b0[104];

    sub_140644b10(local_c0, 2);
    v1 = *(uint64_u *)&g_14abce178;
    v2 = (uint64_t)a1 - 8;
    *(uint64_u *)local_b0 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)local_b0 - v3;
        if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)local_b0 < v3)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = *(uint64_u *)&g_14abce178;
            v2 = *(uint64_u *)local_b0;
        }
    }
    local_c8 = v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1), 1)) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_c8 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_c8 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v2 = local_c8;
        }
    }
    v7 = a1->f0xc_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x10_64;
        v9 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3);
        v10 = 0;
        do {
            v11 = v8 + v10;
            sub_140644b10(local_b8, *(uint32_u *)(v11 + 4));
            v12 = (struct s_1422319d0_0 *)sub_144f61f30(*(uint32_u *)(v11 + 8));
            v13 = *(uint32_u *)v11;
            *(uint128_u *)&local_b0[80] = 0;
            *(uint64_u *)&local_b0[96] = 0;
            sub_1422319d0(v12, v13, local_b0, v2);
            sub_140644920(local_b8);
            v10 = v10 + 12;
        } while (v9 != v10);
    }
    sub_140644920(local_c0);
    return;
}
