#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fafff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

uint64_t sub_142fafff0(struct s_142fafff0_0 *a1, struct s_14096b6e0_0 *a2, void *a3)
{
    uint64_t v1, v27;
    float v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v33, v34, v35, v36, v37, v38, v39, v40;
    uint32_t v26, v29, v30;
    struct s_142fafff0_32 *v28;
    void *v31, *v32;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    sub_145118560(a2);
    v1 = sub_145311e80(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_144fa06a0(a1, &local_b8);
    v2 = a1->f0x48_f32;
    if (v2 > 0.0f) {
        v3 = a1->f0x4c_32;
        v4 = (uint128_t)as_u32(a1->f0x4c_f32 * 0.63661975f);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
        v8 = v_sitof32x4(v7);
        v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = v7 & u128(0x100000001, 0x100000001);
        v13 = v_fmuladd32x4(v_fmul32x4(v9, v10), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
        v14 = v_select32x4(v_eq32x4(v12, 0), v13, v11);
        v15 = v_select32x4(v_sub32x4(0, v12), v13, v11);
        v16 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(0, v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), 4, 1, 2, 3), v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0));
        v17 = local_b8;
        v18 = v_fsub32x4(v17, v16);
        v19 = v_fsub32x4(v_fadd32x4(v16, v17), v18);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_shuffle32x4(v_fmul32x4(v19, v_fsub32x4(*(uint128_t *)a3, v18)), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v25 = rcpps(v24);
        local_b8 = v_fmuladd32x4(v19, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v24) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18);
    }
    v26 = a1->f0x28_32;
    v27 = (uint64_t)v26 & 0x1ffff;
    if (v27 != 0x1ffff) {
        v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
        if (v28 != NULL) {
            v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
            if (((v29 >> 17) & 0x3ff) == v26 >> 22) {
                v30 = v28->f0x30_32;
                if ((v29 & v30) == v30) {
                    v31 = (void *)v28->f0x0_64;
                    if (v31 != NULL) {
                        v32 = v31 + (uint32_t)v27 * v28->f0x8_32;
                        v33 = *(uint128_t *)(v32 + 112);
                        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v35 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v34, v34, 1, 3)), 0x4200000042000000, v_fneg32x4(v33)), local_b8);
                        v36 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)(v32 + 64)), 0, 0, 1, 2, 7);
                        v37 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)(v32 + 80)), 0, 0, 1, 2, 7);
                        v38 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)(v32 + 96)), 0, 0, 1, 2, 7);
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
                        v40 = v_fadd32x4(v_shuffle32x4(v36, v37, 0, 2, 4, 6), v_shuffle32x4(v36, v37, 1, 3, 5, 7));
                        local_98 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
                        sub_1411cb400(a2, v32, &local_98);
                        return (uint32_t)v1;
                    }
                }
            }
        }
    }
    local_a8 = local_b8;
    sub_1411cb440(a2, &local_a8);
    return (uint32_t)v1;
}
