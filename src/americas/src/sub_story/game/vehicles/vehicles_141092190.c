#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141092190.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000bf60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/peds/peds_144ea2c20.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_141092190(uint32_t a1, uint32_t a2, struct s_141092340_2 *a3)
{
    uint128_t xmm3;
    uint128_t xmm1;
    void *v1, *v13;
    uint32_t v2, v6, v9, v12;
    struct s_144eb5520_1 *v3;
    struct s_141092190_32 *v4;
    uint16_t v5, v11;
    uint8_t v7, v18, v19;
    bool v8;
    struct s_141092190_33 *v10;
    struct s_141092190_34 *v14;
    uint128_t v15;
    float v16, v17, v21;
    int32_t v20;
    uint64_t v22;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a1 & 0xffff;
    if (v2 == 0xffff) {
        v3 = NULL;
    } else if (v2 > 4799) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x8_16;
            v6 = a1 >> 16;
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 >= v5 || (v7 | v8) == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_144eb5520_1 *)((uint64_t)v6 * 52 + v4->f0x0_64);
            }
        }
    }
    v9 = a2 & 0xffff;
    if (v9 == 0xffff || v9 > 4799) {
        return 0;
    }
    v10 = *(ptr_u *)(v1 + ((uint64_t)v9 << 3) + 3120);
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x8_16;
    if (((v10->f0x48_16 != 0) | (v11 != 0)) != 1) {
        return 0;
    }
    v12 = a2 >> 16;
    if (v12 >= v11 || v3 == NULL) {
        return 0;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        return 0;
    }
    v14 = (struct s_141092190_34 *)sub_144eb5520(v1, v3, v13 + (uint64_t)v12 * 52);
    if (v14 == NULL) {
        return 0;
    }
    if ((v14->f0x14_8 & 0x20) != 0) {
        v15 = (uint128_t)as_u32(v14->f0x8_f32 * 0.5f);
        v16 = as_f32((uint32_t)v15);
    } else {
        v17 = v14->f0x8_f32;
        v18 = v14->f0x1b_8;
        v19 = v14->f0x1a_8;
        if (v18 == 0) {
            v20 = v19;
        } else {
            if (v19 != 0) {
                v21 = v14->f0xc_f32 * 0.5f;
                v16 = f32_fma(v17, (float)(int32_t)(uint32_t)v18, v21);
                v15 = insert128(xmm3, as_u32(f32_fma(v17, (float)(int32_t)(uint32_t)v19, v21)), 0, 32);
                goto L_b21;
            }
            v20 = v18;
        }
        v15 = insert128(xmm1, as_u32((float)v20 * 0.5f * v17), 0, 32);
        v16 = as_f32((uint32_t)v15);
    }
L_b21:
    v22 = sub_141092340(a1, a2, a3, v15, v16, 0);
    return v22;
}

int32_t sub_141092340(uint32_t a1, uint32_t a2, struct s_141092340_2 *a3, float a4, uint32_t a5, uint8_t a6)
{
    void *v1, *v13, *v55;
    uint32_t v2, v6, v9, v12, v75, v76;
    uint64_t v3, v51, v54, v56, v74, v77;
    struct s_141092340_32 *v4;
    uint16_t v5, v11;
    bool v7, v8;
    struct s_141092340_33 *v10;
    uint128_t v14, v16, v18, v20, v21, v23, v24, v25, v26, v27, v29, v32, v33, v34, v35, v36, v37, v38,
        v39, v41, v42, v43, v46, v47, v49, v52, v53, v57, v59, v60, v61, v62, v63, v65, v66, v67, v70,
        v71;
    int32_t v15;
    float v17, v22, v28, v30, v31, v40, v44, v45, v48, v58, v64, v68, v69, v72;
    uint8_t v19, v50, v73;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_cc[20];

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a1 & 0xffff;
    if (v2 == 0xffff) {
        v3 = 0;
    } else if (v2 > 4799) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x8_16;
            v6 = a1 >> 16;
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 >= v5 || (v7 | v8) == 0) {
                v3 = 0;
            } else {
                v3 = (uint64_t)v6 * 52 + v4->f0x0_64;
            }
        }
    }
    v9 = a2 & 0xffff;
    if (v9 == 0xffff || v9 > 4799) {
        return 0;
    }
    v10 = *(ptr_u *)(v1 + ((uint64_t)v9 << 3) + 3120);
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x8_16;
    if (((v10->f0x48_16 != 0) | (v11 != 0)) != 1) {
        return 0;
    }
    v12 = a2 >> 16;
    if (v12 >= v11 || v3 == 0) {
        return 0;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        return 0;
    }
    v14 = *(uint128_u *)v3;
    v15 = a3->f0xa0_32;
    v16 = *(uint128_u *)(v13 + (uint64_t)v12 * 52);
    if (v15 >= 1) {
        v17 = as_f32(a5);
        v18 = v_fadd32x4(v16, v14);
        v19 = a3->f0x0_8;
        v20 = v_shuffle32x4(v14, 0, 0, 1, 6, 3);
        v21 = v_fsub32x4(v_shuffle32x4(v16, 0, 0, 1, 6, 3), v20);
        local_d4 = as_u32(a4 * a4);
        v22 = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)) * 0.5f;
        local_d8 = as_u32(v17 * v17);
        v23 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v21, v21, 1, 2, 4, 7)));
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v28 = a3->f0xb0_f32;
        a3->f0xa4_8 = 0;
        *(uint128_t *)&local_cc[4] = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), 0x3f800000);
        v29 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v30 = v22 - a3->f0x18_f32;
        if (f32_max_x86(as_f32(as_u32(v30) ^ 0x80000000), v30) > 5.0f) {
            v31 = v28;
        } else {
            v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v33 = v_shuffle32x4(0, *(uint128_u *)((void *)a3 + 16), 4, 5, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v35 = v_fsub32x4(v33, v20);
            v36 = rcpps(v34);
            v37 = v_shuffle32x4(v_fmul32x4(v35, v21), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v34) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            if (((v_fcmp_uge32x4(0, v39) | v_fcmp_uge32x4(v39, u128(0x3f8000003f800000, 0x3f8000003f800000))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v40 = as_f32(local_d4);
                v41 = v_fsub32x4(v_fmuladd32x4(v21, v39, v20), v33);
                v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
                v45 = f32_min_x86(v28, f32_sqrt(v44));
                a3->f0xb0_f32 = v45;
                if (v40 > v44 || as_f32(local_d8) > v44) {
                    v46 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)&local_cc[4]), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v48 = as_f32(local_d8);
                    } else {
                        v48 = as_f32(local_d4);
                    }
                    if (!(v48 > v44)) {
                        v31 = v45;
                    } else {
                        a3->f0xa4_8 = 1;
                        a3->f0xb0_32 = 0;
                        a3->f0xaa_8 = 1;
                        if ((v19 & 1) == 0) goto L_b29;
                        v31 = 0.0f;
                    }
                } else {
                    v31 = v45;
                }
            } else {
                v31 = v28;
            }
        }
        if (v15 != 1) {
            v49 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v50 = a6;
            v51 = (int64_t)v15 - 1;
            v52 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v53 = rcpps(v52);
            v54 = 0;
            v55 = (void *)a3 + 32;
            for (;;) {
                v56 = (uint64_t)a3 + v54 + 165;
                *(uint8_t *)v56 = 0;
                v57 = *(uint128_t *)v55;
                if (v50 == 0 && (v58 = v22 - as_f32((uint32_t)v_shuffle64x2(v57, v57, 1, 2)), f32_max_x86(as_f32(as_u32(v58) ^ 0x80000000), v58) > 5.0f)) goto continue_b21;
                v59 = v_shuffle32x4(v57, 0, 0, 1, 6, 3);
                v60 = v_fsub32x4(v59, v20);
                v61 = v_shuffle32x4(v_fmul32x4(v60, v21), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v52) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53), v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                if (((v_fcmp_uge32x4(v63, u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_uge32x4(0, v63)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b21;
                v64 = as_f32(local_d4);
                v65 = v_fsub32x4(v_fmuladd32x4(v21, v63, v20), v59);
                v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
                v69 = f32_min_x86(v31, f32_sqrt(v68));
                v31 = v69;
                a3->f0xb0_f32 = v69;
                if (!(v64 > v68) && !(as_f32(local_d8) > v68)) goto continue_b21;
                v70 = v_shuffle32x4(v_fmul32x4(v60, *(uint128_u *)&local_cc[4]), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v72 = as_f32(local_d8);
                } else {
                    v72 = as_f32(local_d4);
                }
                if (!(v72 > v68)) goto continue_b21;
                *(uint8_t *)v56 = 1;
                a3->f0xb0_32 = 0;
                a3->f0xaa_8 = 1;
                if ((v19 & 1) == 0) break;
                v31 = 0.0f;
            continue_b21:
                v54 = v54 + 1;
                if (v51 == v54) break;
                v55 = v55 + 16;
            }
        }
    }
L_b29:
    v73 = a3->f0xaa_8;
    if (v73 == 0 && a3->f0x1_8 == 1) {
        a3->f0xa9_8 = 0;
        v74 = *(uint128_t *)((void *)a3 + 112);
        v75 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
        v76 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
        if ((uint8_t)sub_144ea2c20(local_cc, &local_d0, a3->f0x60_32, a3->f0x64_32, (uint32_t)v74, (uint32_t)(v74 >> 32), (uint32_t)v14, v76, (uint32_t)v16, v75) == 0) {
            v77 = *(uint128_t *)((void *)a3 + 144);
            if ((uint8_t)sub_144ea2c20(local_cc, &local_d0, a3->f0x80_32, a3->f0x84_32, (uint32_t)v77, (uint32_t)(v77 >> 32), (uint32_t)v14, v76, (uint32_t)v16, v75) == 0) {
                return (uint32_t)(v73 | a3->f0xa9_8);
            }
        }
        a3->f0xa9_8 = 1;
        a3->f0xac_32 = local_d0;
        a3->f0xb0_32 = 0;
    }
    return (uint32_t)(v73 | a3->f0xa9_8);
}
