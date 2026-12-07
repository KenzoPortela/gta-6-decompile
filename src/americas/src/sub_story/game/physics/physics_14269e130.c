#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14269e130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14013f4b0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/physics/physics_1407e0060.h"
#include "americas/src/sub_story/game/script/script_140c95450.h"
#include "americas/src/sub_story/game/renderer/renderer_141e396a0.h"
#include "americas/src/sub_story/game/scene/scene_141f96920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"

void sub_14269e130(struct s_14269e130_0 *a1, struct s_14269e130_1 *a2, struct s_14269e130_2 *a3, uint64_t a4)
{
    struct s_14269e130_34 *v1;
    uint16_t v2, v21, v39, v40, v135;
    int16_t v3, v5, v35, v77, v118;
    uint32_t v4, v7, v9, v22, v24, v26, v96, v101, v102, v105, v107, v109, v131, v132, v136, v137, v139;
    uint64_t v6, v10, v11, v12, v14, v15, v16, v18, v19, v23, v27, v28, v30, v31, v32, v33, v34, v37,
        v38, v41, v42, v43, v44, v45, v46, v48, v56, v78, v85, v86, v87, v95, v104, v121, v123, v125,
        v127, v140, v141, v142, v144, v145, v146, v148, v149, v164;
    void *v8, *v13, *v20, *v25, *v29, *v47, *v49, *v76, *v79, *v80, *v81, *v82, *v83, *v91, *v92, *v94,
        *v98, *v119, *v120, *v122, *v124, *v138, *v147, *v162;
    int64_t v17, v36, v108, v110, v112, v113, v114;
    uint128_t v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v71, v72, v73, v74, v75, v89, v90, v126, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161;
    struct s_14269e130_35 *v70;
    struct s_14269e130_36 *v84;
    float v88, v129, v130, v133;
    int32_t v93;
    struct s_14269e130_37 *v97;
    struct s_14269e130_40 *v99, *v116;
    struct s_14269e130_39 *v100;
    bool v103, v106, v111, v115;
    uint8_t v117, v128;
    struct s_14269e130_42 *v134;
    struct s_14269e130_43 *v143;
    struct s_14269e130_44 *v163;
    uint64_t local_f0;
    uint8_t local_e8[24];
    uint8_t local_d0[16];

    v1 = *(ptr_u *)(a1->f0x18_64 + 24);
    v2 = v1->f0x6c_16;
    if (v2 == 0) {
        return;
    }
    *(uint64_u *)&local_e8[16] = v2;
    v3 = a1->f0x34_16;
    v4 = a2->f0x4_32;
    *(uint64_u *)&local_e8[8] = a4;
    if (v4 >= (uint32_t)v3) {
        v5 = v3;
    } else {
        v6 = (uint32_t)v3;
        if (a2->f0x0_32 >= (uint32_t)v3) {
            v7 = v4;
            v8 = (void *)a2->f0x8_64;
        } else {
            v8 = (void *)sub_144d9c140(16, (v6 << 4) + (v6 << 6));
            v9 = a2->f0x4_32;
            if (v9 != 0) {
                memcpy(v8, a2->f0x8_64, ((uint64_t)v9 << 4) + ((uint64_t)v9 << 6));
            }
            v10 = a2->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            a2->f0x8_64 = (uint64_t)v8;
            a2->f0x0_32 = v3;
            v7 = a2->f0x4_32;
        }
        if (v7 != (uint32_t)v3) {
            v11 = v7;
            v12 = (v11 << 4) + (v11 << 6);
            v13 = v8 + v12;
            v14 = (v6 << 4) + (v6 << 6) - v12;
            do {
                if (v13 != NULL) {
                    *(uint64_u *)v13 = 0xffffffffffff;
                    *(uint64_u *)(v13 + 16) = 0x3f800000;
                    *(uint64_u *)(v13 + 24) = 0;
                    *(uint64_u *)(v13 + 32) = 0x3f80000000000000;
                    *(uint64_u *)(v13 + 40) = 0;
                    *(uint64_u *)(v13 + 48) = 0;
                    *(uint64_u *)(v13 + 56) = 0x3f800000;
                    *(uint128_t *)(v13 + 64) = 0;
                }
                v13 = v13 + 80;
                v14 = v14 - 80;
            } while (v14 != 0);
        }
        v5 = a1->f0x34_16;
    }
    a2->f0x4_32 = v3;
    if (v5 >= 1) {
        v15 = 32;
        v16 = 16;
        v17 = 0;
        do {
            v18 = a1->f0x20_64 + v15;
            v19 = sub_1407e0060(v1, *(uint32_u *)(v18 - 24));
            v20 = (void *)(a2->f0x8_64 + v16);
            *(uint32_u *)(v20 - 16) = v19;
            v21 = *(uint16_u *)(v18 - 6);
            *(uint16_u *)(v20 - 12) = v21;
            *(uint16_u *)(v20 - 10) = *(uint16_u *)v18 - v21;
            sub_144f4f860(v1->f0x28_64, v1->f0x38_64, (uint32_t)v19, v20);
            v17 = v17 + 1;
            v15 = v15 + 112;
            v16 = v16 + 80;
        } while (v17 < (int16_t)a1->f0x34_16);
    }
    v22 = a3->f0x4_32;
    v23 = *(uint64_u *)&local_e8[16];
    if (v22 < (uint32_t)v23) {
        if (a3->f0x0_32 >= (uint32_t)v23) {
            v24 = v22;
            v25 = (void *)a3->f0x8_64;
        } else {
            v25 = (void *)sub_144d9c140(16, (uint32_t)v23 << 5);
            v26 = a3->f0x4_32;
            if (v26 != 0) {
                memcpy(v25, a3->f0x8_64, (uint64_t)v26 << 5);
            }
            v27 = a3->f0x8_64;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            a3->f0x8_64 = (uint64_t)v25;
            a3->f0x0_32 = v23;
            v24 = a3->f0x4_32;
        }
        if (v24 != (uint32_t)v23) {
            v28 = (uint64_t)v24 << 5;
            v29 = v25 + v28;
            v30 = ((uint32_t)v23 << 5) - v28;
            do {
                if (v29 != NULL) {
                    *(uint64_u *)v29 = 0;
                    *(uint128_t *)(v29 + 16) = 0;
                }
                v29 = v29 + 32;
                v30 = v30 - 32;
            } while (v30 != 0);
        }
    }
    v31 = (uint32_t)v23;
    local_f0 = (uint64_t)v1;
    a3->f0x4_32 = v23;
    *(uint64_u *)&local_e8[16] = v23;
    v32 = 16;
    v33 = v31;
    do {
        v34 = a3->f0x8_64 + v32;
        *(uint32_u *)(v34 - 12) = 0;
        *(uint128_t *)v34 = 0;
        v32 = v32 + 32;
        v33 = v33 - 1;
    } while (v33 != 0);
    v35 = a1->f0x34_16 - 1;
    if (v35 >= 0) {
        v36 = (uint16_t)v35;
        for (;;) {
            v37 = a1->f0x20_64 + v36 * 112;
            v38 = sub_1407e0060(local_f0, *(uint32_u *)(v37 + 8));
            v39 = *(uint16_u *)(v37 + 26);
            v40 = *(uint16_u *)(v37 + 32);
            v41 = (uint32_t)v38;
            if (v39 < v40) {
                v42 = v41 << 5;
                v43 = v36 * 80;
                v44 = (uint64_t)((uint32_t)((uint64_t)v39 * 5) << 4) + 48;
                v45 = v40 - (uint64_t)v39;
                do {
                    v46 = a3->f0x8_64 + v42;
                    v47 = (void *)(v46 + 4);
                    v48 = a1->f0x28_64 + v44;
                    v49 = (void *)(v48 - 4);
                    *(float_u *)v47 = *(float_u *)v47 + *(float_u *)v49;
                    v50 = *(uint128_t *)(v48 - 48);
                    v51 = *(uint32_u *)(v48 - 36);
                    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                    v53 = v_fadd32x4(v50, v50);
                    v54 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
                    v55 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
                    v56 = a2->f0x8_64 + v43;
                    v57 = *(uint128_t *)(v56 + 48);
                    v58 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
                    v59 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
                    v60 = *(uint128_t *)(v56 + 16);
                    v61 = v_fmuladd32x4(v_fneg32x4(v52), v59, v_fmul32x4(v54, v53));
                    v62 = v_fmuladd32x4(v55, v53, v_fmul32x4(v58, v52));
                    v63 = *(uint128_t *)(v56 + 32);
                    v64 = v_fmuladd32x4(v_fneg32x4(v59), v55, v_fneg32x4(v_fmuladd32x4(v54, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v65 = (uint32_t)v61;
                    v66 = (uint32_t)v62;
                    v67 = (uint32_t)v64;
                    v68 = *(uint32_u *)(v48 - 32);
                    v69 = *(uint32_u *)(v48 - 24);
                    v70 = *(ptr_u *)v48;
                    v71 = *(uint32_u *)(v48 - 28);
                    v72 = v70->f0x54_32;
                    v73 = v70->f0x50_32;
                    v74 = v70->f0x58_32;
                    v75 = *(uint32_u *)v49;
                    v76 = (void *)(v46 + 16);
                    *(uint128_t *)v76 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v57, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v60))), v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v57, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v60, v_shuffle32x4(v65, v65, 0, 0, 0, 0)))), v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v57, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v60))), v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)(v56 + 64))))))), v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)v76);
                    v44 = v44 + 80;
                    v45 = v45 - 1;
                } while (v45 != 0);
            }
            v77 = *(uint16_u *)(v37 + 22);
            if (v77 != -1) {
                v78 = sub_1407e0060(local_f0, *(uint32_u *)(a1->f0x20_64 + (int64_t)v77 * 112 + 8));
                v79 = (void *)a3->f0x8_64;
                v80 = v79 + ((uint64_t)(uint32_t)v78 << 5);
                v81 = v80 + 4;
                v82 = v79 + (v41 << 5);
                *(float_u *)v81 = *(float_u *)v81 + *(float_u *)(v82 + 4);
                v83 = v80 + 16;
                *(uint128_t *)v83 = v_fadd32x4(*(uint128_t *)v83, *(uint128_u *)(v82 + 16));
            }
            if (v36 > 0) {
                v36 = v36 - 1;
            } else {
                break;
            }
        }
    }
    v84 = (struct s_14269e130_36 *)local_f0;
    v85 = *(uint64_u *)&local_e8[16];
    v86 = 16;
    do {
        v87 = a3->f0x8_64 + v86;
        v88 = *(float_u *)(v87 - 12);
        if (v88 > 0.0f) {
            v89 = v_shuffle32x4((uint128_t)as_u32(v88), (uint128_t)as_u32(v88), 0, 0, 0, 0);
            v90 = rcpps(v89);
            *(uint128_t *)v87 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v90, v89, u128(0xbf800000bf800000, 0xbf800000bf800000))), v90, v90), *(uint128_u *)v87);
        }
        v86 = v86 + 32;
        v31 = v31 - 1;
    } while (v31 != 0);
    v91 = (void *)a3->f0x8_64;
    v92 = (void *)(v84->f0x28_64 + 28);
    v93 = 0;
    v94 = v91 + 4;
    v95 = 1;
    do {
        v96 = *(uint32_u *)v92;
        if (v96 == 0x70e8de62 || v96 == 0x5a323121) {
            *(uint32_u *)v94 = 0x41f00000;
            v93 = v93 + 1;
        }
        if (v95 >= v85) break;
        v92 = v92 + 80;
        v94 = v94 + 32;
        v95 = v95 + 1;
    } while (v93 < 2);
    v97 = (struct s_14269e130_37 *)a1->f0x10_64;
    if (v97 != NULL) {
        *(uint128_t *)(v91 + 16) = *(uint128_t *)(v97->f0x20_64 + 80);
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2852) != 1) {
        v98 = (void *)a1->f0x40_64;
        if (v98 == NULL) goto L_b100;
        v99 = *(ptr_u *)v98;
        if (v99 == NULL) goto L_b100;
        if (v99->f0x18_8 != 1) goto L_b100;
    } else {
        sub_140c95450(sub_141e396a0(), local_d0, a1);
        v100 = *(ptr_u *)&local_d0[8];
        v101 = v100->f0x0_32;
        for (;;) {
            if ((v101 & 0x1ff0000) == 0) {
                v102 = atomic_cas32((uint64_t)v100, v101, v101 + 1);
                v103 = v101 == v102;
                if (v101 == v102) break;
                v101 = v103 ? (uint64_t)v101 : (uint64_t)v102;
            } else {
                v104 = v101;
                v105 = atomic_cas32((uint64_t)v100, v101, v101 + 256);
                v106 = v101 == v105;
                if (v101 != v105) {
                    v101 = v106 ? v104 : (uint64_t)v105;
                    continue;
                }
                v107 = ((uint32_t)v100->f0x8_64 >> 7) & 0xffffff;
                if (v107 != 0) {
                    v108 = v100->f0x8_64;
                    v109 = v107;
                    for (;;) {
                        if (v108 < 4294967296) {
                            pause();
                            v108 = v100->f0x8_64;
                        } else {
                            v110 = atomic_cas64((uint64_t)&v100->f0x8_64, (uint64_t)v108, (uint64_t)(v108 + -4294967296));
                            v111 = v108 == v110;
                            v112 = v111 ? v108 : v110;
                            if (v108 == v112) goto L_b65;
                            v108 = v112;
                        }
                        if (v109 == 1) break;
                        v109 = v109 - 1;
                    }
                }
                v113 = v100->f0x8_64;
                do {
                    *(uint64_u *)local_e8 = v113;
                    for (; v113 <= 4294967295; v113 = *(uint64_u *)local_e8) {
                        if ((uint8_t)sub_140006180((void *)v100 + 8, 1, local_e8) != 0) goto L_b65;
                    }
                    v114 = atomic_cas64((uint64_t)&v100->f0x8_64, (uint64_t)v113, (uint64_t)(v113 + -4294967296));
                    v115 = v113 == v114;
                    v113 = v115 ? v113 : v114;
                } while (*(uint64_u *)local_e8 != (uint64_t)v113);
            L_b65:
                v101 = v104;
            }
        }
        v116 = *(ptr_u *)a1->f0x40_64;
        if (v116 == NULL) {
            sub_140323580(v100);
            sub_141f96920(sub_141e396a0(), local_d0);
            goto L_b100;
        }
        v117 = v116->f0x18_8;
        sub_140323580(v100);
        sub_141f96920(sub_141e396a0(), local_d0);
        if (v117 == 0) goto L_b100;
        v84 = (struct s_14269e130_36 *)local_f0;
    }
    v118 = a1->f0x34_16;
    if (v118 >= 1) {
        v119 = (void *)a1->f0x40_64;
        if (v119 != NULL) {
            v120 = (void *)a3->f0x8_64;
            v121 = ((uint32_t)(uint16_t)v118 << 4) - ((uint64_t)(uint16_t)v118 << 1) - 14;
            v122 = *(ptr_u *)(*(uint64_u *)v119 + 8);
            v123 = 0;
            for (;;) {
                v124 = *(ptr_u *)v122;
                if (v124 != NULL) {
                    v125 = sub_1407e0060(v84, *(uint32_u *)(a1->f0x20_64 + (v123 << 3) + 8));
                    v126 = *(uint128_t *)(v124 + 112);
                    v127 = ((uint64_t)(uint32_t)v125 << 5) + (uint64_t)v120;
                    v128 = *(uint8_t *)(*(uint64_u *)v124 + 140);
                    if (v128 == 0) {
                        if (f32_lessgreater(as_f32((uint32_t)v126), 0.0f) || f32_unordered(as_f32((uint32_t)v126), 0.0f)) {
                            *(uint8_t *)v127 = *(uint8_t *)v127 | 8;
                        }
                        v129 = as_f32((uint32_t)v_shuffle32x4(v126, v126, 1, 1, 3, 3));
                        if (v129 != 0.0f) {
                            *(uint8_t *)v127 = *(uint8_t *)v127 | 0x10;
                        }
                        v130 = as_f32((uint32_t)v_shuffle64x2(v126, v126, 1, 2));
                        v131 = 32;
                    } else {
                        if (v128 == 1) {
                            v132 = 56;
                            goto L_b96;
                        }
                        if (v128 != 2) goto L_b97;
                        if (f32_lessgreater(as_f32((uint32_t)v126), 0.0f) || f32_unordered(as_f32((uint32_t)v126), 0.0f)) {
                            *(uint8_t *)v127 = *(uint8_t *)v127 | 1;
                        }
                        v133 = as_f32((uint32_t)v_shuffle32x4(v126, v126, 1, 1, 3, 3));
                        if (v133 != 0.0f) {
                            *(uint8_t *)v127 = *(uint8_t *)v127 | 2;
                        }
                        v130 = as_f32((uint32_t)v_shuffle64x2(v126, v126, 1, 2));
                        v131 = 4;
                    }
                    if (v130 == 0.0f) goto L_b97;
                    v132 = v131 | *(uint32_u *)v127;
                L_b96:
                    *(uint32_u *)v127 = v132;
                }
            L_b97:
                if (v121 == v123) break;
                v122 = v122 + 8;
                v123 = v123 + 14;
            }
        }
    }
L_b100:
    v134 = *(ptr_u *)&local_e8[8];
    v135 = a1->f0x36_16;
    v136 = v134->f0x4_32;
    if (v136 < v135) {
        if (v134->f0x0_32 >= v135) {
            v137 = v136;
            v138 = (void *)v134->f0x8_64;
        } else {
            v138 = (void *)sub_144d9c140(16, (uint64_t)((uint32_t)v135 << 5) * 3);
            v139 = v134->f0x4_32;
            if (v139 != 0) {
                memcpy(v138, v134->f0x8_64, ((uint64_t)v139 << 5) + ((uint64_t)v139 << 6));
                v134 = *(ptr_u *)&local_e8[8];
            }
            v140 = v134->f0x8_64;
            if (v140 != 0) {
                sub_144d9c130(v140);
                v134 = *(ptr_u *)&local_e8[8];
            }
            v134->f0x8_64 = (uint64_t)v138;
            v134->f0x0_32 = v135;
            v137 = v134->f0x4_32;
        }
        if (v137 != v135) {
            v141 = v137;
            v142 = (v141 << 5) + (v141 << 6);
            v143 = v138 + v142;
            v144 = (uint64_t)((uint32_t)v135 << 5) * 3 - v142;
            do {
                if (v143 != NULL) {
                    *(uint64_u *)v143 = 0x3f800000;
                    *(uint64_u *)((void *)v143 + 8) = 0;
                    *(uint64_u *)((void *)v143 + 16) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v143 + 24) = 0;
                    *(uint64_u *)((void *)v143 + 32) = 0;
                    *(uint64_u *)((void *)v143 + 40) = 0x3f800000;
                    v143->f0x56_8 = 0;
                    *(v256_u *)((void *)v143 + 48) = v256(0, 0, 0, 0);
                    v143->f0x50_32 = 0;
                }
                v143 = (void *)v143 + 96;
                v144 = v144 - 96;
            } while (v144 != 0);
        }
    }
    v134->f0x4_32 = v135;
    if (v135 != 0) {
        v145 = (uint64_t)((uint32_t)v135 << 5) * 3;
        v146 = 72;
        v147 = (void *)v134->f0x8_64;
        v148 = 0;
        do {
            v149 = a1->f0x28_64 + v146;
            v150 = *(uint128_t *)(v149 - 72);
            v151 = *(uint32_u *)(v149 - 60);
            v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
            v153 = *(uint128_t *)(v149 - 56);
            v154 = v_fadd32x4(v150, v150);
            v155 = v_shuffle32x4(v150, v150, 1, 2, 4, 7);
            v156 = v_shuffle32x4(v150, v150, 2, 0, 5, 7);
            v157 = v_shuffle32x4(v154, v154, 1, 2, 4, 7);
            v158 = v_shuffle32x4(v154, v154, 2, 0, 5, 7);
            v159 = v_fmuladd32x4(v156, v154, v_fmul32x4(v157, v152));
            v160 = v_fmuladd32x4(v_fneg32x4(v152), v158, v_fmul32x4(v155, v154));
            v161 = v_fmuladd32x4(v_fneg32x4(v158), v156, v_fneg32x4(v_fmuladd32x4(v155, v157, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v162 = v147 + v148;
            *(uint128_t *)v162 = v_shuffle32x4(v160, v_shuffle32x4(v161, v159, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(v162 + 16) = v_shuffle32x4(v159, v_shuffle32x4(v160, v161, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(v162 + 32) = v_shuffle32x4(v161, v_shuffle32x4(v159, v160, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(v162 + 48) = v153;
            v163 = *(ptr_u *)(v149 - 24);
            v164 = v134->f0x8_64 + v148;
            *(ptr_u *)(v164 + 64) = v163;
            *(uint64_u *)(v164 + 72) = *(uint64_u *)(v149 - 8);
            *(uint32_u *)(v164 + 80) = v163->f0x18_32;
            v147 = (void *)v134->f0x8_64;
            *(uint16_u *)(v147 + v148 + 84) = *(uint16_u *)v149;
            v148 = v148 + 96;
            v146 = v146 + 80;
        } while (v145 != v148);
    }
    return;
}
