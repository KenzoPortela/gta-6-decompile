#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e94350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

int8_t sub_144e94350(void *a1, void *a2, uint16_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint128_t v1, v2, v3, v4, v12, v13, v14, v15, v18, v22, v29, v30, v31, v32, v34, v36, v39, v42, v51,
        v52, v53, v54, v55, v59, v60, v61, v62, v63, v64, v66, v77, v79, v80, v90, v91;
    float v5;
    uint32_t v6, v17, v19, v20, v21, v35, v43, v74, v75, v76, v78, v83;
    uint64_t v7, v10, v16, v24, v25, v27, v33, v41, v56, v58, v68, v69, v89;
    uint8_t v8, v9, v26, v70, v71, v72, v73, v81;
    void *v11, *v23, *v28, *v37, *v38, *v48, *v50, *v65, *v67, *v88;
    int32_t v40, v44, v45, v46, v47, v82, v84, v85, v86, v87;
    struct s_144e94350_32 *v49;
    int64_t v57;
    uint8_t local_338[40];
    uint32_t local_310;
    uint32_t local_30c;
    uint64_t local_308;
    uint64_t local_300;
    uint128_t local_2f8;
    uint64_t local_2e8;
    uint8_t local_2e0[24];
    uint8_t local_228[64];
    uint8_t local_168[192];

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(a1 + 48);
    v3 = *(uint128_t *)(a1 + 16);
    v4 = *(uint128_t *)(a1 + 32);
    v5 = as_f32(a5);
    v6 = (uint32_t)a3 >> 8;
    v7 = ((uint32_t)(uint8_t)a3 << 4) + (uint64_t)(uint8_t)a3;
    v8 = *(uint8_t *)(g_14668096b + v7);
    v9 = *(uint8_t *)(g_146680967 + v7);
    v10 = (uint32_t)v8 << 4;
    v11 = a2 + v10;
    v12 = *(uint32_u *)v11;
    v13 = *(uint32_u *)(v11 + 4);
    v14 = *(uint32_u *)(v11 + 8);
    v15 = v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v2)));
    v16 = (uint64_t)local_338 + v10 + 144;
    *(uint128_t *)v16 = v15;
    v17 = ((uint32_t)(v5 >= as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2))) << 4) | movemask32x4(v_fcmp_ole32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), u128(0x4210000000000000, 0x4280000000000000)), v_shuffle32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15, 0, 4, 1, 5)));
    *(uint32_u *)(local_338 + ((uint64_t)v8 << 2) + 112) = v17;
    v18 = *(uint128_t *)a4;
    if (v9 != 3) {
        *(uint128_t *)local_228 = *(uint128_t *)v16;
        v19 = 1;
        v20 = v17;
        v21 = v17;
    } else {
        v19 = 0;
        v20 = 0;
        v21 = 0xffffffff;
    }
    v22 = insert128(v_fmul32x4(v18, v_shuffle32x4(v15, v15, 2, 2, 6, 6)), v17, 96, 32);
    if (v19 < v6) {
        v23 = (void *)&g_146680961 + v7;
        v24 = v19;
        v25 = (uint64_t)local_338 + (v19 << 4) + 272;
        do {
            v26 = *(uint8_t *)(v23 + v24);
            v27 = (uint32_t)v26 << 4;
            v28 = a2 + v27;
            v29 = *(uint32_u *)v28;
            v30 = *(uint32_u *)(v28 + 4);
            v31 = *(uint32_u *)(v28 + 8);
            v32 = v_fmuladd32x4(v4, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v2)));
            v33 = (uint64_t)local_338 + v27 + 144;
            *(uint128_t *)v33 = v32;
            *(uint128_t *)v25 = *(uint128_t *)v33;
            v34 = v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v18);
            v24 = v24 + 1;
            v35 = ((uint32_t)(v5 >= as_f32((uint32_t)v_shuffle64x2(v32, v32, 1, 2))) << 4) | movemask32x4(v_fcmp_ole32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), u128(0x4210000000000000, 0x4280000000000000)), v_shuffle32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32, 0, 4, 1, 5)));
            v20 = v20 | v35;
            v21 = v21 & v35;
            *(uint32_u *)(local_338 + ((uint64_t)v26 << 2) + 112) = v35;
            v36 = v_fcmp_olt32x4(v34, v22);
            v22 = v_select32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v34, (uint128_t)v35, 0, 1, 2, 4), v22);
            v25 = v25 + 16;
        } while (v6 != v24);
    }
    v37 = (void *)a10;
    v38 = (void *)a8;
    if (__builtin_expect(!!(v21 == 0), 1)) {
        v39 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), -1, -1, 4, -1);
        local_30c = v6;
        local_300 = (uint64_t)local_228;
        *(ptr_u *)local_2e0 = local_168;
        if (__builtin_expect(!!(((uint8_t)v20 & 0x10) != 0), 0)) {
            local_2f8 = v39;
            sub_144e94ed0(local_2e0, &local_300, &local_30c, &local_2f8);
            v40 = local_30c;
            if (v40 <= 2) {
                v41 = (uint32_t)v40;
                *(uint32_u *)v37 = 0;
                v42 = 0;
                *(uint128_t *)v38 = v42;
                return 1;
            }
            v43 = v40;
        } else {
            v43 = v6;
        }
        if (((uint8_t)v20 & 1) != 0) {
            sub_144e94ab0(local_2e0, &local_300, &local_30c);
            v44 = local_30c;
            if (v44 <= 2) {
                v41 = (uint32_t)v44;
                *(uint32_u *)v37 = 0;
                v42 = 0;
                *(uint128_t *)v38 = v42;
                return 1;
            }
            v43 = v44;
        }
        if (((uint8_t)v20 & 2) != 0) {
            local_2f8 = 0x4210000042800000;
            sub_144e94ba0(local_2e0, &local_300, &local_30c, &local_2f8);
            v45 = local_30c;
            if (__builtin_expect(!!(v45 <= 2), 1)) {
                v41 = (uint32_t)v45;
                *(uint32_u *)v37 = 0;
                v42 = 0;
                *(uint128_t *)v38 = v42;
                return 1;
            }
            v43 = v45;
        }
        if (__builtin_expect(!!(((uint8_t)v20 & 4) != 0), 0)) {
            sub_144e94cc0(local_2e0, &local_300, &local_30c);
            v46 = local_30c;
            if (v46 <= 2) {
                v41 = (uint32_t)v46;
                *(uint32_u *)v37 = 0;
                v42 = 0;
                *(uint128_t *)v38 = v42;
                return 1;
            }
            v43 = v46;
        }
        if (__builtin_expect(!!(((uint8_t)v20 & 8) != 0), 0)) {
            local_2f8 = 0x4210000042800000;
            sub_144e94db0(local_2e0, &local_300, &local_30c, &local_2f8);
            v47 = local_30c;
            if (v47 <= 2) {
                v41 = (uint32_t)v47;
                *(uint32_u *)v37 = 0;
                v42 = 0;
                *(uint128_t *)v38 = v42;
                return 1;
            }
            v43 = v47;
        }
        *(uint32_u *)v37 = v43;
        v48 = (void *)a9;
        v49 = (struct s_144e94350_32 *)a6;
        v50 = (void *)a7;
        v41 = local_300;
        v51 = *(uint32_u *)(v41 + 12);
        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        v53 = *(uint128_t *)v41;
        v54 = rcpps(v52);
        v55 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54);
        *(uint128_t *)v48 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v55, v55), v53), v_fmul32x4(v53, *(uint128_u *)a4), 0, 1, 6, 3);
        *(uint128_t *)v49 = *(uint128_t *)v48;
        *(uint128_t *)v50 = *(uint128_t *)v48;
        if (*(int32_u *)v37 >= 2) {
            v56 = 16;
            v57 = 1;
            do {
                v58 = v41 + v56;
                v59 = *(uint32_u *)(v58 + 12);
                v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                v61 = *(uint128_t *)v58;
                v57 = v57 + 1;
                v62 = rcpps(v60);
                v63 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62);
                v64 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63), v61), v_fmul32x4(v61, *(uint128_u *)a4), 0, 1, 6, 3);
                v65 = v48 + v56;
                *(uint128_t *)v65 = v64;
                *(uint128_t *)v49 = v_fmin_x86_32x4(*(uint128_t *)v49, v64);
                *(uint128_t *)v50 = v_fmax_x86_32x4(*(uint128_t *)v50, *(uint128_u *)v65);
                v56 = v56 + 16;
            } while (v57 < *(int32_u *)v37);
        }
        if ((uint32_t)(v22 >> 96) == 0) {
            v42 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
            *(uint128_t *)v38 = v42;
            return 1;
        }
        if (v9 == 1) {
            v66 = v49->f0x8_32;
            v42 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
            *(uint128_t *)v38 = v42;
            return 1;
        }
        *(uint64_u *)v38 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v38 + 8) = 0x7f7fffff7f7fffff;
        if (__builtin_expect(!!(v9 == 0), 1)) {
            v42 = 0;
            *(uint128_t *)v38 = v42;
            return 1;
        }
        v67 = (void *)&g_146680968 + v7;
        *(ptr_u *)&local_2e0[16] = v67;
        *(uint32_u *)&local_2e0[12] = ((uint64_t)v67 & 0xffffffffffffff00) | 1;
        v68 = 0;
        do {
            v69 = (uint64_t)*(uint8_t *)(*(uint64_u *)&local_2e0[16] + v68) << 2;
            v70 = *(uint8_t *)(g_146680c40 + v69);
            v71 = *(uint8_t *)(g_146680c41 + v69);
            v72 = *(uint8_t *)(g_146680c42 + v69);
            v73 = *(uint8_t *)(g_146680c43 + v69);
            v74 = *(uint32_u *)(local_338 + ((uint64_t)v70 << 2) + 112);
            v75 = *(uint32_u *)(local_338 + ((uint64_t)v73 << 2) + 112);
            v76 = *(uint32_u *)(local_338 + ((uint64_t)v71 << 2) + 112);
            v77 = *(uint128_t *)(local_338 + ((uint32_t)v71 << 4) + 144);
            v78 = *(uint32_u *)(local_338 + ((uint64_t)v72 << 2) + 112);
            v79 = *(uint128_t *)(local_338 + ((uint32_t)v72 << 4) + 144);
            *(uint128_t *)local_228 = *(uint128_t *)(local_338 + ((uint32_t)v70 << 4) + 144);
            *(uint128_t *)&local_228[16] = v77;
            v80 = *(uint128_t *)(local_338 + ((uint32_t)v73 << 4) + 144);
            *(uint128_t *)&local_228[32] = v79;
            *(uint128_t *)&local_228[48] = v80;
            if ((v75 & (v76 & v74 & v78)) != 0) {
                v41 = v74;
                goto continue_b34;
            }
            local_310 = 4;
            local_2e8 = (uint64_t)local_168;
            local_308 = (uint64_t)local_228;
            v81 = v75 | v78 | (v76 | v74);
            if (__builtin_expect(!!((v81 & 0x10) != 0), 0)) {
                local_2f8 = v39;
                sub_144e94ed0(&local_2e8, &local_308, &local_310, &local_2f8);
                v82 = local_310;
                if (v82 <= 2) {
                    v41 = (uint32_t)v82;
                    goto continue_b34;
                }
                v83 = v82;
            } else {
                v83 = 4;
            }
            if (__builtin_expect(!!((v81 & 1) != 0), 1)) {
                sub_144e94ab0(&local_2e8, &local_308, &local_310);
                v84 = local_310;
                if (v84 < 3) {
                    v41 = (uint32_t)v84;
                    goto continue_b34;
                }
                v83 = v84;
            }
            if ((v81 & 2) != 0) {
                local_2f8 = 0x4210000042800000;
                sub_144e94ba0(&local_2e8, &local_308, &local_310, &local_2f8);
                v85 = local_310;
                if (v85 < 3) {
                    v41 = (uint32_t)v85;
                    goto continue_b34;
                }
                v83 = v85;
            }
            if (__builtin_expect(!!((v81 & 8) != 0), 0)) {
                local_2f8 = 0x4210000042800000;
                sub_144e94db0(&local_2e8, &local_308, &local_310, &local_2f8);
                v86 = local_310;
                if (v86 <= 2) {
                    v41 = (uint32_t)v86;
                    goto continue_b34;
                }
                v83 = v86;
            }
            if ((v81 & 4) != 0) {
                sub_144e94cc0(&local_2e8, &local_308, &local_310);
                v87 = local_310;
                if (__builtin_expect(!!(v87 <= 2), 1)) {
                    v41 = (uint32_t)v87;
                    goto continue_b34;
                }
                v83 = v87;
            }
            v88 = (void *)local_308;
            v89 = v83;
            v90 = *(uint128_t *)v38;
            for (;;) {
                v91 = *(uint32_u *)(v88 + 8);
                v41 = v89 - 1;
                v90 = v_fmin_x86_32x4(v90, v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), *(uint128_u *)a4));
                *(uint128_t *)v38 = v90;
                if (v89 != 1) {
                    v88 = v88 + 16;
                    v89 = v41;
                } else {
                    break;
                }
            }
            *(uint32_u *)&local_2e0[12] = 0;
        continue_b34:
            v68 = v68 + 1;
        } while (v68 != v9);
        if ((*(uint8_t *)&local_2e0[12] & 1) != 0) {
            v42 = 0;
            *(uint128_t *)v38 = v42;
            return 1;
        }
        v42 = *(uint128_t *)v38;
        *(uint128_t *)v38 = v42;
        return 1;
    }
    *(uint32_u *)v37 = 0;
    *(uint128_t *)v38 = 0;
    return ((uint8_t)v21 & 0xf) == 0;
}

void sub_144e94ab0(void *a1, void *a2, void *a3)
{
    void *v1;
    int32_t v2, v3;
    uint64_t v4, v9, v11;
    uint128_t v5, v6, v8, v12, v13, v14, v17, v18;
    uint32_t v7, v15;
    int64_t v10;
    bool v16;

    v1 = *(ptr_u *)a2;
    v2 = *(uint32_u *)a3;
    if (__builtin_expect(!!(v2 < 1), 0)) {
        v3 = 0;
    } else {
        v4 = (uint64_t)v1 + ((int64_t)v2 << 4) - 16;
        v5 = *(uint32_u *)v4;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v8 = *(uint128_t *)v4;
        v9 = 0;
        v3 = 0;
        v10 = 0;
        do {
            v11 = *(uint64_u *)a2 + v9;
            v12 = *(uint32_u *)v11;
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = *(uint128_t *)v11;
            v15 = movemask32x4(v13);
            v16 = v15 == 0;
            if (__builtin_expect(!!(v3 <= 11 && v7 != v16), 0)) {
                v17 = v_fsub32x4(v13, v6);
                v18 = rcpps(v17);
                *(uint128_t *)(*(uint64_u *)a1 + ((int64_t)v3 << 4)) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v_fmuladd32x4(v_fneg32x4(v14), v6, v_fmul32x4(v13, v8)));
                v3 = v3 + 1;
            }
            if ((uint8_t)v15 != 0) goto continue_b8;
            if (v3 <= 11) {
                *(uint128_t *)(*(uint64_u *)a1 + ((int64_t)v3 << 4)) = v14;
                v3 = v3 + 1;
            }
        continue_b8:
            v10 = v10 + 1;
            v7 = v16;
            v6 = v13;
            v8 = v14;
            v9 = v9 + 16;
        } while (v10 < *(int32_u *)a3);
        v1 = *(ptr_u *)a2;
    }
    *(uint64_u *)a2 = *(uint64_u *)a1;
    *(ptr_u *)a1 = v1;
    *(uint32_u *)a3 = v3;
    return;
}

void sub_144e94ba0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v5, *v7;
    int32_t v2, v3;
    uint128_t v4, v6, v8, v9, v11, v14, v16, v17, v18, v19, v22, v23;
    uint32_t v10, v20;
    uint64_t v12, v15;
    int64_t v13;
    bool v21;

    v1 = *(ptr_u *)a2;
    v2 = *(uint32_u *)a3;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)a4;
        v5 = v1 + ((int64_t)v2 << 4);
        v6 = *(uint32_u *)(v5 - 4);
        v7 = v5 - 16;
        v8 = *(uint32_u *)v7;
        v9 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fneg32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0)));
        v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v11 = *(uint128_t *)v7;
        v12 = 0;
        v3 = 0;
        v13 = 0;
        do {
            v14 = *(uint32_u *)a4;
            v15 = *(uint64_u *)a2 + v12;
            v16 = *(uint32_u *)(v15 + 12);
            v17 = *(uint32_u *)v15;
            v18 = *(uint128_t *)v15;
            v19 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
            v20 = movemask32x4(v19);
            v21 = v20 == 0;
            if (v3 <= 11 && v10 != v21) {
                v22 = v_fsub32x4(v19, v9);
                v23 = rcpps(v22);
                *(uint128_t *)(*(uint64_u *)a1 + ((int64_t)v3 << 4)) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v_fmuladd32x4(v_fneg32x4(v18), v9, v_fmul32x4(v19, v11)));
                v3 = v3 + 1;
            }
            if ((uint8_t)v20 != 0) goto continue_b8;
            if (v3 <= 11) {
                *(uint128_t *)(*(uint64_u *)a1 + ((int64_t)v3 << 4)) = v18;
                v3 = v3 + 1;
            }
        continue_b8:
            v13 = v13 + 1;
            v10 = v21;
            v9 = v19;
            v11 = v18;
            v12 = v12 + 16;
        } while (v13 < *(int32_u *)a3);
        v1 = *(ptr_u *)a2;
    }
    *(uint64_u *)a2 = *(uint64_u *)a1;
    *(ptr_u *)a1 = v1;
    *(uint32_u *)a3 = v3;
    return;
}

void sub_144e94cc0(void *a1, void *a2, void *a3)
{
    void *v1, *v4;
    int32_t v2, v3;
    uint128_t v5, v6, v8, v12, v13, v14, v17, v18;
    uint32_t v7, v15;
    uint64_t v9, v11;
    int64_t v10;
    bool v16;

    v1 = *(ptr_u *)a2;
    v2 = *(uint32_u *)a3;
    if (__builtin_expect(!!(v2 < 1), 0)) {
        v3 = 0;
    } else {
        v4 = v1 + ((int64_t)v2 << 4);
        v5 = *(uint32_u *)(v4 - 12);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v8 = *(uint128_t *)(v4 - 16);
        v9 = 0;
        v3 = 0;
        v10 = 0;
        do {
            v11 = *(uint64_u *)a2 + v9;
            v12 = *(uint32_u *)(v11 + 4);
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = *(uint128_t *)v11;
            v15 = movemask32x4(v13);
            v16 = v15 == 0;
            if (v3 <= 11 && v7 != v16) {
                v17 = v_fsub32x4(v13, v6);
                v18 = rcpps(v17);
                *(uint128_t *)(*(uint64_u *)a1 + ((int64_t)v3 << 4)) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v_fmuladd32x4(v_fneg32x4(v14), v6, v_fmul32x4(v13, v8)));
                v3 = v3 + 1;
            }
            if ((uint8_t)v15 != 0) goto continue_b8;
            if (v3 <= 11) {
                *(uint128_t *)(*(uint64_u *)a1 + ((int64_t)v3 << 4)) = v14;
                v3 = v3 + 1;
            }
        continue_b8:
            v10 = v10 + 1;
            v7 = v16;
            v6 = v13;
            v8 = v14;
            v9 = v9 + 16;
        } while (v10 < *(int32_u *)a3);
        v1 = *(ptr_u *)a2;
    }
    *(uint64_u *)a2 = *(uint64_u *)a1;
    *(ptr_u *)a1 = v1;
    *(uint32_u *)a3 = v3;
    return;
}

void sub_144e94db0(void *a1, void *a2, void *a3, struct s_144e94db0_3 *a4)
{
    void *v1, *v5;
    int32_t v2, v3;
    uint128_t v4, v6, v7, v8, v10, v13, v15, v16, v17, v18, v21, v22;
    uint32_t v9, v19;
    uint64_t v11, v14;
    int64_t v12;
    bool v20;

    v1 = *(ptr_u *)a2;
    v2 = *(uint32_u *)a3;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = a4->f0x4_32;
        v5 = v1 + ((int64_t)v2 << 4);
        v6 = *(uint32_u *)(v5 - 4);
        v7 = *(uint32_u *)(v5 - 12);
        v8 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)));
        v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v10 = *(uint128_t *)(v5 - 16);
        v11 = 0;
        v3 = 0;
        v12 = 0;
        do {
            v13 = a4->f0x4_32;
            v14 = *(uint64_u *)a2 + v11;
            v15 = *(uint32_u *)(v14 + 12);
            v16 = *(uint32_u *)(v14 + 4);
            v17 = *(uint128_t *)v14;
            v18 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fneg32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
            v19 = movemask32x4(v18);
            v20 = v19 == 0;
            if (v3 <= 11 && v9 != v20) {
                v21 = v_fsub32x4(v18, v8);
                v22 = rcpps(v21);
                *(uint128_t *)(*(uint64_u *)a1 + ((int64_t)v3 << 4)) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v_fmuladd32x4(v_fneg32x4(v17), v8, v_fmul32x4(v18, v10)));
                v3 = v3 + 1;
            }
            if ((uint8_t)v19 != 0) goto continue_b8;
            if (v3 <= 11) {
                *(uint128_t *)(*(uint64_u *)a1 + ((int64_t)v3 << 4)) = v17;
                v3 = v3 + 1;
            }
        continue_b8:
            v12 = v12 + 1;
            v9 = v20;
            v8 = v18;
            v10 = v17;
            v11 = v11 + 16;
        } while (v12 < *(int32_u *)a3);
        v1 = *(ptr_u *)a2;
    }
    *(uint64_u *)a2 = *(uint64_u *)a1;
    *(ptr_u *)a1 = v1;
    *(uint32_u *)a3 = v3;
    return;
}

void sub_144e94ed0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1;
    int32_t v2, v3;
    uint128_t v4, v5, v6, v10, v11, v12, v15, v16;
    uint32_t v7, v13;
    uint64_t v8;
    int64_t v9;
    bool v14;

    v1 = *(ptr_u *)a2;
    v2 = *(uint32_u *)a3;
    if (__builtin_expect(!!(v2 < 1), 0)) {
        v3 = 0;
    } else {
        v4 = *(uint128_u *)a4;
        v5 = *(uint128_t *)(v1 + ((int64_t)v2 << 4) - 16);
        v6 = v_fsub32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_shuffle32x4(v4, v4, 2, 2, 2, 2));
        v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v8 = 0;
        v3 = 0;
        v9 = 0;
        do {
            v10 = *(uint128_u *)a4;
            v11 = *(uint128_t *)(*(uint64_u *)a2 + v8);
            v12 = v_fsub32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_shuffle32x4(v10, v10, 2, 2, 2, 2));
            v13 = movemask32x4(v12);
            v14 = v13 == 0;
            if (v3 <= 11 && v7 != v14) {
                v15 = v_fsub32x4(v12, v6);
                v16 = rcpps(v15);
                *(uint128_t *)(*(uint64_u *)a1 + ((int64_t)v3 << 4)) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fmuladd32x4(v_fneg32x4(v11), v6, v_fmul32x4(v12, v5)));
                v3 = v3 + 1;
            }
            if ((uint8_t)v13 != 0) goto continue_b8;
            if (v3 <= 11) {
                *(uint128_t *)(*(uint64_u *)a1 + ((int64_t)v3 << 4)) = v11;
                v3 = v3 + 1;
            }
        continue_b8:
            v9 = v9 + 1;
            v7 = v14;
            v5 = v11;
            v6 = v12;
            v8 = v8 + 16;
        } while (v9 < *(int32_u *)a3);
        v1 = *(ptr_u *)a2;
    }
    *(uint64_u *)a2 = *(uint64_u *)a1;
    *(ptr_u *)a1 = v1;
    *(uint32_u *)a3 = v3;
    return;
}
