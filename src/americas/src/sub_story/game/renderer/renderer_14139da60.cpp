#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14139da60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/task/ai_14139dd30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

void sub_14139da60(struct s_14139da60_0 *a1, struct s_14139da60_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v10, v13, v15, v18, v21, v22, v24, v26, v27;
    uint8_t v6;
    uint32_t v7, v12, v19;
    struct s_14139da60_32 *v8;
    uint64_t v9, v17, v20;
    struct s_14139da60_33 *v11;
    struct s_14139da60_34 *v14;
    struct s_14139da60_35 *v16;
    struct s_144e40a00_0 *v23;
    float v25;
    uint8_t local_b8[16];
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v6 = a2->f0x30_8;
    if (v6 != 2) {
        if (v6 != 3) {
            return;
        }
        v7 = a2->f0x9c_32;
        v8 = (struct s_14139da60_32 *)sub_144d9f7c0(v7);
        if (v8 != NULL) {
            v9 = sub_144da10f0(v7) + 288;
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v9)), 1) == -1) {
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14139dd30)((v9 & 0xffffffffffffff00) | v8->f0x45b0_8, 1)   != 0) {
                    v10 = *(uint128_t *)(((char *)((void *)v8)) + 0x2910);
                    *(uint128_t *)a1 = v10;
                    return;
                }
                v11 = (struct s_14139da60_33 *)((void * (*)(FD_ANYARGS))sub_144edcb10)(v8, 1);
                v12 = v11->f0x10_32;
                local_78 = *(uint128_t *)v11;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v12, 1,   &v13);
                a1->f0x0_32 = (uint32_t)as_u128(sinf(v13)) ^ 0x80000000;
                a1->f0x4_32 = (uint32_t)as_u128(cosf(v13));
                a1->f0x8_32 = 0;
                return;
            }
        }
        v14 = (struct s_14139da60_34 *)sub_144e63d10(v7);
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v16 = (struct s_14139da60_35 *)v14->f0x860_64;
            if (v16 == NULL) {
                sub_144e40a00(v14, local_b8);
                v15 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(((char *)((void *)v14)) + 2096));
            } else if ((v16->f0x1d_8 & 2) == 0) {
                sub_144e40a00(v14, local_b8);
                v15 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(((char *)((void *)v14)) + 2096));
            } else {
                v17 = v14->f0x688_64;
                local_a0 = 0xffffffff00000000;
                *(uint64_u *)local_b8 = v17;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v18);
                v19 = (uint32_t)(uint16_t)v18 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v14))->vf47(local_b8, &local_a0, v19) == 0) {
                    sub_144e40a00(v14, local_b8);
                    v15 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(((char *)((void *)v14)) + 2096));
                } else {
                    sub_144e40a00(v14, local_b8);
                    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_88, &local_68);
                    v20 = local_a0;
                    local_98 = local_68;
                    sub_14551dd20(v20, &local_58, &local_98, v19);
                    v15 = v_fsub32x4(*(uint128_t *)local_b8, local_58);
                }
            }
        }
        v21 = v_shuffle32x4(v15, v15, 0, 1, -1, 4);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    } else {
        v23 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
        if (v23 == NULL) {
            return;
        }
        sub_144e40a00(v23, local_b8);
        v21 = v_shuffle32x4((uint128_t)*(uint64_u *)local_b8, (uint128_t)*(uint32_u *)local_b8, 0, 1, 5, 4);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    }
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = *(float_u *)&g_14a95110c;
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v26) > v25 * v25)) {
        return;
    }
    v27 = rsqrtps(v26);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v21);
    *(uint128_t *)a1 = v10;
    return;
}
