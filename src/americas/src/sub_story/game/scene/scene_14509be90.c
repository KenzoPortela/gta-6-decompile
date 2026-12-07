#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14509be90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/scene/scene_144f82d50.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t sub_14509be90(uint64_t a1, uint32_t a2, void *a3, float a4)
{
    uint64_t rsi;
    uint64_t r9;
    uint32_t v1, v19;
    uint128_t v2, v3, v4, v6, v7, v8, v16, v17, v18;
    uint64_t v5;
    float v9, v12;
    uint8_t v10, v20, v22;
    bool v11, v14;
    struct s_14509be90_32 *v13;
    struct s_144e40a00_0 *v15;
    struct s_14509be90_33 *v21;
    uint128_t local_58;

    if (0.0f >= a4) {
        v1 = 0;
    } else {
        v2 = (uint128_t)as_u32(a4);
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = rcpps(v3);
        v5 = a1 & 0xfffffffffffffff0;
        v6 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4), *(uint128_u *)a3);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (*(uint8_t *)(v5 + 48) != 2) {
            v9 = 8100.0f;
        } else {
            v10 = *(uint8_t *)(v5 + 250);
            v11 = (uint8_t)(((r9 & 0xffffffffffffff00) | v10) - 5) < 2;
            if (v10 == 1) {
                v9 = 62500.0f;
            } else {
                v9 = *(float_u *)(g_14617a468 + ((uint64_t)v11 << 2));
            }
        }
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v1 = (rsi & 0xffffffffffffff00) | (uint8_t)(v12 > v9);
        v13 = (struct s_14509be90_32 *)sub_14509c000(a1, a2);
        if (v13 == NULL) {
            return v1;
        }
        v14 = !(v12 > v9);
        v15 = (struct s_144e40a00_0 *)sub_1450bb780(v13->f0x9c_32);
        if (((v15 == NULL) | v14) != 0) {
            return v1;
        }
        sub_144e40a00(v15, &local_58);
        v16 = v_fsub32x4(v6, local_58);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = (v13->f0xec_32 >> 12) & 1;
        v20 = (uint8_t)v19 | (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > v9);
        v21 = (struct s_14509be90_33 *)sub_144faf160(v13->f0x9c_32);
        if (v21 != NULL) {
            v22 = v21->f0xb1_8;
        } else {
            v22 = 0;
        }
        v1 = ((uint64_t)v19 & 0xffffffffffffff00) | (v20 | v22);
    }
    return v1;
}

void *sub_14509c000(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_14509c000_32 *v2;
    void *v5, *v6, *v7;

    v1 = a2 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
        if (v2 != NULL) {
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v3 >> 17) & 0x3ff) == a2 >> 22) {
                v4 = v2->f0x30_32;
                if ((v3 & v4) == v4) {
                    v5 = (void *)v2->f0x0_64;
                    if (v5 != NULL) {
                        v6 = v5 + v1 * v2->f0x8_32;
                        if (((uint32_t)28 >> (*(uint32_u *)(v6 + 48) & 0x1f)) & 1) {
                            return v6;
                        }
                    }
                }
            }
        }
    }
    v7 = (void *)(a1 & 0xfffffffffffffff0);
    v6 = (void *)sub_144f82ea0(*(uint32_u *)(v7 + 156));
    if (v6 != NULL) {
        return v6;
    }
    return sub_144efd1d0(v7, 0);
}
