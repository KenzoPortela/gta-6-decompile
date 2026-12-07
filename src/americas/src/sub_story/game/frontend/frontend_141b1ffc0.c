#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1ffc0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_14001c590.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/renderer/renderer_141415480.h"
#include "americas/src/sub_story/game/frontend/frontend_141b20700.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int8_t sub_141b1ffc0(void *a1, struct s_141b1ffc0_1 *a2, void *a3)
{
    void *v1, *v70, *v71, *v72, *v98, *v100;
    uint64_t v2, v6;
    uint8_t v3;
    struct s_14001c590_0 *v4;
    struct s_141b1ffc0_32 *v5;
    uint128_t v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v99, v101, v102;
    struct s_141b1ffc0_33 *v8;
    struct s_144ec07b0_0 *v9;
    v256_t v97;
    uint8_t local_108[64];

    if (a2 != NULL) {
        v1 = (void *)((uint64_t)a1 & 0xfffffffffffffff0);
        if (v1 != NULL) {
            v2 = class_1462e6510__vf36((struct class_1462e6510 *)v1);
            if (v2 != 0) {
                v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14a95df40 + 192);
                if (v3 != 255) {
                    v4 = *(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16);
                    if (v4 != NULL) {
                        v5 = (struct s_141b1ffc0_32 *)sub_14001c590(v4, 0x6521894a);
                        if (v5 != NULL) {
                            v6 = sub_141415480(v1, v5->f0x34_32);
                            if ((int32_t)v6 < 0) {
                                v7 = 0;
                            } else {
                                v8 = *(ptr_u *)(v2 + 128);
                                if (v8 == NULL) {
                                    v7 = 0;
                                } else {
                                    v9 = (struct s_144ec07b0_0 *)v8->f0x40_64;
                                    if (v9 == NULL) {
                                        v7 = 0;
                                    } else {
                                        *(uint64_u *)local_108 = 0x3f800000;
                                        *(uint64_u *)&local_108[8] = 0;
                                        *(uint64_u *)&local_108[16] = 0x3f80000000000000;
                                        *(uint64_u *)&local_108[24] = 0;
                                        *(uint64_u *)&local_108[32] = 0;
                                        *(uint64_u *)&local_108[40] = 0x3f800000;
                                        sub_144ec07b0(v9, (uint32_t)v6, local_108);
                                        v10 = *(uint128_t *)local_108;
                                        v11 = *(uint128_t *)&local_108[16];
                                        v12 = *(uint128_t *)&local_108[32];
                                        v13 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
                                        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 6), v_shuffle32x4(v13, v13, 1, 2, 4, 5));
                                        v15 = v_fadd32x4(v14, v_shuffle32x4(v13, v13, 0, 1, 6, 4));
                                        v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v13, v14), v15, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v17 = rsqrtps(v16);
                                        v18 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
                                        v19 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
                                        v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 4);
                                        v21 = v_fadd32x4(v18, v20);
                                        v22 = v_fsub32x4(v18, v20);
                                        v23 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
                                        v24 = *(uint32_u *)&local_108[40];
                                        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                                        v26 = v_shuffle32x4(v21, v22, 4, 1, 2, 3);
                                        v27 = v_shuffle32x4(v21, v22, 0, 5, 2, 3);
                                        v28 = (uint32_t)v23;
                                        v29 = *(uint32_u *)local_108;
                                        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                                        v31 = *(uint32_u *)&local_108[20];
                                        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                                        v33 = (uint32_t)v_fcmp_olt32x4(0, v15);
                                        v7 = v_select32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_shuffle32x4(v22, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v25) & v_fcmp_olt32x4(v32, v25), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v21, v22, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v30, v32), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v16, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v16, 4, 1, 2, 3)))));
                                    }
                                }
                            }
                            v34 = *(uint128_t *)v5;
                            v35 = (uint32_t)v7;
                            v36 = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
                            v37 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v38 = v_shuffle32x4(v37, v34, 0, 5, 2, 7);
                            v39 = v_shuffle32x4(v37, v34, 4, 1, 2, 7);
                            v40 = v_fmuladd32x4(v36, v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_shuffle64x2(v34, v37, 1, 2), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v7, v7, 3, 3, 7, 7), v34))));
                            v41 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x200000001), v_eq32x4(v36, v36)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2ebf3504f3, 0x3f3504f2333bbd2e), u128(0xb33bbd2e3f3504f3, 0xbf3504f2b33bbd2e));
                            v42 = (uint32_t)v41;
                            v43 = v_shuffle32x4(u128(0x3f8000003f3504f3, 0x3f3504f33f800000), v41, 2, 2, 6, 6);
                            v44 = v_shuffle32x4(v41, u128(0x3f8000003f3504f3, 0x3f3504f33f800000), 2, 2, 6, 6);
                            v45 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v43, v43, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(u128(0x3f8000003f3504f3, 0x3f3504f33f800000), v41, 1, 1, 5, 5), v_shuffle32x4(v42, v42, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v41, u128(0x3f8000003f3504f3, 0x3f3504f33f800000), 1, 1, 5, 5), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v44, v44, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                            if ((v_fcmp_une32x4(v45, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v46 = v_fmul32x4(v45, v45);
                                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                v49 = rsqrtps(v48);
                                v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45);
                            }
                            v50 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v51 = (uint32_t)v40;
                            v52 = v_shuffle32x4(v50, v45, 0, 5, 2, 7);
                            v53 = v_shuffle32x4(v50, v45, 4, 1, 2, 7);
                            v54 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_shuffle32x4(v53, v53, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_shuffle64x2(v45, v50, 1, 2), v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v52, v52, 3, 2, 5, 4), v_fmul32x4(v45, v_shuffle32x4(v40, v40, 3, 3, 7, 7)))));
                            if ((v_fcmp_une32x4(v54, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v55 = v_fmul32x4(v54, v54);
                                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                v58 = rsqrtps(v57);
                                v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v54);
                            }
                            v59 = v_fadd32x4(v54, v54);
                            v60 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
                            v61 = v_shuffle32x4(v54, v54, 3, 3, 7, 7);
                            v62 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
                            v63 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
                            v64 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
                            v65 = v_fmuladd32x4(v62, v59, v_fmul32x4(v63, v61));
                            v66 = v_fmuladd32x4(v_fneg32x4(v61), v64, v_fmul32x4(v60, v59));
                            v67 = v_fmuladd32x4(v_fneg32x4(v64), v62, v_fneg32x4(v_fmuladd32x4(v60, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v68 = v_shuffle32x4(v67, v_shuffle32x4(v65, v66, 0, 5, 2, 3), 4, 5, 2, 3);
                            *(uint128_t *)a3 = v_shuffle32x4(v66, v_shuffle32x4(v67, v65, 0, 5, 2, 3), 4, 5, 2, 3);
                            v69 = v_shuffle32x4(v65, v_shuffle32x4(v66, v67, 0, 5, 2, 3), 4, 5, 2, 3);
                            v70 = a3 + 16;
                            *(uint128_t *)v70 = v69;
                            v71 = a3 + 32;
                            *(uint128_t *)v71 = v68;
                            v72 = (void *)a2->f0x10_64;
                            *(uint128_t *)(a3 + 48) = *(uint128_t *)(v72 + 304);
                            v73 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                            v76 = rsqrtps(v75);
                            v77 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v68);
                            v78 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
                            *(uint128_t *)v71 = v77;
                            v79 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
                            v80 = v_fmuladd32x4(v_fneg32x4(v79), v_shuffle32x4(v69, v69, 2, 0, 5, 7), v_fmul32x4(v78, v_shuffle32x4(v69, v69, 1, 2, 4, 7)));
                            v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                            v84 = rsqrtps(v83);
                            v85 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v80);
                            *(uint128_t *)a3 = v85;
                            *(uint128_t *)v70 = v_fmuladd32x4(v_fneg32x4(v78), v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7), v79));
                            return 1;
                        }
                    }
                }
            }
            v86 = *(uint128_t *)(v1 + 112);
            v87 = *(uint32_u *)(v1 + 64);
            v88 = *(uint32_u *)(v1 + 68);
            v89 = *(uint32_u *)(v1 + 72);
            v90 = *(uint32_u *)(v1 + 80);
            v91 = *(uint32_u *)(v1 + 84);
            v92 = *(uint32_u *)(v1 + 88);
            v93 = *(uint32_u *)(v1 + 96);
            v94 = *(uint32_u *)(v1 + 100);
            v95 = *(uint32_u *)(v1 + 104);
            v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v86, v86, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            sub_141b20700(a2->f0x10_64, local_108);
            v97 = *(v256_u *)&local_108[32];
            *(v256_u *)a3 = *(v256_u *)local_108;
            v98 = a3 + 32;
            *(v256_u *)v98 = v97;
            v99 = *(uint128_t *)a3;
            v100 = a3 + 16;
            v101 = *(uint128_t *)v100;
            v102 = *(uint128_t *)v98;
            *(uint128_t *)a3 = v_fmuladd32x4(v102, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v99, v_shuffle32x4(v87, v87, 0, 0, 0, 0))));
            *(uint128_t *)v100 = v_fmuladd32x4(v102, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v99)));
            *(uint128_t *)v98 = v_fmuladd32x4(v102, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v99)));
            *(uint128_t *)(a3 + 48) = v_fmuladd32x4(v_shuffle64x2(v96, v96, 1, 3), 0x4200000042000000, v86);
            return 0;
        }
    }
    *(uint64_u *)a3 = 0x3f800000;
    *(uint64_u *)(a3 + 8) = 0;
    *(uint64_u *)(a3 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a3 + 24) = 0;
    *(uint64_u *)(a3 + 32) = 0;
    *(uint64_u *)(a3 + 40) = 0x3f800000;
    *(uint128_t *)(a3 + 48) = 0;
    return 0;
}
