#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404b5930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_1404b6540.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/physics/physics_143ef3dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eac490.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/peds/peds_145054e90.h"
#include "americas/src/sub_story/game/control/control_145283220.h"
#include "americas/src/sub_story/game/camera/camera_1452bd410.h"
#include "americas/src/sub_story/game/camera/camera_1452bd430.h"
#include "americas/src/sub_story/game/camera/camera_1452bd4f0.h"

uint64_t sub_1404b5930(struct s_1404b5930_0 *a1, struct s_1404b5930_1 *a2, uint64_t a3)
{
    uint8_t v1, v89, v108, v148;
    uint64_t v2, v16, v17, v18, v21, v22, v37, v40, v43, v47, v56, v57, v59, v64, v65, v67, v72, v77,
        v85, v90, v91, v96, v103, v109, v110, v115, v121, v123, v126, v128, v132, v136, v144;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v32, v33, v34, v35, v46, v69, v75, v76, v79, v80,
        v81, v83, v87, v94, v95, v97, v98, v101, v106, v122, v124, v129, v134, v135, v137, v138, v139,
        v142, v147;
    void *v13, *v20, *v30, *v31, *v36, *v38, *v39, *v42, *v44, *v45, *v48, *v49, *v51, *v53, *v58, *v60,
        *v61, *v62, *v63, *v66, *v68, *v78, *v82, *v86, *v99, *v100, *v104, *v105, *v127, *v133, *v140,
        *v141, *v145, *v146, *v149;
    v256_t v14, v15, v19, v23, v24, v25, v26, v27, v29;
    uint128_t v28;
    uint16_t v41;
    struct s_1404b5930_33 *v50, *v54;
    struct s_1404b5930_32 *v52, *v55;
    int32_t v70, v113, v120, v130;
    struct s_1404b5930_34 *v71, *v74, *v93, *v112, *v114, *v117, *v119;
    struct s_1452bd430_1 *v73, *v116, *v118;
    bool v84, v88, v102, v107, v143;
    struct s_1404b5930_36 *v92, *v111;
    int64_t v125, v131, v150;
    uint64_t local_158;
    uint8_t local_150[16];
    uint8_t local_13c[20];
    uint8_t local_128[8];
    uint8_t local_120[136];

    v1 = a1->f0xf0_8;
    *(uint64_u *)&local_13c[4] = a3;
    v2 = sub_144eac4f0(v1);
    sub_140644b10(local_128, (uint32_t)v2);
    sub_140644ef0();
    sub_145283220(local_150);
    v3 = mulhi_u32((uint32_t)a2->f0x8_16 * 100, 0x369d037) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = *(uint32_u *)&local_150[8];
    v10 = v8 + 1;
    *(uint64_u *)&local_13c[12] = v9;
    if (v9 < v10) {
        v11 = *(uint32_u *)&local_150[12];
        v12 = v8 < 31 ? 32 : v10;
        local_158 = *(uint64_u *)local_150;
        v13 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
        v14 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v15 = v_eq32x8(v14, v14);
        *(ptr_u *)local_150 = v13;
        v16 = (uint64_t)v12 + 0x3fffffffffffffff;
        v17 = v16 & 0x3fffffffffffffff;
        v18 = v17 - ((uint32_t)v16 & 7) + 8;
        v19 = or256(v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = v13;
        v21 = 0;
        do {
            v22 = v21 + 8;
            v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
            v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 24), (uint128_t)((uint64_t)v20 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v20 + 16), (uint128_t)((uint64_t)v20 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 8), (uint128_t)((uint64_t)v20 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)((uint64_t)v20 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v15);
            v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
            v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v15);
            v28 = (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25)));
            v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v20,   0,   trunc128_256(v29),   0,   extract128_256(v29, 128));
            v20 = v20 + 32;
            v21 = v22;
        } while (v18 != v21);
        *(uint32_u *)&local_150[12] = 0;
        *(uint32_u *)&local_150[8] = v12;
        if (v11 != 0 && *(uint64_u *)&local_13c[12] != 0) {
            v30 = (void *)local_158;
            v31 = v30 + (*(uint64_u *)&local_13c[12] << 2);
            do {
                v32 = *(uint32_u *)v30;
                if (v32 == 0) goto continue_b99;
                v33 = *(uint32_u *)&local_150[8];
                v34 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
                v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
                v36 = v13 + ((uint64_t)((v33 - 1) & ((v35 >> 16) ^ v35)) << 2);
                if (*(uint32_u *)v36 != 0) {
                    v37 = *(uint64_u *)local_150;
                    v38 = (void *)(v37 + ((uint64_t)v33 << 2));
                    do {
                        v39 = v36 + 4;
                        v36 = (void *)(v39 == v38 ? v37 : (uint64_t)v39);
                    } while (*(uint32_u *)v36 != 0);
                }
                *(uint32_u *)v36 = v32;
                *(uint32_u *)&local_150[12] = *(uint32_u *)&local_150[12] + 1;
            continue_b99:
                v30 = v30 + 4;
            } while (v30 != v31);
        }
        v40 = local_158;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    v41 = a2->f0x8_16;
    if (v41 != 0) {
        v42 = (void *)a2->f0x0_64;
        v43 = ((uint32_t)v41 << 4) + (uint64_t)v42;
        do {
            v44 = v42 + 4;
            *(uint32_u *)local_13c = *(uint32_u *)v44;
            sub_1452bd4f0(local_150, local_13c, local_120);
            v45 = (void *)a1->f0x100_64;
            v46 = a1->f0xfc_32;
            v47 = (uint64_t)v46 << 3;
            v48 = v45 + v47;
            if (v46 != 0) {
                for (;;) {
                    v49 = *(ptr_u *)(*(uint64_u *)v45 + 32);
                    if (v49 != NULL) {
                        v50 = *(ptr_u *)v49;
                        if (v50 != NULL) {
                            if (*(uint32_u *)v44 == v50->f0x18_32) {
                                if ((uint64_t)v45 + 8 == (uint64_t)v48) break;
                                local_158 = 8;
                                v51 = v45;
                                for (;;) {
                                    v52 = *(ptr_u *)(v45 + local_158);
                                    v53 = (void *)v52->f0x20_64;
                                    if (v53 != NULL) {
                                        v54 = *(ptr_u *)v53;
                                        if (v54 != NULL) {
                                            if (*(uint32_u *)v44 == v54->f0x18_32) goto L_b81;
                                        }
                                    }
                                    v55 = *(ptr_u *)v51;
                                    *(ptr_u *)v51 = v52;
                                    *(uint64_u *)(v45 + local_158) = 0;
                                    if (v55 == NULL) {
                                        v51 = v51 + 8;
                                    } else {
                                        VCALL(v55, 2)(v55);
                                        v51 = v51 + 8;
                                    }
                                L_b81:
                                    v56 = local_158 + 8;
                                    local_158 = v56;
                                    if (v47 == v56) {
                                        v45 = v51;
                                        goto break_b9;
                                    }
                                }
                            }
                        }
                    }
                    v45 = v45 + 8;
                    v57 = v47 - 8;
                    if (v47 == 8) goto continue_b10;
                    v47 = v57;
                }
            }
        break_b9:
            if (v45 == v48) goto continue_b10;
            v58 = (void *)a1->f0x100_64;
            v59 = a1->f0xfc_32;
            v60 = v58 + (v59 << 3);
            if (v60 != v48) {
                local_158 = (uint64_t)v45;
                v61 = v48;
                do {
                    v62 = (void *)local_158;
                    v63 = *(ptr_u *)v62;
                    *(uint64_u *)v62 = *(uint64_u *)v61;
                    *(uint64_u *)v61 = 0;
                    if (v63 != NULL) {
                        VCALL(v63, 2)(v63, v62);
                    }
                    local_158 = local_158 + 8;
                    v61 = v61 + 8;
                } while (v61 != v60);
                v58 = (void *)a1->f0x100_64;
                v59 = a1->f0xfc_32;
            }
            v64 = (uint64_t)v48 - (uint64_t)v45;
            v65 = (v64 >> 3) & 0xffffffff;
            if (v65 == 0) {
                a1->f0xfc_32 = (uint32_t)v59 - (uint32_t)(v64 >> 3);
            } else {
                v66 = v58 + (v59 << 3);
                v67 = -(v65 << 3);
                do {
                    v68 = *(ptr_u *)(v66 + v67);
                    if (v68 != NULL) {
                        VCALL(v68, 2)(v68);
                    }
                    v67 = v67 + 8;
                } while (v67 != 0);
                v69 = a1->f0xfc_32;
                a1->f0xfc_32 = v69 - (uint32_t)(v64 >> 3);
            }
        continue_b10:
            v42 = v42 + 16;
        } while ((uint64_t)v42 != v43);
    }
    sub_144eac4a0(local_120, a1->f0xd0_64, a1, 0xffffffff);
    v70 = a1->f0x4_32;
    v71 = (struct s_1404b5930_34 *)a1->f0x8_64;
    v72 = (int64_t)v70 * 48;
    v73 = (void *)v71 + v72;
    if (v70 == 0) {
        v74 = v71;
    } else {
        v75 = *(uint32_u *)&local_150[8];
        v76 = v75 - 1;
        if (v75 != 0) {
            v77 = *(uint64_u *)local_150;
            v78 = (void *)(v77 + ((uint64_t)v75 << 2));
            do {
                v79 = *(uint32_u *)(v71->f0x10_64 + 32);
                if (v79 == 0) goto continue_b38;
                v80 = ((v79 >> 16) ^ v79) * 0x85ebca6b;
                v81 = ((v80 >> 13) ^ v80) * 0xc2b2ae35;
                v82 = (void *)(v77 + ((uint64_t)(((v81 >> 16) ^ v81) & v76) << 2));
                v83 = *(uint32_u *)v82;
                v84 = v83 == 0;
                v85 = ((uint64_t)v81 & 0xffffffffffffff00) | (uint8_t)v84;
                if (!v84 && v83 != v79) {
                    do {
                        v86 = v82 + 4;
                        v82 = (void *)(v86 == v78 ? v77 : (uint64_t)v86);
                        v87 = *(uint32_u *)v82;
                        v88 = v87 == 0;
                        v85 = (v85 & 0xffffffffffffff00) | (uint8_t)v88;
                    } while (!v88 && v87 != v79);
                }
                if ((uint8_t)v85 != 0) goto continue_b38;
                v89 = atomic_add8((uint64_t)&v71->f0x29_8, 255);
                if (v89 != 1) goto continue_b38;
                v90 = *(uint64_u *)(*(uint64_u *)&local_13c[4] + 8);
                if (v90 != 0) {
                    sub_144eac490(local_120, (uint32_t)(((uint64_t)v71 - a1->f0x8_64) >> 4) * 0xaaaaaaab);
                    v91 = *(uint64_u *)*(uint64_u *)&local_13c[4];
                    if (v91 == 0) {
                        ((fn_t)v90)(local_120, v71, v79, v85);
                    } else {
                        ((fn_t)v90)(v91, local_120, v71, v85);
                    }
                }
                v92 = (struct s_1404b5930_36 *)a1->f0xe8_64;
                sub_1404b6380(v92->f0x58_32, v92->f0x60_64, v71->f0x8_64);
                v93 = (void *)v71 + 48;
                if ((void *)v93 == v73) {
                    v74 = v71;
                    goto L_b21;
                }
                v74 = v71;
                do {
                    v94 = *(uint32_u *)&local_150[8];
                    if (v94 != 0) {
                        v95 = *(uint32_u *)(v71->f0x40_64 + 32);
                        if (v95 != 0) {
                            v96 = *(uint64_u *)local_150;
                            v97 = ((v95 >> 16) ^ v95) * 0x85ebca6b;
                            v98 = ((v97 >> 13) ^ v97) * 0xc2b2ae35;
                            v99 = (void *)(uint64_t)((v94 - 1) & ((v98 >> 16) ^ v98));
                            v100 = (void *)(v96 + ((uint64_t)v99 << 2));
                            v101 = *(uint32_u *)v100;
                            v102 = v101 == 0;
                            v103 = ((uint64_t)v98 & 0xffffffffffffff00) | (uint8_t)v102;
                            if (!v102 && v101 != v95) {
                                v104 = (void *)(v96 + ((uint64_t)v94 << 2));
                                do {
                                    v105 = v100 + 4;
                                    v100 = (void *)(v105 == v104 ? v96 : (uint64_t)v105);
                                    v106 = *(uint32_u *)v100;
                                    v107 = v106 == 0;
                                    v103 = (v103 & 0xffffffffffffff00) | (uint8_t)v107;
                                } while (!v107 && v106 != v95);
                                v99 = v100;
                            }
                            if ((uint8_t)v103 == 0) {
                                v108 = atomic_add8((uint64_t)&v71->f0x59_8, 255);
                                if (v108 == 1) {
                                    v109 = *(uint64_u *)(*(uint64_u *)&local_13c[4] + 8);
                                    if (v109 != 0) {
                                        sub_144eac490(local_120, (uint32_t)(((uint64_t)v93 - a1->f0x8_64) >> 4) * 0xaaaaaaab);
                                        v110 = *(uint64_u *)*(uint64_u *)&local_13c[4];
                                        if (v110 == 0) {
                                            ((fn_t)v109)(local_120, v93, v103, v99);
                                        } else {
                                            ((fn_t)v109)(v110, local_120, v93, v99);
                                        }
                                    }
                                    v111 = (struct s_1404b5930_36 *)a1->f0xe8_64;
                                    sub_1404b6380(v111->f0x58_32, v111->f0x60_64, v71->f0x38_64);
                                    goto continue_b55;
                                }
                            }
                        }
                    }
                    sub_1452bd430(v74, v93);
                    v74 = (void *)v74 + 48;
                continue_b55:
                    v112 = (void *)v93 + 48;
                    v71 = v93;
                    v93 = v112;
                } while ((void *)v93 != v73);
                goto L_b21;
            continue_b38:
                v71 = (void *)v71 + 48;
            } while ((void *)v71 != v73);
            goto L_b28;
        }
        v74 = (void *)v71 + (v72 - 48) / 48 * 48 + 48;
    }
L_b21:
    if ((void *)v74 != v73) {
        v113 = a1->f0x4_32;
        v114 = (struct s_1404b5930_34 *)a1->f0x8_64;
        v115 = (int64_t)v113 * 48 + (uint64_t)v114;
        if (v115 != (uint64_t)v73) {
            v116 = v73;
            v117 = v74;
            do {
                v118 = (void *)v116 + 48;
                v119 = (void *)v117 + 48;
                sub_1452bd430(v117, v116);
                v116 = v118;
                v117 = v119;
            } while ((uint64_t)v116 != v115);
            v120 = a1->f0x4_32;
            v121 = v120;
            v114 = (struct s_1404b5930_34 *)a1->f0x8_64;
            v122 = v120;
        } else {
            v121 = v113;
            v122 = v113;
        }
        v123 = (int64_t)((uint64_t)v73 - (uint64_t)v74) >> 4;
        v124 = v123 * 0xaaaaaaaaaaaaaaab;
        v125 = v123 * 0xaaaaaaab00000000;
        if (v125 == 0) {
            a1->f0x4_32 = v122 - v124;
        } else {
            v126 = v125 >> 32;
            v127 = (void *)v114 + v121 * 48;
            v128 = -((v126 << 4) + (v126 << 5));
            do {
                sub_145054e90(v127 + v128);
                v128 = v128 + 48;
            } while (v128 != 0);
            v129 = a1->f0x4_32;
            a1->f0x4_32 = v129 - v124;
        }
    }
L_b28:
    v130 = a1->f0x10c_32 - 1;
    if (v130 > -1) {
        v131 = (uint32_t)v130;
        for (;;) {
            v132 = v131 << 3;
            v133 = *(ptr_u *)(a1->f0x110_64 + v132);
            VCALL(v133, 19)(v133, local_13c);
            v134 = *(uint32_u *)&local_150[8];
            if (v134 != 0) {
                v135 = *(uint32_u *)local_13c;
                if (v135 != 0) {
                    v136 = *(uint64_u *)local_150;
                    v137 = ((v135 >> 16) ^ v135) * 0x85ebca6b;
                    v138 = ((v137 >> 13) ^ v137) * 0xc2b2ae35;
                    v139 = (v138 >> 16) ^ v138;
                    v140 = (void *)(uint64_t)((v134 - 1) & v139);
                    v141 = (void *)(v136 + ((uint64_t)v140 << 2));
                    v142 = *(uint32_u *)v141;
                    v143 = v142 == 0;
                    v144 = ((uint64_t)v139 & 0xffffffffffffff00) | (uint8_t)v143;
                    if (v143 || v142 == v135) {
                        v145 = (void *)(uint64_t)v134;
                    } else {
                        v145 = (void *)(v136 + ((uint64_t)v134 << 2));
                        do {
                            v146 = v141 + 4;
                            v141 = (void *)(v146 == v145 ? v136 : (uint64_t)v146);
                            v147 = *(uint32_u *)v141;
                            v148 = v147 == 0;
                            v144 = (v144 & 0xffffffffffffff00) | v148;
                        } while (((v147 == v135) | v148) != 1);
                        v140 = v141;
                    }
                    if ((uint8_t)v144 == 0) {
                        v149 = *(ptr_u *)(a1->f0x110_64 + v132);
                        VCALL(v149, 3)(v149, v145, v140, v144);
                    }
                }
            }
            v150 = v131 - 1;
            if (v131 < 1) break;
            v131 = v150;
        }
    }
    sub_144eac600(local_120);
    sub_1452bd410(local_150);
    sub_140645130();
    return sub_140644920(local_128);
}

void sub_1404b6260(struct s_1404b6260_0 *a1, struct s_1404b6260_1 *a2, void *a3)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    v1 = a1->f0x108_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x108_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                *(ptr_u *)(a2->f0x8_64 + 72) = a3;
                *(uint128_u *)a2 = 0;
                sub_140465670((void *)a1 + 264); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&a1->f0x108_32, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x118_64 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = a1->f0x118_64;
                v9 = v7;
                for (;;) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = a1->f0x118_64;
                    } else {
                        v10 = atomic_cas64((uint64_t)&a1->f0x118_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = a1->f0x118_64;
            do {
                local_48 = v13;
                for (; v13 <= 4294967295; v13 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 280, 1, &local_48) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&a1->f0x118_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_48 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

void sub_1404b6380(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v9, v12, v13, v15;
    void *v2, *v5, *v11;
    struct s_1404b6380_32 *v3;
    uint32_t v4, v10, v14, v16, v17, v18;
    struct s_1404b6380_33 *v7;
    struct s_1404b6540_0 *v8;
    bool v19;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = 0;
        while (*(uint64_u *)v2 == 0) {
            v1 = v1 + 1;
            if (a1 == v1) {
                return;
            }
            v2 = v2 + 128;
        }
    }
    if ((uint32_t)v1 == a1) {
        return;
    }
    for (;;) {
        v3 = a2 + ((uint64_t)(uint32_t)v1 << 7);
        v4 = v3->f0x8_32;
        v5 = (void *)v3->f0x10_64;
        if (v4 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            while (*(uint64_u *)(v5 + (v6 << 3)) == 0) {
                v6 = v6 + 1;
                if (v4 == v6) goto L_b38;
            }
        }
        if ((uint32_t)v6 != v4) {
            v7 = *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v6 << 3));
            v8 = (void *)v3 + 8;
            for (;;) {
                if (v7->f0x20_64 == a3) {
                    local_50 = (uint64_t)v3;
                    local_58 = (uint64_t)v8;
                    sub_1404b6530(v7);
                    v9 = *(uint64_u *)(v5 + ((uint64_t)(uint32_t)v6 << 3));
                    v3 = (struct s_1404b6380_32 *)local_50;
                    if (v3->f0x78_8 == 1) {
                        local_48 = v9;
                        sub_143ef3f40((void *)v3 + 88, &local_48);
                        v8 = (struct s_1404b6540_0 *)local_58;
                    } else {
                        v10 = v3->f0x8_32;
                        v11 = (void *)v3->f0x10_64;
                        v8 = (struct s_1404b6540_0 *)local_58;
                        if (v10 == 0) {
                            v12 = 0;
                        } else {
                            v12 = 0;
                            while (*(uint64_u *)(v11 + (v12 << 3)) == 0) {
                                v12 = v12 + 1;
                                if (v10 == v12) goto L_b15;
                            }
                        }
                        if ((uint32_t)v12 != v10) {
                            v13 = *(uint64_u *)(v11 + ((uint64_t)(uint32_t)v12 << 3));
                            while (v13 != v9) {
                                for (;;) {
                                    v14 = (uint32_t)v12 + 1;
                                    if (v14 >= v10) {
                                        if (v10 == v14) goto L_b15;
                                        v12 = v14;
                                    } else {
                                        v13 = *(uint64_u *)(v11 + ((uint64_t)v14 << 3));
                                        if (v13 != 0) {
                                            v12 = v14;
                                            break;
                                        }
                                        v12 = v14;
                                    }
                                }
                            }
                            if ((uint32_t)v12 != v10) {
                                for (;;) {
                                    v15 = (uint32_t)v12;
                                    if (*(uint64_u *)(v11 + (v15 << 3)) != 0) break;
                                    v16 = (uint32_t)v12 + 1;
                                    if (v10 == v16) {
                                        v15 = v10;
                                        break;
                                    }
                                    v12 = v16;
                                }
                                sub_1404b6540(v8, v11 + (v15 << 3));
                                v8 = (struct s_1404b6540_0 *)local_58;
                            }
                        }
                    }
                }
                for (;;) {
                L_b15:
                    v17 = (uint32_t)v6 + 1;
                    if (v17 >= v4) {
                        if (v4 == v17) goto L_b38;
                        v6 = v17;
                    } else {
                        v7 = *(ptr_u *)(v5 + ((uint64_t)v17 << 3));
                        if (v7 != NULL) break;
                        v6 = v17;
                    }
                }
                v6 = v17;
            }
        }
        for (;;) {
        L_b38:
            v18 = (uint32_t)v1 + 1;
            v19 = v18 == a1;
            if (v18 >= a1) {
                if (v19) {
                    return;
                }
                v1 = v18;
            } else {
                if (*(uint64_u *)(a2 + ((uint64_t)v18 << 7)) != 0) break;
                v1 = v18;
            }
        }
        v1 = v18;
    }
}

void sub_1404b6530(struct s_1404b6530_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x28_32, 0xffffffff);
    if (v1 == 1) {
        a1->f0x18_64 = 0;
    }
    return;
}
