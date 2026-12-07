#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144406c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/renderer/renderer_142977590.h"
#include "americas/src/sub_story/game/renderer/renderer_142977730.h"
#include "americas/src/sub_story/game/peds/peds_143029f30.h"
#include "americas/src/sub_story/game/system/system_144406bb0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed07e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"

int8_t class_146612a10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144406c20_32 *v1;
    uint8_t v2;
    uint32_t v3, v6, v11, v13, v14;
    struct s_144406c20_33 *v4, *v5;
    float v7, v43;
    int32_t v8, v10;
    uint64_t v9, v17, v42, v44;
    struct s_144406c20_34 *v12;
    void *v15;
    uint128_t v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_144406c20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_144406c20_33 *)sub_140aa1550(v3);
        if (v4 == NULL) {
            v5 = v4;
        } else {
            local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_b8, &local_f8);
            v6 = this->f0x34_32;
            if (v6 > 4) {
                v7 = 0.0f;
            } else {
                switch ((uint64_t)v6) {
                case 0:
                    v5 = (struct s_144406c20_33 *)sub_144da10f0(v3);
                    if (v5 == NULL) {
                        v1 = NULL;
                        return (v4 != NULL) & (uint8_t)(uint64_t)v1;
                    }
                    v8 = v5->f0x1a4_32;
                    if (v8 < 1) {
                        v1 = NULL;
                        return (v4 != NULL) & (uint8_t)(uint64_t)v1;
                    }
                    v5 = ((struct s_144406c20_33 *)(((char *)((void *)v5)) + 424));
                    v9 = v8;
                    for (;;) {
                        v10 = v5->f0x4_32;
                        if (((uint32_t)v10 & 0x7fffffff) == 0x4210d548) break;
                        v5 = ((struct s_144406c20_33 *)(((char *)((void *)v5)) + 16));
                        if (v9 == 1) {
                            v1 = NULL;
                            return (v4 != NULL) & (uint8_t)(uint64_t)v1;
                        }
                        v9 = v9 - 1;
                    }
                    if (v10 < 0) {
                        v1 = NULL;
                        return (v4 != NULL) & (uint8_t)(uint64_t)v1;
                    }
                    v11 = v5->f0x8_32;
                    v5 = (struct s_144406c20_33 *)((uint64_t)v11 & 0x1ffff);
                    if ((uint64_t)v5 == 0x1ffff) {
                        v1 = NULL;
                        return (v4 != NULL) & (uint8_t)(uint64_t)v1;
                    }
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                    if (v12 == NULL) {
                        v1 = NULL;
                        return (v4 != NULL) & (uint8_t)(uint64_t)v1;
                    }
                    v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v5 << 2));
                    if (((v13 >> 17) & 0x3ff) != v11 >> 22) {
                        v1 = NULL;
                        return (v4 != NULL) & (uint8_t)(uint64_t)v1;
                    }
                    v14 = v12->f0x30_32;
                    if ((v13 & v14) != v14) {
                        v1 = NULL;
                        return (v4 != NULL) & (uint8_t)(uint64_t)v1;
                    }
                    v15 = (void *)v12->f0x0_64;
                    if (v15 == NULL) {
                        v1 = NULL;
                        return (v4 != NULL) & (uint8_t)(uint64_t)v1;
                    }
                    v16 = *(uint128_t *)(((char *)(v15)) + (uint32_t)(uint64_t)v5 * v12->f0x8_32 + 112);
                    v17 = (uint64_t)local_d8;
                    break;
                case 1:
                    v5 = (struct s_144406c20_33 *)sub_144f013e0(v3);
                    if (v5 == NULL) {
                        v1 = NULL;
                        return (v4 != NULL) & (uint8_t)(uint64_t)v1;
                    }
                    v5 = (struct s_144406c20_33 *)sub_144ed07e0(((struct s_1402112f0_0 *)(v5)));
                    if (v5 == NULL) {
                        v1 = NULL;
                        return (v4 != NULL) & (uint8_t)(uint64_t)v1;
                    }
                    v16 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                    v17 = (uint64_t)local_c8;
                    break;
                case 2:
                    v18 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = rsqrtps(v21);
                    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
                    goto L_b17;
                case 3:
                    v7 = 0.0f;
                    goto L_b19;
                case 4:
                    v7 = as_f32((uint32_t)sub_143029f30(v1));
                    goto L_b19;
                default:
                    __unreachable();
                }
                *(uint128_t *)v17 = v16;
                sub_144dc3790(((void *)(v17)), &local_e8);
                v23 = v_fsub32x4(local_e8, local_f8);
            L_b17:
                v7 = as_f32((uint32_t)sub_144f7b090(v23, v_shuffle32x4(v23, v23, 1, 1, 3, 3)));
            }
        L_b19:
            v24 = this->f0x20_64;
            v25 = (uint128_t)as_u32(v7 * 0.63661975f);
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = (v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v28 = v_ftosi_rtz32x4(v_fadd32x4(v26, v27));
            v29 = v_sitof32x4(v28);
            v30 = v_fmuladd32x4(v29, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v29, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0)));
            v31 = v_fmul32x4(v30, v30);
            v32 = v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v30);
            v33 = v28 & u128(0x100000001, 0x100000001);
            v34 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v35 = v_select32x4(v_eq32x4(v33, 0), v32, v34);
            v36 = v_select32x4(v_sub32x4(0, v33), v32, v34);
            v37 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v28, v_eq32x4(v27, v27)) & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)), v24);
            v38 = v_fmul32x4(v_select32x4(v_eq32x4(v28 & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)), v24);
            v39 = v_shuffle32x4(v37, v37, 1, 0, 7, 7);
            v40 = v_fadd32x4(v38, v39);
            v41 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v39, v38), v40, 0, 4, 1, 5), v_shuffle32x4(v24, v40, 2, 1, 5, 7), 2, 1, 4, 6), local_f8);
            local_98 = v41;
            v42 = sub_142977730(((struct s_14003eee0_32 *)(((char *)((void *)v4)) + 32)), &local_98);
            v43 = this->f0x30_f32;
            v5 = (struct s_144406c20_33 *)((v42 & 0xffffffffffffff00) | 1);
            if (v43 != 0.0f) {
                local_a8 = v41;
                v44 = sub_142977660(v4->f0x34_32, ((void *)(v4->f0x38_64)), &local_a8, v43);
                v5 = (struct s_144406c20_33 *)((v44 & 0xffffffffffffff00) | ((uint8_t)v44 ^ 1));
            }
            v1 = (struct s_144406c20_32 *)(((uint64_t)(uint32_t)v42 & 0xffffffffffffff00) | ((uint8_t)v42 & (uint8_t)(uint64_t)v5));
        }
        v2 = (v4 != NULL) & (uint8_t)(uint64_t)v1;
    }
    return v2;
}
