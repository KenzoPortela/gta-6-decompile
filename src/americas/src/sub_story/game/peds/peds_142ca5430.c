#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ca5430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_142789530.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

void sub_142ca5430(struct class_14634d170 *a1, void *a2, uint128_t a3)
{
    uint64_t v1, v10, v18, v50, v51, v52, v54, v55, v56, v58, v59, v60, v62, v63, v64, v66, v67, v68,
        v70, v71, v72, v74, v75, v76, v78, v79, v80;
    int32_t v2, v3;
    float v4, v32, v35, v48;
    uint16_t v5, v13;
    uint128_t v6, v14, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47;
    void *v7, *v8, *v9, *v12, *v15, *v16, *v17, *v20, *v49, *v53, *v57, *v61, *v65, *v69, *v73, *v77;
    uint32_t v11, v19;
    uint128_t local_58;

    v1 = v_eq32x4(a3, a3);
    v2 = popcnt32(movemask32x4(v_sext16to32x4((uint64_t)v_eq16x8(insert128(insert128(insert128(*(uint128_u *)&a1->f0x1aae_16, a1->f0x1ad6_16, 16, 16), a1->f0x1afe_16, 32, 16), a1->f0x1b26_16, 48, 16), 0) ^ v1)));
    v3 = popcnt32(movemask32x4(v_sext16to32x4((uint64_t)v_eq16x8(insert128(insert128(insert128(*(uint128_u *)&a1->f0x1b4e_16, a1->f0x1b76_16, 16, 16), a1->f0x1b9e_16, 32, 16), a1->f0x1bc6_16, 48, 16), 0) ^ v1)));
    v4 = (float)((uint8_t)v2 < (uint8_t)v3 ? v2 : v3) * 0.25f;
    a1->f0x366c_f32 = v4;
    if (!(v4 > 0.9f)) {
        a1->f0x3670_64 = 0;
    } else {
        sub_142789530(a1->f0xb0_64, &local_58, 0);
        v5 = a1->f0x1aae_16;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = (void *)a1->f0x1a90_64;
            v8 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v9 = v7 + 32;
            v10 = 0;
            do {
                v11 = *(uint32_u *)v9;
                v12 = v8 + ((uint32_t)(uint16_t)v11 << 4);
                if (*(uint16_u *)(v12 + 8) == (uint16_t)(v11 >> 16) && *(uint64_u *)v12 != 0) {
                    v6 = v_fsub32x4(*(uint128_t *)(v7 + (v10 << 6)), *(uint128_u *)(a2 + 48));
                    goto L_b9;
                }
                v10 = v10 + 1;
                v9 = v9 + 64;
            } while (v5 != v10);
            v6 = 0;
        }
    L_b9:
        v13 = a1->f0x1b4e_16;
        if (v13 == 0) {
            v14 = 0;
        } else {
            v15 = (void *)a1->f0x1b30_64;
            v16 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v17 = v15 + 32;
            v18 = 0;
            do {
                v19 = *(uint32_u *)v17;
                v20 = v16 + ((uint32_t)(uint16_t)v19 << 4);
                if (*(uint16_u *)(v20 + 8) == (uint16_t)(v19 >> 16) && *(uint64_u *)v20 != 0) {
                    v14 = v_fsub32x4(*(uint128_t *)(v15 + (v18 << 6)), *(uint128_u *)(a2 + 48));
                    goto L_b16;
                }
                v18 = v18 + 1;
                v17 = v17 + 64;
            } while (v13 != v18);
            v14 = 0;
        }
    L_b16:
        v21 = v_shuffle32x4(v6, 0, 0, 1, 6, 3);
        v22 = v_shuffle32x4(v14, 0, 0, 1, 6, 3);
        a1->f0x3670_64 = 0;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) != 0) {
            v23 = local_58;
            v24 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v28 = v_fcmp_olt32x4(0, v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v21);
            v29 = v_shuffle32x4(v_fmul32x4(v23, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v31) > -1.0f)) {
                v32 = 3.1415927f;
            } else if (!(1.0f > as_f32((uint32_t)v31))) {
                v32 = 0.0f;
            } else {
                v32 = as_f32((uint32_t)as_u128(acosf(v31)));
            }
            v33 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_shuffle32x4(v23, v23, 1, 2, 4, 7)));
            v34 = v_shuffle64x2(v33, v33, 1, 2);
            v35 = v32 * as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) == 0.0f), 0, 32) & 0x3f800000));
            a1->f0x3670_f32 = v35;
            if (0.3f > v35) {
                a1->f0x3670_32 = 0x3e99999a;
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 7) != 0) {
            v36 = local_58;
            v37 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = v_fcmp_olt32x4(0, v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v22);
            v42 = v_shuffle32x4(v_fmul32x4(v41, v36), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v44) > -1.0f)) {
                v45 = 0x40490fdb;
            } else if (!(1.0f > as_f32((uint32_t)v44))) {
                v45 = 0;
            } else {
                v45 = acosf(v44);
            }
            v46 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7)), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_shuffle32x4(v36, v36, 1, 2, 4, 7)));
            v47 = v_shuffle64x2(v46, v46, 1, 2);
            v48 = as_f32((uint32_t)v45) * as_f32((uint32_t)v_select32x4(insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) == 0.0f), 0, 32) & 0x3f800000));
            a1->f0x3674_f32 = v48;
            if (v48 > -0.3f) {
                a1->f0x3674_32 = 0xbe99999a;
            }
        }
    }
    sub_144e71130(a1->f0x1aa8_32);
    a1->f0x1aae_16 = 0;
    a1->f0x1ab0_32 = 0;
    v49 = (void *)a1->f0x1a90_64;
    if (v49 != NULL) {
        memset(v49, 0, (uint32_t)a1->f0x1aac_16 << 6);
        if (a1->f0x1aac_16 != 0) {
            v50 = 0;
            v51 = 42;
            do {
                v50 = v50 + 1;
                v52 = a1->f0x1a90_64 + v51;
                *(uint64_u *)(v52 - 10) = 0xffffffff00000000;
                *(uint8_t *)v52 = 0;
                *(uint16_u *)(v52 - 2) = 0xffff;
                v51 = v51 + 64;
            } while (v50 < a1->f0x1aac_16);
        }
    }
    sub_144e71130(a1->f0x1b48_32);
    a1->f0x1b4e_16 = 0;
    a1->f0x1b50_32 = 0;
    v53 = (void *)a1->f0x1b30_64;
    if (v53 != NULL) {
        memset(v53, 0, (uint32_t)a1->f0x1b4c_16 << 6);
        if (a1->f0x1b4c_16 != 0) {
            v54 = 0;
            v55 = 42;
            do {
                v54 = v54 + 1;
                v56 = a1->f0x1b30_64 + v55;
                *(uint64_u *)(v56 - 10) = 0xffffffff00000000;
                *(uint8_t *)v56 = 0;
                *(uint16_u *)(v56 - 2) = 0xffff;
                v55 = v55 + 64;
            } while (v54 < a1->f0x1b4c_16);
        }
    }
    sub_144e71130(a1->f0x1ad0_32);
    a1->f0x1ad6_16 = 0;
    a1->f0x1ad8_32 = 0;
    v57 = (void *)a1->f0x1ab8_64;
    if (v57 != NULL) {
        memset(v57, 0, (uint32_t)a1->f0x1ad4_16 << 6);
        if (a1->f0x1ad4_16 != 0) {
            v58 = 0;
            v59 = 42;
            do {
                v58 = v58 + 1;
                v60 = a1->f0x1ab8_64 + v59;
                *(uint64_u *)(v60 - 10) = 0xffffffff00000000;
                *(uint8_t *)v60 = 0;
                *(uint16_u *)(v60 - 2) = 0xffff;
                v59 = v59 + 64;
            } while (v58 < a1->f0x1ad4_16);
        }
    }
    sub_144e71130(a1->f0x1b70_32);
    a1->f0x1b76_16 = 0;
    a1->f0x1b78_32 = 0;
    v61 = (void *)a1->f0x1b58_64;
    if (v61 != NULL) {
        memset(v61, 0, (uint32_t)a1->f0x1b74_16 << 6);
        if (a1->f0x1b74_16 != 0) {
            v62 = 0;
            v63 = 42;
            do {
                v62 = v62 + 1;
                v64 = a1->f0x1b58_64 + v63;
                *(uint64_u *)(v64 - 10) = 0xffffffff00000000;
                *(uint8_t *)v64 = 0;
                *(uint16_u *)(v64 - 2) = 0xffff;
                v63 = v63 + 64;
            } while (v62 < a1->f0x1b74_16);
        }
    }
    sub_144e71130(a1->f0x1af8_32);
    a1->f0x1afe_16 = 0;
    a1->f0x1b00_32 = 0;
    v65 = (void *)a1->f0x1ae0_64;
    if (v65 != NULL) {
        memset(v65, 0, (uint32_t)a1->f0x1afc_16 << 6);
        if (a1->f0x1afc_16 != 0) {
            v66 = 0;
            v67 = 42;
            do {
                v66 = v66 + 1;
                v68 = a1->f0x1ae0_64 + v67;
                *(uint64_u *)(v68 - 10) = 0xffffffff00000000;
                *(uint8_t *)v68 = 0;
                *(uint16_u *)(v68 - 2) = 0xffff;
                v67 = v67 + 64;
            } while (v66 < a1->f0x1afc_16);
        }
    }
    sub_144e71130(a1->f0x1b98_32);
    a1->f0x1b9e_16 = 0;
    a1->f0x1ba0_32 = 0;
    v69 = (void *)a1->f0x1b80_64;
    if (v69 != NULL) {
        memset(v69, 0, (uint32_t)a1->f0x1b9c_16 << 6);
        if (a1->f0x1b9c_16 != 0) {
            v70 = 0;
            v71 = 42;
            do {
                v70 = v70 + 1;
                v72 = a1->f0x1b80_64 + v71;
                *(uint64_u *)(v72 - 10) = 0xffffffff00000000;
                *(uint8_t *)v72 = 0;
                *(uint16_u *)(v72 - 2) = 0xffff;
                v71 = v71 + 64;
            } while (v70 < a1->f0x1b9c_16);
        }
    }
    sub_144e71130(a1->f0x1b20_32);
    a1->f0x1b26_16 = 0;
    a1->f0x1b28_32 = 0;
    v73 = (void *)a1->f0x1b08_64;
    if (v73 != NULL) {
        memset(v73, 0, (uint32_t)a1->f0x1b24_16 << 6);
        if (a1->f0x1b24_16 != 0) {
            v74 = 0;
            v75 = 42;
            do {
                v74 = v74 + 1;
                v76 = a1->f0x1b08_64 + v75;
                *(uint64_u *)(v76 - 10) = 0xffffffff00000000;
                *(uint8_t *)v76 = 0;
                *(uint16_u *)(v76 - 2) = 0xffff;
                v75 = v75 + 64;
            } while (v74 < a1->f0x1b24_16);
        }
    }
    sub_144e71130(a1->f0x1bc0_32);
    a1->f0x1bc6_16 = 0;
    a1->f0x1bc8_32 = 0;
    v77 = (void *)a1->f0x1ba8_64;
    if (v77 != NULL) {
        memset(v77, 0, (uint32_t)a1->f0x1bc4_16 << 6);
        if (a1->f0x1bc4_16 != 0) {
            v78 = 0;
            v79 = 42;
            do {
                v78 = v78 + 1;
                v80 = a1->f0x1ba8_64 + v79;
                *(uint64_u *)(v80 - 10) = 0xffffffff00000000;
                *(uint8_t *)v80 = 0;
                *(uint16_u *)(v80 - 2) = 0xffff;
                v79 = v79 + 64;
            } while (v78 < a1->f0x1bc4_16);
        }
    }
    return;
}
