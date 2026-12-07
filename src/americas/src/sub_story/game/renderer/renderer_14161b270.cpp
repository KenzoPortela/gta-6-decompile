#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14161b270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

void class_1463c6360::vf12(struct s_140067360_1 *a2)
{
    struct s_14161b270_32 *v1;
    struct s_14161b270_33 *v2;
    uint128_t v3, v4, v7;
    float v5, v6, v8;
    void *v9;

    sub_14161b360(this);
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf12(a2);
    v1 = (struct s_14161b270_32 *)this->f0x10_64;
    if (v1 != NULL && this->f0x290_64 != 0) {
        v2 = (struct s_14161b270_33 *)sub_144e63d10(v1->f0x9c_32);
        v3 = a2->f0x0_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = f32_fma(as_f32((uint32_t)v4), v2->f0x848_f32, this->f0x738_f32);
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v7 = fmodf(v6 + v5, 6.2831855f);
        v8 = as_f32((uint32_t)v7) - v6;
        this->f0x738_32 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32));
        v9 = ((char *)((void *)this)) + 1888;
        *(uint128_t *)v9 = v_fmuladd32x4(v4, *(uint128_t *)(((char *)((void *)v2)) + 2096), *(uint128_u *)v9);
    }
    return;
}

void sub_14161b360(struct class_1463c6360 *a1)
{
    struct s_14161b360_32 *v1;
    uint32_t v2, v10;
    struct s_14161b360_33 *v3;
    struct s_14161b360_34 *v4;
    struct s_14161b360_35 *v5;
    uint128_t v6, v9, v11, v13, v14, v15, v16, v17, v19;
    struct s_14161b360_36 *v7;
    uint64_t v8, v12;
    float v18;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = (struct s_14161b360_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14161b360_33 *)sub_144d9f7c0(v2);
    if ((uint8_t)sub_144f14c70(v3->f0x14_32, 1) == 0) {
        return;
    }
    v4 = (struct s_14161b360_34 *)v3->f0x1640_64;
    if (v4 == NULL) {
        return;
    }
    if (0.25f >= v4->f0x40_f32) {
        return;
    }
    v5 = (struct s_14161b360_35 *)((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v2, 1);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (struct s_14161b360_36 *)v5->f0x860_64;
        if (v7 == NULL) {
            v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v5)) + 1568), *(uint128_u *)(((char *)((void *)v5)) + 2096));
        } else if ((v7->f0x1d_8 & 2) == 0) {
            v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v5)) + 1568), *(uint128_u *)(((char *)((void *)v5)) + 2096));
        } else {
            v8 = v5->f0x688_64;
            local_c0 = 0xffffffff00000000;
            *(uint64_u *)local_b8 = v8;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v9);
            v10 = (uint32_t)(uint16_t)v9 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v5))->vf47(local_b8, &local_c0, v10) == 0) {
                v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v5)) + 1568), *(uint128_u *)(((char *)((void *)v5)) + 2096));
            } else {
                v11 = *(uint128_t *)(((char *)((void *)v5)) + 1568);
                local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_98, &local_88);
                v12 = local_c0;
                local_a8 = local_88;
                sub_14551dd20(v12, local_b8, &local_a8, v10);
                v6 = v_fsub32x4(v11, *(uint128_u *)local_b8);
            }
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v6, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        v13 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v15, v_fmul32x4(v16, v16)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16);
        *(uint32_u *)local_78 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)v15)), 0, 32);
        *(uint64_u *)&local_78[4] = 0x23f000000;
        *(uint32_u *)&local_78[12] = 5;
        sub_1403cd040(((struct s_1403cd040_0 *)(local_b8)), v1, ((struct s_140341340_1 *)(local_78)), ((struct s_1403cd040_3 *)(((char *)((void *)v3)) + 0x636c)), 0);
        v18 = *(float_u *)local_b8;
        a1->f0x310_32 = 2;
        v19 = (uint128_t)as_u32(f32_max_x86(v18, 1.0f));
        *(uint128_t *)(((char *)((void *)a1)) + 800) = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fcmp_olt32x4(0, v15) & v_fmul32x4(v17, v6));
        a1->f0x3dc_8 = (a1->f0x3dc_8 & 0xf0) | 0xe;
    }
    return;
}
