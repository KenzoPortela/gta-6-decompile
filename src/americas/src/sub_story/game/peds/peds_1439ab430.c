#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439ab430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140c2b090.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_14528cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14528cc90.h"

void *sub_1439ab430(struct s_1439ab430_0 *a1)
{
    uint64_t v1, v28;
    uint8_t v2;
    struct s_1439ab430_34 *v3;
    struct s_1439ab430_32 *v4;
    uint128_t v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    float v9, v10, v25, v26;
    uint32_t v27, v30, v31;
    struct s_1439ab430_33 *v29;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return NULL;
    }
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(v1 + 156)) == 0) {
        v2 = a1->f0x1d80_8;
        if (v2 != 255) {
            v3 = (struct s_1439ab430_34 *)sub_14528cc50((void *)a1 + (uint64_t)v2 * 24 + 1904);
            if (v3 != NULL) {
                if ((uint8_t)sub_14528cc90(v3) != 0) {
                    return sub_144de7c70(v3->f0x1270_32);
                }
            }
        }
    } else {
        v4 = (struct s_1439ab430_32 *)a1->f0x2148_64;
        if (v4 == NULL) {
            return NULL;
        }
        if (v4->f0x35990_64 == 0) {
            v5 = *(uint128_t *)((void *)a1 + 4560);
            v6 = v_fsub32x4(*(uint128_t *)((void *)a1 + 4576), v5);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            if (!(v9 > 1.1920929e-7f)) {
                v10 = 0.0f;
            } else {
                v11 = *(uint128_t *)(v1 + 112);
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11), v5), v6), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) / v9;
            }
            v15 = (uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10));
            v16 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v6, v5);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                return NULL;
            }
            v17 = *(uint128_t *)(v1 + 112);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_fadd32x4(v16, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v18, v18, 1, 3)), 0x4200000042000000, v_fneg32x4(v17)));
            v20 = v_shuffle32x4(v_fmul32x4(v19, *(uint128_u *)(v1 + 64)), 0, 0, 1, 2, 7);
            v21 = v_shuffle32x4(v_fmul32x4(v19, *(uint128_u *)(v1 + 80)), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v20, v21, 0, 2, 4, 6), v_shuffle32x4(v20, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fmul32x4(v23, v23);
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            v26 = as_f32(rsqrtss(as_u32(v25)));
            if (!(*(float_u *)&g_149098fc4 >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32))))) {
                return NULL;
            }
        }
        v27 = a1->f0x126c_32;
        v28 = (uint64_t)v27 & 0x1ffff;
        if (v28 != 0x1ffff) {
            v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
            if (v29 != NULL) {
                v30 = v29->f0x30_32;
                v31 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                return (void *)((((v27 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0 ? v29->f0x8_32 * (uint32_t)v28 + v29->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}
