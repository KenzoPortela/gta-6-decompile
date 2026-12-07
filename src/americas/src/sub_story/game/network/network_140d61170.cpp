#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df830.h"
#include "americas/src/sub_story/game/scene/scene_145418dd0.h"

int8_t sub_140d61170(struct s_140d61170_0 *a1, float a2, struct s_140e77800_0 *a3)
{
    uint128_t v1, v2, v3, v4, v12, v13, v14, v15, v16;
    uint32_t v5, v9;
    uint64_t v6, v11;
    struct s_140d61170_32 *v7;
    uint8_t v8;
    struct s_140d61170_33 *v10;
    uint128_t local_1b8;
    uint8_t local_1a8[96];
    uint8_t local_148[16];
    uint8_t local_138[212];

    sub_140d61370(&local_1b8, a1);
    v1 = (uint128_t)as_u32(a2);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_shuffle32x4(v2, local_1b8, 4, 5, 6, 3);
    *(uint128_t *)local_1a8 = v_fsub32x4(v3, v2);
    *(uint128_t *)&local_1a8[16] = v_fadd32x4(v2, v3);
    *(uint128_t *)&local_1a8[32] = v3;
    *(uint64_u *)&local_1a8[80] = 0;
    *(uint64_u *)&local_1a8[88] = 0x100000000;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v5 = a1->f0x9c_32;
    v6 = sub_144da28f0(v5);
    v7 = (struct s_140d61170_32 *)sub_144dd79f0(v5);
    if (v7 == NULL) {
        v8 = 0;
        v9 = 0;
    } else {
        v10 = (struct s_140d61170_33 *)v7->f0x11e8_64;
        if (v10 == NULL) {
            v8 = 0;
            v9 = 0;
        } else {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_148))->ctor_5();
            if ((uint8_t)sub_145156580(v10->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v10->f0x2760_8, *(uint32_u *)&local_138[48], *(uint32_u *)&local_138[72]) != 0) {
                if ((uint8_t)sub_1452df830(v10) != 0) {
                    v8 = 0;
                    v9 = 0;
                } else {
                    *(uint32_u *)local_148 = 0;
                    v11 = sub_145418e30(((struct s_1405293b0_0 *)(((char *)((void *)v10)) + 32)), local_148);
                    v8 = v11;
                    if ((uint8_t)v11 == 0) {
                        v9 = 0;
                    } else {
                        v9 = *(uint32_u *)local_148;
                    }
                }
            } else {
                v8 = 0;
                v9 = 0;
            }
        }
    }
    *(uint128_t *)local_148 = 0;
    v12 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    sub_140c8c270(((struct class_1461bf888 *)(local_138)));
    v16 = local_1b8;
    *(uint32_u *)&local_138[196] = 0x7f7fffff;
    *(uint32_u *)&local_138[208] = 0x40490fdb;
    *(uint8_t *)&local_138[204] = v6;
    *(uint8_t *)&local_138[205] = v8;
    *(float_u *)&local_138[192] = a2;
    *(uint128_t *)&local_138[160] = v16;
    *(uint128_t *)&local_138[176] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v4);
    *(uint32_u *)&local_138[200] = v9;
    return sub_140d61440(((struct s_140d61440_0 *)(local_148)), local_1a8, a3, a1);
}

void sub_140d61370(void *a1, struct s_140d61400_0 *a2)
{
    uint128_t v1, v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_38, &local_28);
        ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(a2,   &v2);
        v3 = (uint32_t)v2;
        v1 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), local_28);
    }
    *(uint128_t *)a1 = v1;
    return;
}

struct s_140d613d0_16 *sub_140d613d0(struct s_140d61400_0 *a1)
{
    struct s_140d613d0_16 *v1;

    v1 = (struct s_140d613d0_16 *)sub_140d61400(a1);
    return v1;
}

void *sub_140d61400(struct s_140d61400_0 *a1)
{
    struct s_140d61400_32 *v1;
    struct s_140d61400_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_140d61400_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_140d61400_33 *)v1->f0x928_64;
            if (v2 != NULL) {
                return (uint8_t)(v2->f0xc_8 - 1) < 2 ? (void *)v2 : NULL;
            }
        }
    }
    return NULL;
}

int8_t sub_140d61440(struct s_140d61440_0 *a1, void *a2, struct s_140e77800_0 *a3, struct s_140b74770_0 *a4)
{
    struct s_140d61440_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;
    bool v5;

    v1 = (struct s_140d61440_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x30_8;
        v3 = ((uint64_t)(v2 != 2) << 1) + 96;
        v4 = v2 == 2 ? (uint32_t)4 : 22;
    } else {
        v3 = 98;
        v4 = 22;
    }
    sub_140637630(a2, ((uint64_t)(sub_140e77600)), a1, v4, ((uint64_t)(&g_14999e7e0)), 3, 3, v3, 2);
    v5 = a1->f0x0_64 != 0;
    if (__builtin_expect(!!(v5), 0)) {
        memcpy(a3, ((char *)((void *)a1)) + 16, 160);
        sub_140e77800(a3, a4);
    }
    return v5;
}
