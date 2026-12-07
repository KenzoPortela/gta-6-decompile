#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144794340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_144794340(struct s_144794340_0 *a1, struct s_144794340_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    int32_t v1, v5, v6, v7, v8, v9, v21, v51, v61, v63, v64, v65, v66, v67, v79, v80;
    v256_t v2, v16;
    uint128_t v3, v4, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v48, v49, v54, v56, v57, v58, v59, v62;
    void *v10, *v13, *v47, *v50, *v53, *v60, *v77, *v78;
    uint64_t v11, v22, v46, v52, v55, v68, v73, v75;
    uint16_t v12, v14, v69, v74, v76;
    uint8_t v15, v70, v71, v72;
    bool v43;
    uint64_t local_c0;
    uint8_t local_b8[32];

    v1 = *(uint32_u *)a2->f0x10_64;
    if (__builtin_expect(!!(a1->f0x934_32 == v1), 0)) {
        v2 = *(v256_u *)((void *)a1 + 1296);
        v3 = trunc128_256(v2);
        v4 = extract128_256(v2, 128);
        *(v256_u *)local_b8 = concat256_128(v4, v3);
    } else {
        if ((uint16_t)v1 == 0) {
            v5 = 0xffffffff;
        } else {
            v6 = a1->f0x0_32;
            if (v6 == 0) {
                v5 = 0xffffffff;
            } else {
                v7 = v6 - 1;
                v8 = (uint32_t)(uint16_t)v1 * 0x85ebca6b;
                v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                v10 = (void *)a1 + 8;
                v11 = ((v9 >> 16) ^ v9) & v7;
                v12 = *(uint16_u *)((void *)a1 + (v11 << 2) + 8);
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v12 != 0);
                if (__builtin_expect(!!(((v12 == (uint16_t)v1) | (v12 == 0)) == 0), 1)) {
                    v13 = (void *)a1 + 12;
                    for (;;) {
                        v11 = (uint32_t)(((uint64_t)v13 + (v11 << 2) - (uint64_t)v10) >> 2) & v7;
                        v14 = *(uint16_u *)(v10 + (v11 << 2));
                        v15 = v14 != 0;
                        rbp = (rbp & 0xffffffffffffff00) | v15;
                        if ((v15 & (v14 != (uint16_t)v1)) == 0) break;
                    }
                }
                if ((uint8_t)rbp == 0) {
                    v5 = 0xffffffff;
                } else {
                    v5 = *(uint8_t *)(v10 + (v11 << 2) + 2);
                }
            }
        }
        if ((int32_t)a1->f0x930_32 <= (int32_t)v5) {
            sub_144e21a40(a1, v5, local_b8);
        } else {
            v16 = *(v256_u *)((void *)a1 + ((int64_t)(int32_t)v5 << 5) + 1328);
            v17 = trunc128_256(v16);
            v18 = extract128_256(v16, 128);
            *(v256_u *)local_b8 = concat256_128(v18, v17);
        }
    }
    v19 = *(uint128_t *)&local_b8[16];
    v20 = *(uint128_t *)a4;
    v21 = a2->f0x4_32;
    v22 = (uint64_t)v21 * 112;
    v23 = v_fsub32x4(v20, v19);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v_fsub32x4(*(uint128_t *)a3, v19)), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rcpps(v28);
    v30 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v23));
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fsub32x4(v20, v_fadd32x4(v19, v30));
    v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v34 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v38 = rsqrtps(v36);
    v39 = rsqrtps(v37);
    v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v36);
    v41 = rsqrtps(v28);
    v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v28);
    v43 = v21 == 0;
    if (v43) {
        v44 = 0;
        v45 = 0;
    } else {
        v45 = 0;
        v46 = 0;
        v44 = 0;
        do {
            v47 = (void *)a2 + v46;
            v45 = v_fadd32x4(v45, *(uint128_u *)(v47 + 96));
            v44 = v_fadd32x4(v44, *(uint128_u *)(v47 + 80));
            v46 = v46 + 112;
        } while (v22 != v46);
    }
    v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v37);
    if ((v_fcmp_olt32x4(v42, v40) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((v_fcmp_olt32x4(v40, v42) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v49 = v44;
        } else {
            v49 = v_fadd32x4(v44, v48);
        }
    } else {
        v49 = v_fsub32x4(v44, v48);
    }
    if (v43) {
        return;
    }
    v50 = (void *)a5;
    v51 = a1->f0x930_32;
    v52 = (uint64_t)a2 + v22 + 16;
    v53 = (void *)a1 + 272;
    local_c0 = (uint64_t)a1 + 12;
    v54 = v_fmul32x4(v44, *(uint128_u *)v50);
    v55 = (uint64_t)a1 + 8;
    v56 = rcpps(v44);
    v57 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56);
    v58 = v_fmul32x4(v57, v45);
    v59 = rcpps(v58);
    v60 = (void *)a2 + 16;
    do {
        v61 = *(uint32_u *)*(uint64_u *)v60;
        if (v61 == -1) goto continue_b30;
        if (__builtin_expect(!!((uint16_t)v61 == 0), 0)) {
            v62 = *(uint128_t *)((void *)a1 + 256);
            v63 = 0xffffffff;
        } else {
            v64 = a1->f0x0_32;
            if (v64 == 0) {
                v62 = *(uint128_t *)((void *)a1 + 256);
                v63 = 0xffffffff;
            } else {
                v65 = v64 - 1;
                v66 = (uint32_t)(uint16_t)v61 * 0x85ebca6b;
                v67 = ((v66 >> 13) ^ v66) * 0xc2b2ae35;
                v68 = ((v67 >> 16) ^ v67) & v65;
                v69 = *(uint16_u *)(v55 + (v68 << 2));
                v70 = v69 != 0;
                rbp = (rbp & 0xffffffffffffff00) | v70;
                v71 = rbp;
                v72 = (v69 != (uint16_t)v61) & v70;
                if (v72 == 1) {
                    v73 = v68;
                    for (;;) {
                        v73 = (uint32_t)((local_c0 + (v73 << 2) - v55) >> 2) & v65;
                        v74 = *(uint16_u *)(v55 + (v73 << 2));
                        v71 = v74 != 0;
                        if (v74 == 0 || v74 == (uint16_t)v61) break;
                    }
                } else {
                    v73 = v68;
                }
                if (v71 == 0) {
                    v75 = 0xffffffffffffffff;
                } else {
                    v75 = *(uint8_t *)(v55 + (v73 << 2) + 2);
                }
                if (v72 != 0) {
                    for (;;) {
                        v68 = (uint32_t)((local_c0 + (v68 << 2) - v55) >> 2) & v65;
                        v76 = *(uint16_u *)(v55 + (v68 << 2));
                        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v76 != 0);
                        if (v76 == 0 || v76 == (uint16_t)v61) break;
                    }
                }
                v62 = *(uint128_t *)(v53 + (v75 << 5) + 16);
                if (__builtin_expect(!!((uint8_t)rbp == 0), 1)) {
                    v63 = 0xffffffff;
                } else {
                    v63 = *(uint8_t *)(v55 + (v68 << 2) + 2);
                }
            }
        }
        if ((a1->f0x9c0_32 >> (v63 & 0x1f)) & 1) {
            v77 = v53 + ((int64_t)(int32_t)v63 << 5);
            v78 = v77 + 28;
            v79 = *(uint32_u *)v78;
            v80 = v51 >= v63 ? v63 : v51;
            *(uint128_t *)(v77 + 16) = v_fmul32x4(v_fmul32x4(v_fmul32x4(v57, v_fmin_x86_32x4(v_fmax_x86_32x4(v49, v_fsub32x4(v44, v54)), v_fadd32x4(v54, v44))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59)), v62);
            *(uint32_u *)v78 = v79;
            a1->f0x930_32 = v80;
            v51 = v80;
        }
    continue_b30:
        v60 = v60 + 112;
    } while ((uint64_t)v60 != v52);
    return;
}
