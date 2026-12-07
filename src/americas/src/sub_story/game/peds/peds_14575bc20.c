#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14575bc20.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fae500.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_14575bc20(struct s_14575bc20_0 *a1, struct s_14575bc20_1 *a2, struct s_14575bc20_2 *a3, float a4, uint8_t a5)
{
    uint32_t v1, v5;
    struct s_14575bc20_32 *v2;
    struct s_14575bc20_33 *v3;
    void *v4, *v8;
    struct s_14575bc20_35 *v6;
    struct s_14575bc20_36 *v7;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v22, v24, v25, v30, v31, v32, v36, v37, v38, v39,
        v45, v56, v59, v62, v63, v64, v65, v66, v68, v69, v70, v72, v73;
    uint8_t v10;
    float v18, v19, v21, v23, v26, v27, v28, v29, v33, v34, v35, v40, v41, v42, v43, v44, v46, v47, v48,
        v50, v52, v53, v54, v55, v57, v58, v60, v61, v67, v71, v74;
    bool v20, v49, v51;
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14575bc20_32 *)sub_144db7a10(v1);
    v3 = (struct s_14575bc20_33 *)sub_144fe37f0(v1);
    v4 = (void *)v3->f0x38_64;
    v5 = (uint32_t)sub_14519e820(v3->f0x30_32, v4, *(uint32_u *)(*(uint64_u *)&g_146c407b0 + 104));
    if (v5 == -1) {
        return;
    }
    v6 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3));
    v7 = (struct s_14575bc20_36 *)sub_144ec2d10(v1);
    if (v6 == NULL) {
        return;
    }
    if (sub_144eb3750(v1) != 0) {
        v8 = (void *)a2 + 96;
        v9 = *(uint128_t *)v8;
        v10 = a5;
        sub_144e409c0(v2, &local_88);
        v11 = local_88;
        v12 = v_shuffle32x4(v_fmul32x4(v11, v9), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fmuladd32x4(v_fneg32x4(v9), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v11);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        sub_144fe4920(v2, &local_a8);
        v18 = v6->f0x58_f32;
        v19 = v18 * v18;
        v20 = v10 != 0;
        if (v20) {
            v21 = v6->f0x78_f32;
            if (v19 >= 1e-6f) {
                v22 = insert128(v17, as_u32(as_f32((uint32_t)v17) / v19), 0, 32);
                v23 = f32_fma(as_f32((uint32_t)(~insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v22))), 0, 32))), 1.0f - v21, v21);
            } else {
                v24 = (uint128_t)as_u32(v21);
                v25 = (uint32_t)-(int32_t)(v19 <= as_f32((uint32_t)v17));
                v23 = as_f32((uint32_t)v_select32x4(v25, u128(0x3f8000003f800000, 0x3f8000003f800000), v24));
            }
        } else if (as_f32((uint32_t)v17) >= v19) {
            v26 = v6->f0x5c_f32;
            v27 = v26 * v26;
            v28 = v6->f0x78_f32;
            v29 = v27 - v19;
            if (v29 >= 1e-6f) {
                v30 = insert128(v17, as_u32((as_f32((uint32_t)v17) - v19) / v29), 0, 32);
                v23 = f32_fma(as_f32((uint32_t)(~insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v30))), 0, 32))), 1.0f - v28, v28);
            } else {
                v31 = (uint128_t)as_u32(v28);
                v32 = (uint32_t)-(int32_t)(v27 <= as_f32((uint32_t)v17));
                v23 = as_f32((uint32_t)v_select32x4(v32, u128(0x3f8000003f800000, 0x3f8000003f800000), v31));
            }
        } else {
            v23 = v6->f0x7c_f32;
        }
        if ((v7->f0xfc_8 & 0x10) == 0) {
            v33 = v2->f0x450_f32;
            if (a1->f0xa0_32 != 0 || a1->f0xa4_32 != 0 || v20) {
                if (v10 == 0) {
                    v34 = v6->f0x88_f32;
                    if (v34 >= 1e-6f) {
                        v35 = v33 / v34;
                        v36 = ~(uint128_t)(uint32_t)-(int32_t)(v35 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v35)), 0, 32);
                        v37 = insert128(v36, as_u32(as_f32((uint32_t)v36) * v23), 0, 32);
                    } else {
                        v38 = (uint128_t)(uint32_t)-(int32_t)(v34 <= v33) & 0x3f800000;
                        v37 = insert128(v38, as_u32(as_f32((uint32_t)v38) * v23), 0, 32);
                    }
                } else {
                    v39 = 0x3f800000;
                    v37 = insert128(v39, as_u32(as_f32((uint32_t)v39) * v23), 0, 32);
                }
            } else {
                v40 = v6->f0x70_f32;
                if (v40 > v33) goto L_b11;
                v41 = v6->f0x74_f32;
                v42 = v6->f0x84_f32;
                v43 = v41 - v40;
                if (v43 >= 1e-6f) {
                    v44 = (v33 - v40) / v43;
                    v45 = insert128(0x3f800000, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v44 < 0.0f) & as_u32(f32_min_x86(1.0f, v44))), 1.0f - v42, v42)), 0, 32);
                } else {
                    v45 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v41 <= v33), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v42));
                }
                v46 = as_f32((uint32_t)v45) * v23;
                v37 = insert128(v45, as_u32(v46), 0, 32);
                v47 = as_f32((uint32_t)sub_144ec2f00(v7));
                if (f32_lessgreater(v47, 0.0f)) {
                    v37 = insert128(v45, as_u32(v46 * v6->f0x8c_f32), 0, 32);
                } else if (!f32_unordered(v47, 0.0f)) {
                    v48 = as_f32((uint32_t)sub_145048740(v7));
                    v49 = f32_unordered(v48, 0.0f);
                    if (f32_lessgreater(v48, 0.0f)) {
                        v37 = insert128(v45, as_u32(v46 * v6->f0x8c_f32), 0, 32);
                    } else if (v49) {
                        v37 = insert128(v45, as_u32(v46 * v6->f0x8c_f32), 0, 32);
                    } else {
                        v50 = as_f32((uint32_t)sub_144ec2d60(v7));
                        v51 = f32_unordered(v50, 0.0f);
                        if (f32_lessgreater(v50, 0.0f)) {
                            v37 = insert128(v45, as_u32(v46 * v6->f0x8c_f32), 0, 32);
                        } else if (v51) {
                            v37 = insert128(v45, as_u32(v46 * v6->f0x8c_f32), 0, 32);
                        }
                    }
                } else {
                    v37 = insert128(v45, as_u32(v46 * v6->f0x8c_f32), 0, 32);
                }
            }
            if (as_f32((uint32_t)v37) > 0.0f) {
                sub_144ec2da0(v7, local_b8, 0x74d5e09100000000);
                v52 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_b8, *(uint32_u *)&local_b8[4]));
                if (!(0.01f > as_f32(as_u32(v52) & 0x7fffffff))) {
                    a1->f0xb0_f32 = v52;
                    a1->f0xb4_32 = 0;
                } else {
                    v53 = a1->f0xb4_f32 + *(float_u *)&g_14abbef4c;
                    a1->f0xb4_f32 = v53;
                    v54 = 1.0f - v53;
                    v52 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v54 < 0.0f) & as_u32(f32_min_x86(1.0f, v54))), a1->f0xb0_f32, v52);
                }
                v55 = v6->f0x8_f32;
                if (v10 == 0) {
                    v56 = (uint128_t)as_u32(v55);
                    v57 = v6->f0x14_f32;
                } else {
                    v58 = v6->f0x14_f32;
                    v56 = (uint128_t)as_u32(v55 + v55);
                    v57 = v58 + v58;
                }
                v59 = *(uint128_t *)v8;
                v60 = v6->f0x20_f32;
                v61 = as_f32((uint32_t)v56) * as_f32(as_u32(v52) ^ 0x80000000) * v57;
                v62 = (uint128_t)as_u32(v60) ^ u128(0x8000000080000000, 0x8000000080000000);
                v63 = v_select32x4(insert128(v56, (uint32_t)-(int32_t)(v61 < as_f32((uint32_t)v62)), 0, 32), v62, (uint128_t)as_u32(f32_min_x86(v60, v61)));
                v64 = v_shuffle32x4(v_fmul32x4(v59, local_a8), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = as_f32((uint32_t)v37) * a4 * (as_f32((uint32_t)v63) - as_f32((uint32_t)v66));
                v68 = insert128(v37, as_u32(v67), 0, 32);
                if (!(as_f32((uint32_t)(v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)v66 & 0x7fffffff))) {
                    v69 = v_shuffle32x4(v66, v68, 0, 4, 2, 3);
                    v70 = v_select32x4(v_fcmp_olt32x4(v69, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v69, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v71 = as_f32((uint32_t)v_shuffle32x4(v70, v70, 1, 1, 3, 3));
                    if (!f32_lessgreater(as_f32((uint32_t)v70), v71) && !f32_unordered(as_f32((uint32_t)v70), v71)) goto L_b11;
                }
                sub_140577660(v2->f0x8_64);
                v72 = *(uint32_u *)&local_b8[8];
                v73 = *(uint32_u *)&g_14abbef54;
                local_98 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v67), (uint128_t)as_u32(v67), 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v59, v_shuffle32x4(v72, v72, 0, 0, 0, 0)), v_shuffle32x4(v73, v73, 0, 0, 0, 0)));
                sub_1402c95e0(v2, &local_98);
            }
        }
    }
L_b11:
    v74 = a3->f0x4_f32;
    if (!(0.25f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v74) ^ u128(0x8000000080000000, 0x8000000080000000))), v74))) {
        a1->f0x960_32 = 0;
    } else {
        a1->f0x960_f32 = a1->f0x960_f32 + *(float_u *)&g_14abbef4c;
        sub_14575c190(v2, v6->f0x8_32);
    }
    return;
}

void sub_14575c190(struct s_14575c190_0 *a1, float a2)
{
    uint64_t v1, v8;
    struct s_14575c190_32 *v2;
    void *v3, *v4;
    uint128_t v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v33, v38, v39, v40, v41, v42, v43, v44;
    float v9, v30, v31, v34, v35, v36, v37;
    uint32_t v32;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    sub_144fae500(a1, &local_108);
    v2 = (struct s_14575c190_32 *)sub_145048680(*(uint32_u *)(v1 + 156));
    if (v2 != NULL && v2->f0xbe_8 == 1) {
        if (!(a1->f0x450_f32 > *(float_u *)&g_14abbef4c * 1.5f)) {
            return;
        }
    }
    v3 = (void *)(v1 + 104);
    if (!(*(float_u *)v3 > 0.0f)) {
        return;
    }
    sub_144e409c0(a1, &local_d8);
    v4 = (void *)(v1 + 80);
    v5 = *(uint128_t *)v4;
    v6 = *(uint128_t *)(v1 + 64);
    v7 = *(uint32_u *)(v1 + 72);
    v8 = *(uint64_u *)atan2f;
    v9 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v8))(*(uint32_u *)(v1 + 68), *(uint32_u *)(v1 + 84)));
    v10 = (uint128_t)as_u32(v9 * 0.63661975f);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
    v14 = v_sitof32x4(v13);
    v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0)));
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
    v18 = v13 & u128(0x100000001, 0x100000001);
    v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
    v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
    v22 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000);
    v23 = v_fmul32x4(v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000);
    v24 = v_shuffle32x4(v22, v22, 1, 0, 7, 7);
    v25 = v_fsub32x4(v24, v23);
    v26 = (uint32_t)v_fadd32x4(v23, v24);
    v27 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v25, 5, 1, -1, -1), local_d8), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = ((fn_t)v8)(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 29.400002f, v25, v20);
    v30 = *(float_u *)v3 * 2.5f;
    v31 = f32_min_x86(1.0f, v30);
    v32 = -(int32_t)(v30 < 0.0f);
    v33 = v_fmul32x4(v6, v6);
    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
    v35 = as_f32(rsqrtss(as_u32(v34)));
    v36 = f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35);
    v37 = as_f32((uint32_t)v29) + as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v8))(v7, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v34), 0, 32) & insert128(0xbf000000, as_u32(v36 * v34), 0, 32), 1.1754944e-38f, insert128(0xbf000000, as_u32(v36), 0, 32)));
    sub_140577660(a1->f0x8_64);
    v38 = (uint128_t)as_u32(as_f32(~v32 & as_u32(v31)) * (a2 * -30.0f) * v37 * *(float_u *)&local_118[4]);
    local_e8 = v_fmul32x4(v5, v_shuffle32x4(v38, v38, 0, 0, 0, 0));
    sub_1402c95e0(a1, &local_e8);
    v39 = *(uint128_t *)v4;
    v40 = v_shuffle32x4(v_fmul32x4(v39, local_108), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_140577660(a1->f0x8_64);
    v43 = *(uint128_u *)local_118;
    v44 = *(uint32_u *)&g_14abbef54;
    local_f8 = v_fmul32x4(v42, v_fmul32x4(v_fmul32x4(v39, v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 1, 1), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a))), v_shuffle32x4(v44, v44, 0, 0, 0, 0)));
    sub_1402c95e0(a1, &local_f8);
    return;
}
