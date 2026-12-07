#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fd510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fd380.h"
#include "americas/src/sub_story/game/peds/peds_145239920.h"

int16_t sub_1411fd510(struct s_1411fd510_0 *a1, void *a2, struct s_1411fd510_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12)
{
    uint64_t v1, v4, v5, v16, v19, v27, v52, v54, v59, v78, v79;
    uint32_t v2, v3, v50, v55, v56, v60, v63, v64;
    uint128_t v6, v7, v8, v9, v12, v13, v14, v15, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    struct s_1411fd510_33 *v10;
    struct s_1411fd510_40 *v11;
    uint16_t v17, v77;
    struct s_1411fd510_41 *v18;
    struct s_1411fd510_38 *v53;
    struct s_1411fd510_34 *v57;
    struct s_1411fd510_35 *v58;
    uint8_t v61, v75, v80;
    struct s_1411fd510_37 *v62;
    struct s_1411fd510_36 *v76;
    uint64_t local_f0;
    uint8_t local_e8[16];

    v1 = a8;
    v2 = a11;
    v3 = a10;
    sub_145239920(a1, a12);
    a1->f0x14_32 = v3;
    a1->f0x18_32 = v2;
    a1->f0x20_8 = a1->f0x20_8 & 0xfe;
    v4 = (uint32_t)(uint16_t)v1 << 4;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4;
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v1 >> 16)) {
        v6 = 0;
        v7 = 0x3f80000000000000;
        v8 = 0x3f800000;
        v9 = u128(0x3f800000, 0x0);
    } else {
        v10 = *(ptr_u *)v5;
        if (v10 != NULL) {
            v11 = *(ptr_u *)(v10->f0x8_64 + 32);
            if (v11 == NULL) {
                v12 = 0x3f800000;
                v13 = 0x3f80000000000000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0;
            } else if (v11->f0x10_8 != 6) {
                v12 = 0x3f800000;
                v13 = 0x3f80000000000000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0;
            } else {
                local_f0 = (uint64_t)v11;
                v16 = v1 >> 32;
                if ((uint16_t)(v1 >> 32) == 0xfffe) {
                    v12 = 0x3f800000;
                    v13 = 0x3f80000000000000;
                    v14 = u128(0x3f800000, 0x0);
                    v15 = 0;
                } else {
                    v17 = (uint16_t)sub_1403dc2f0(v10, v16);
                    if (v17 == 0xffff) {
                        v12 = 0x3f800000;
                        v13 = 0x3f80000000000000;
                        v14 = u128(0x3f800000, 0x0);
                        v15 = 0;
                    } else {
                        v18 = (struct s_1411fd510_41 *)local_f0;
                        if (v17 >= v18->f0x9a_16) {
                            v12 = 0x3f800000;
                            v13 = 0x3f80000000000000;
                            v14 = u128(0x3f800000, 0x0);
                            v15 = 0;
                        } else {
                            v19 = v18->f0x78_64 + ((uint32_t)v17 << 6);
                            v12 = *(uint128_t *)v19;
                            v13 = *(uint128_t *)(v19 + 16);
                            v14 = *(uint128_t *)(v19 + 32);
                            v15 = *(uint128_t *)(v19 + 48);
                        }
                    }
                }
            }
            v20 = *(uint128_t *)((void *)v10 + 128);
            v21 = *(uint128_t *)((void *)v10 + 80);
            v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v20);
            v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v25 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24);
            v26 = v_fround_rtz32x4(v_fmul32x4(v23, v25));
            v27 = v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
            v28 = ((uint128_t)v27 << 64) | v27;
            v29 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v28, 0, 1, 2, 4);
            v30 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v34 = v_shuffle32x4(0, *(uint128_u *)((void *)v10 + 96), 4, 5, 6, 3);
            v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
            v36 = rcpps(v35);
            v37 = v_select32x4(v_fcmp_oeq32x4(v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36));
            v38 = v_fmul32x4(v12, v37);
            v39 = v_fmul32x4(v13, v37);
            v40 = v_fmul32x4(v37, v14);
            v41 = (uint32_t)v38;
            v42 = (uint32_t)v39;
            v43 = (uint32_t)v40;
            v44 = (uint32_t)v15;
            v45 = v_shuffle32x4(0, *(uint128_u *)((void *)v10 + 112), 4, 5, 6, 3);
            v46 = v_fmuladd32x4(v45, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v21, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v29)));
            v47 = v_shuffle32x4(v46, v28, 0, 1, 2, 4);
            v48 = v_fround_rtz32x4(v_fmul32x4(v47, v25));
            v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
            v6 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v47), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v29), 0, 1, 2, 7);
            v7 = v_shuffle32x4(v_fmuladd32x4(v45, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v21))), 0, 0, 1, 2, 7);
            v8 = v_fmuladd32x4(v45, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v21)));
            v9 = v_shuffle32x4(v_fmuladd32x4(v45, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v21))), 0, 0, 1, 2, 7);
        } else {
            v6 = 0;
            v7 = 0x3f80000000000000;
            v8 = 0x3f800000;
            v9 = u128(0x3f800000, 0x0);
        }
    }
    v50 = a1->f0x140_32;
    v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v52 = (uint64_t)v50 & 0x1ffff;
    if (v52 != 0x1ffff) {
        v53 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v50 >> 17) & 0x1f) << 3));
        if (v53 == NULL) {
            v54 = 0;
        } else {
            v55 = v53->f0x30_32;
            v56 = *(uint32_u *)(v53->f0x28_64 + (v52 << 2));
            v54 = (((v50 >> 22) ^ ((v56 >> 17) & 0x3ff)) | ((v56 & v55) ^ v55)) == 0 ? v53->f0x8_32 * (uint32_t)v52 + v53->f0x0_64 : 0;
        }
    } else {
        v54 = 0;
    }
    v57 = (struct s_1411fd510_34 *)a7;
    v58 = (struct s_1411fd510_35 *)a6;
    v59 = a5;
    if (v54 != (uint64_t)a3) {
        if (a3 == NULL) {
            v60 = 0x1ffff;
        } else {
            v61 = a3->f0x30_8;
            v62 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v61 << 3));
            v63 = (uint32_t)(((uint64_t)a3 - v62->f0x0_64) / v62->f0x8_32) & 0x1ffff;
            v60 = (((uint32_t)v61 & 0x1f) << 17) | v63 | ((*(uint32_u *)(v62->f0x28_64 + ((uint64_t)v63 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x140_32 = v60;
    }
    v64 = a9;
    v65 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
    v66 = v_fsub32x4(*(uint128_t *)a4, v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v6));
    v67 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
    v68 = v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v69 = v_shuffle32x4(v67, v65, 0, 4, 1, 5);
    v70 = v_shuffle32x4(v67, v65, 2, 6, 3, 7);
    v71 = (uint32_t)v66;
    *(uint128_t *)((void *)a1 + 208) = v_fmuladd32x4(v68, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v70, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v69)));
    v72 = v58->f0x0_32;
    v73 = v58->f0x4_32;
    v74 = v58->f0x8_32;
    *(uint128_t *)((void *)a1 + 224) = v_fmuladd32x4(v68, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v69)));
    *(uint128_t *)((void *)a1 + 240) = *(uint128_t *)v59;
    a1->f0x128_64 = v57->f0x10_64;
    v75 = 255;
    *(uint128_u *)((void *)a1 + 280) = *(uint128_u *)v57;
    v76 = *(ptr_u *)&g_14abbf348;
    v77 = 0xffff;
    v78 = v76->f0x28_64 + v4;
    if (*(uint16_u *)(v78 + 8) != (uint16_t)(v1 >> 16)) {
        v79 = 0;
        v80 = 0;
    } else {
        v59 = *(uint64_u *)v78;
        if (v59 != 0) {
            VCALL(a2, 34)(a2, local_e8, v59, v1);
            v79 = *(uint64_u *)local_e8;
            v77 = *(uint16_u *)&local_e8[8];
            v75 = *(uint8_t *)&local_e8[10];
            v80 = *(uint8_t *)&local_e8[11];
            v59 = *(uint32_u *)&local_e8[12];
        } else {
            v79 = 0;
            v80 = 0;
        }
    }
    a1->f0x100_64 = v79;
    a1->f0x108_16 = v77;
    a1->f0x10a_8 = v75;
    a1->f0x10b_8 = v80;
    a1->f0x10c_32 = v59;
    a1->f0x110_32 = v64;
    return v77;
}
