#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443127f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/renderer/renderer_141407ea0.h"
#include "americas/src/sub_story/game/camera/camera_141789630.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/scene/scene_1452ae040.h"

void sub_1443127f0(struct s_1443127f0_0 *a1)
{
    uint32_t v1, v3, v4, v9, v12, v13, v15, v18, v19;
    struct s_1443127f0_32 *v2;
    void *v5, *v6, *v7, *v20, *v22;
    struct s_141789630_0 *v8;
    uint64_t v10, v14, v16, v21;
    struct s_1443127f0_33 *v11;
    struct s_1443127f0_34 *v17;
    uint128_t v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101;
    struct s_1443127f0_35 *v102;
    uint8_t local_118[107];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = (struct s_141789630_0 *)sub_14504f500(*(uint32_u *)v7);
    if (v8 != NULL) {
        v9 = a1->f0x8_32;
        if (v9 == 0x1ffff) {
            v10 = 0;
            sub_143b02ae0(v8, ((struct s_140001440_32 *)(v6)), v10);
        } else {
            v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v12 = v9 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) {
                v14 = 0;
            } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                v14 = 0;
            } else {
                v14 = v12 * v11->f0x8_32 + v11->f0x0_64;
            }
            sub_143b02ae0(v8, ((struct s_140001440_32 *)(v6)), v14);
        }
    }
    v15 = a1->f0x4_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 != 0x1ffff) {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v17 != NULL) {
            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                v19 = v17->f0x30_32;
                if ((v18 & v19) == v19) {
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        v21 = (uint32_t)v16 * v17->f0x8_32;
                        *(uint32_u *)&local_118[100] = 0;
                        *(uint8_t *)&local_118[106] = 0;
                        v22 = ((char *)(v20)) + v21;
                        *(ptr_u *)local_118 = v22;
                        *(uint64_u *)&local_118[8] = 0xffffffff00000000;
                        *(uint64_u *)&local_118[16] = 0xffffffffffffffff;
                        *(uint128_t *)&local_118[64] = 0;
                        *(uint64_u *)&local_118[80] = 0;
                        *(uint64_u *)&local_118[88] = 0x3f80000000000000;
                        *(uint16_u *)&local_118[104] = 0;
                        v23 = *(uint128_t *)(((char *)(v22)) + 112);
                        v24 = *(uint128_t *)(((char *)(v22)) + 80);
                        v25 = *(uint128_t *)(((char *)(v22)) + 64);
                        v26 = *(uint128_t *)(((char *)(v22)) + 96);
                        v27 = v_shuffle32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v29 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v28, v28, 1, 3)), 0x4200000042000000, v_fneg32x4(v23)), *(uint128_u *)(((char *)((void *)a1)) + 64));
                        v30 = v_shuffle32x4(v_fmul32x4(v29, v25), 0, 0, 1, 2, 7);
                        v31 = v_shuffle32x4(v_fmul32x4(v29, v24), 0, 0, 1, 2, 7);
                        v32 = v_shuffle32x4(v_fmul32x4(v29, v26), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
                        v34 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
                        v35 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
                        v36 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
                        v37 = v_shuffle32x4(v36, v35, 0, 4, 1, 5);
                        v38 = v_shuffle32x4(v36, v35, 2, 6, 3, 7);
                        v39 = v_fmuladd32x4(v27, v27, v_fmuladd32x4(v38, v38, v_fmul32x4(v37, v37)));
                        v40 = rsqrtps(v39);
                        v41 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                        v43 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40);
                        v44 = (uint32_t)v43;
                        v45 = v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v26);
                        v46 = v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v24);
                        v47 = v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v25);
                        v48 = v_shuffle32x4(v45, v_shuffle32x4(v47, v46, 0, 5, 2, 3), 4, 5, 2, 3);
                        v49 = v_shuffle32x4(v_shuffle32x4(v47, v46, 4, 5, 2, 3), v45, 0, 5, 2, 3);
                        v50 = v_shuffle32x4(v49, v49, 1, 2, 4, 4);
                        v51 = v_fadd32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 6), v_shuffle32x4(v48, v48, 1, 2, 4, 5));
                        v52 = v_fadd32x4(v51, v_shuffle32x4(v48, v48, 0, 1, 6, 4));
                        v53 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v48, v51), v52, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v54 = rsqrtps(v53);
                        v55 = v_shuffle32x4(v46, v46, 1, 1, 5, 5);
                        v56 = v_shuffle32x4(v45, v45, 2, 2, 6, 6);
                        v57 = v_shuffle32x4(v_shuffle32x4(v46, v45, 4, 5, 2, 3), v47, 2, 0, 5, 4);
                        v58 = (uint32_t)v47;
                        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                        v60 = v_fadd32x4(v57, v50);
                        v61 = v_fsub32x4(v57, v50);
                        v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v63 = v_shuffle32x4(v60, v61, 4, 1, 2, 3);
                        v64 = v_shuffle32x4(v60, v61, 0, 5, 2, 3);
                        v65 = (uint32_t)v62;
                        v66 = (uint32_t)v_fcmp_olt32x4(0, v52);
                        v67 = v_select32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v_shuffle32x4(v61, v53, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v59, v56) & v_fcmp_olt32x4(v55, v56), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v60, v61, 1, 0, 6, 6), v53, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v59, v55), v_fmul32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v64, v64, 1, 2), v53, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v63, v63, 0, 2, 5, 4), v53, 4, 1, 2, 3)))));
                        v68 = v_fmul32x4(v67, v67);
                        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                        v71 = rsqrtps(v70);
                        v72 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                        v73 = *(uint128_t *)(((char *)((void *)a1)) + 32);
                        v74 = *(uint128_t *)&a1->f0x10_32;
                        v75 = v_fcmp_oeq32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), 0) | v_fmul32x4(v67, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71));
                        v76 = v_shuffle32x4(v72, v_shuffle32x4(v74, v73, 0, 5, 2, 3), 4, 5, 2, 3);
                        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 6), v_shuffle32x4(v76, v76, 1, 2, 4, 5));
                        v78 = v_fadd32x4(v77, v_shuffle32x4(v76, v76, 0, 1, 6, 4));
                        v79 = (uint32_t)v75;
                        v80 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v76, v77), v78, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v81 = (uint32_t)v_fcmp_olt32x4(0, v78);
                        v82 = rsqrtps(v80);
                        v83 = v_shuffle32x4(v_shuffle32x4(v73, v72, 4, 5, 2, 3), v74, 2, 0, 5, 4);
                        v84 = v_shuffle32x4(v_shuffle32x4(v74, v73, 4, 5, 2, 3), v72, 0, 5, 2, 3);
                        v85 = v_shuffle32x4(v84, v84, 1, 2, 4, 4);
                        v86 = v_fadd32x4(v83, v85);
                        v87 = v_fsub32x4(v83, v85);
                        v88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v89 = a1->f0x38_32;
                        v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
                        v91 = v_shuffle32x4(v86, v87, 4, 1, 2, 3);
                        v92 = v_shuffle32x4(v86, v87, 0, 5, 2, 3);
                        v93 = (uint32_t)v88;
                        v94 = a1->f0x10_32;
                        v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                        v96 = a1->f0x24_32;
                        v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
                        *(uint128_t *)&local_118[32] = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
                        v98 = v_select32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v88, v88, 3, 3, 7, 7), v_shuffle32x4(v87, v80, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v97, v90) & v_fcmp_olt32x4(v95, v90), v_fmul32x4(v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v86, v87, 1, 0, 6, 6), v80, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v95, v97), v_fmul32x4(v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v92, v92, 1, 2), v80, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v91, v91, 0, 2, 5, 4), v80, 4, 1, 2, 3), v_shuffle32x4(v93, v93, 0, 0, 0, 0)))));
                        v99 = v98 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v100 = v_shuffle32x4(v99, v98, 0, 5, 2, 7);
                        v101 = v_shuffle32x4(v99, v98, 4, 1, 2, 7);
                        *(uint128_t *)&local_118[48] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6)), v_shuffle32x4(v101, v101, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_shuffle64x2(v98, v99, 1, 2), v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v100, v100, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v75, v75, 3, 3, 7, 7), v98))))));
                        *(uint32_u *)&local_118[96] = 8;
                        sub_1412854e0(((uint64_t)(v6)), local_118);
                        return;
                    }
                }
            }
        }
    }
    sub_14031ebd0(((struct class_1462e6510 *)(v6)), 0);
    *(uint128_t *)local_118 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v6))->class_14633e180__vf47_off1(local_118, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, 0);
    v102 = (struct s_1443127f0_35 *)sub_144dd11e0(*(uint32_u *)v7);
    if (v102 != NULL) {
        v102->f0x220_32 = (v102->f0x220_32 & 0xfffffffc) | 2;
        ((struct class_146528920 *)((struct class_146528920 *)v102))->vf59(1, 0, 0);
        v102->f0x304_8 = v102->f0x304_8 | 0x20;
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v6))->class_14633e180__vf41_off1(0, 0, 6); return;
    }
    return;
}
