#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418b33c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/network/network_1407dc2e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1418b33c0(void)
{
    sub_1418b33d0();
    return 1;
}

void sub_1418b33d0(void)
{
    struct s_1418b33d0_33 *v1;
    uint64_t v2, v3, v4, v5, v6, v8, v12, v15, v18, v21, v26, v27, v28, v32, v34, v35, v37, v39, v42,
        v43, v44, v46, v47, v48, v49, v50, v53, v54, v55, v56, v57, v61, v62, v63, v64, v66, v67, v68,
        v69, v70, v71, v74, v79, v80, v81, v82, v83, v84, v86, v87, v88, v89, v92, v93, v98, v99, v102,
        v103, v105, v107, v108, v115, v116, v117, v118, v119, v134;
    void *v7;
    uint32_t v9, v14, v17, v20, v22, v25, v38, v58, v72, v90, v111, v112, v114, v120, v122, v124, v131,
        v132, v135, v137, v139;
    struct s_1418b33d0_34 *v10;
    uint8_t v11;
    struct s_1418b33d0_35 *v13;
    float v16, v19, v23, v24;
    int64_t v29, v30, v31, v33, v36, v40, v41, v45, v51, v52, v59, v60, v65, v73, v75, v76, v77, v78,
        v85, v123, v125, v127, v128, v129, v138, v140, v142, v143, v144;
    uint128_t v91, v96;
    v256_t v94, v95, v97, v100, v101, v104, v106, v109, v110;
    bool v113, v121, v126, v130, v133, v136, v141, v145;
    uint8_t local_7118[96];
    uint8_t local_70b8[32];
    uint8_t local_7098[12];
    uint64_t local_4098;

    __chkstk();
    v1 = *(ptr_u *)&g_14ab72e08;
    *(uint64_u *)&local_70b8[24] = 1024;
    if (v1->f0x50_32 != (uint32_t)v1->f0x54_8 << 2) {
        sub_144f2b0e0(local_70b8);
        v2 = sub_144f8d270(v1, local_70b8, 250.0f, &local_4098, 1024, 0);
        v3 = *(uint32_u *)&local_70b8[28];
        if ((int32_t)v2 >= 1) {
            v4 = (uint64_t)(uint32_t)v2 << 4;
            *(uint64_u *)&local_7118[56] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
            v5 = 0;
            for (;;) {
                v6 = (uint64_t)local_7118 + v5;
                v7 = *(ptr_u *)(v6 + 0x3080);
                v8 = *(uint64_u *)(v7 - 32) & 0xfffffffffffffff0;
                v9 = *(uint32_u *)(v8 + 156);
                v10 = (struct s_1418b33d0_34 *)sub_144e23bb0(v9);
                if (v10 != NULL) {
                    v11 = v10->f0x10_32;
                    if ((((v11 & 0x20) == 0) | ((v11 & 3) == 0)) == 0) {
                        if ((uint8_t)sub_144e52850(v9) == 0) {
                            if ((uint8_t)sub_144eacc20(v9) != 0) {
                                v12 = sub_1407dc460(v1, v7);
                                v13 = *(ptr_u *)&g_14abb6918;
                                v14 = v3 + 1;
                                *(uint32_u *)&local_70b8[28] = v14;
                                v15 = (uint64_t)local_7098 + (uint64_t)(uint32_t)v3 * 12;
                                *(uint32_u *)v15 = 0x1ffff;
                                v16 = *(float_u *)(v6 + 0x3088);
                                v17 = (uint32_t)((v8 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                                *(uint32_u *)v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                                *(float_u *)(v15 + 4) = v16;
                                v18 = v15 + 8;
                                *(float_u *)v18 = v16;
                                if (((uint8_t)v12 & 4) != 0) {
                                    v19 = v16;
                                } else {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v20 = *(uint32_u *)*(uint64_u *)&local_7118[56];
                                    if (((uint8_t)v20 & 6) != 0) {
                                        v21 = 296;
                                    } else {
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                            v22 = *(uint32_u *)*(uint64_u *)&local_7118[56];
                                        } else {
                                            v22 = v20;
                                        }
                                        v21 = (uint64_t)((v22 & 0x20) >> 5 << 7) + 168;
                                    }
                                    v23 = f32_max_x86(1.0f, *(float_u *)(g_14a15e080 + v21)) * 5.0f;
                                    v24 = v16 * (v23 * v23);
                                    *(float_u *)v18 = v24;
                                    v19 = v24;
                                }
                                if (!((v12 >> 10) & 1)) {
                                    v3 = v14;
                                    goto continue_b16;
                                }
                                *(float_u *)v18 = v19 * 100.0f;
                                v3 = v14;
                                goto continue_b16;
                            }
                        }
                    }
                }
                v3 = (uint32_t)v3;
            continue_b16:
                v5 = v5 + 16;
                if (v4 != v5) {
                    v3 = (uint32_t)v3;
                } else {
                    break;
                }
            }
        }
        if ((uint32_t)v3 != 0) {
            v25 = *(uint32_u *)g_14875c0a8;
            v26 = (uint32_t)v3 < v25 ? (uint32_t)v3 : v25;
            v27 = (v26 << 2) + (v26 << 3);
            if (v25 != 0) {
                v28 = (uint64_t)local_7118 + v27 + 128;
                *(uint64_u *)&local_7118[88] = v26;
                *(uint64_u *)&local_7118[80] = v27;
                v29 = v28 - (uint64_t)local_7098;
                *(uint64_u *)&local_7118[72] = v29;
                *(ptr_u *)&local_7118[64] = (void *)local_7118 + (uint64_t)(uint32_t)v3 * 12 + 128;
                v30 = (v29 >> 2) * -6148914691236517205;
                v31 = v30 >> 1;
                if (v31 >= 1) {
                    v32 = v30 - 1;
                    *(uint64_u *)&local_7118[56] = v32;
                    v33 = v32 >> 1;
                    v34 = (uint64_t)local_7098 + v32 * 12;
                    v35 = (uint64_t)local_7098 + ((v33 + (v32 & 0xfffffffffffffffe)) << 2);
                    for (;;) {
                        v36 = v31 - 1;
                        v37 = (uint64_t)local_7098 + v36 * 12;
                        v38 = *(uint32_u *)v37;
                        v39 = *(uint64_u *)(v37 + 4);
                        if (v31 > v33) {
                            v40 = v36;
                        } else {
                            v41 = v36;
                            do {
                                v42 = v41 << 1;
                                v40 = v42 + 1;
                                if (*(uint32_u *)(local_7098 + v41 * 24 + 32) >= *(uint32_u *)(local_7098 + v40 * 12 + 8)) {
                                    v40 = v42 + 2;
                                }
                                v43 = (uint64_t)local_7098 + v40 * 12;
                                v44 = (uint64_t)local_7098 + v41 * 12;
                                *(uint32_u *)(v44 + 8) = *(uint32_u *)(v43 + 8);
                                *(uint64_u *)v44 = *(uint64_u *)v43;
                                v41 = v40;
                            } while (v41 < v33);
                        }
                        if (((uint8_t)v30 & 1) == 0 && v40 == v33) {
                            v40 = *(uint64_u *)&local_7118[56];
                            *(uint32_u *)(v35 + 8) = *(uint32_u *)(v34 + 8);
                            *(uint64_u *)v35 = *(uint64_u *)v34;
                        }
                        if (v40 >= v31) {
                            for (;;) {
                                v45 = (v40 - 1) >> 1;
                                v46 = (uint64_t)local_7098 + v45 * 12;
                                v47 = v46 + 8;
                                if (*(uint32_u *)v47 >= (uint32_t)(v39 >> 32)) break;
                                v48 = (uint64_t)local_7098 + v40 * 12;
                                *(uint32_u *)(v48 + 8) = *(uint32_u *)v47;
                                *(uint64_u *)v48 = *(uint64_u *)v46;
                                if (v45 < v31) {
                                    v40 = v45;
                                    break;
                                }
                                v40 = v45;
                            }
                        }
                        v49 = (uint64_t)local_7098 + v40 * 12;
                        *(uint32_u *)v49 = v38;
                        *(uint64_u *)(v49 + 4) = v39;
                        if (v31 > 1) {
                            v31 = v36;
                        } else {
                            break;
                        }
                    }
                }
                v50 = *(uint64_u *)&local_7118[64];
                if (v28 < v50) {
                    v51 = v30 - 1;
                    *(uint64_u *)&local_7118[56] = v51;
                    v52 = v51 >> 1;
                    v53 = (uint64_t)local_7098 + v51 * 12;
                    v54 = (uint64_t)local_7098 + v52 * 12;
                    v55 = v28;
                    do {
                        v56 = v55 + 8;
                        if (*(uint32_u *)v56 >= *(uint32_u *)&local_7098[8]) goto continue_b59;
                        v57 = *(uint64_u *)(v55 + 4);
                        v58 = *(uint32_u *)v55;
                        *(uint32_u *)v56 = *(uint32_u *)&local_7098[8];
                        *(uint64_u *)v55 = *(uint64_u *)local_7098;
                        if (v52 < 1) {
                            v59 = 0;
                        } else {
                            v60 = 0;
                            do {
                                v61 = v60 << 1;
                                v59 = v61 + 1;
                                if (*(uint32_u *)(local_7098 + v60 * 24 + 32) >= *(uint32_u *)(local_7098 + v59 * 12 + 8)) {
                                    v59 = v61 + 2;
                                }
                                v62 = (uint64_t)local_7098 + v59 * 12;
                                v63 = (uint64_t)local_7098 + v60 * 12;
                                *(uint32_u *)(v63 + 8) = *(uint32_u *)(v62 + 8);
                                *(uint64_u *)v63 = *(uint64_u *)v62;
                                v60 = v59;
                            } while (v60 < v52);
                        }
                        if (((uint8_t)v30 & 1) == 0 && v59 == v52) {
                            *(uint32_u *)(v54 + 8) = *(uint32_u *)(v53 + 8);
                            *(uint64_u *)v54 = *(uint64_u *)v53;
                            v59 = *(uint64_u *)&local_7118[56];
                        }
                        if (v59 >= 1) {
                            for (;;) {
                                v64 = v59 - 1;
                                v65 = v64 >> 1;
                                v66 = (uint64_t)local_7098 + ((v65 + (v64 & 0xfffffffffffffffe)) << 2);
                                v67 = v66 + 8;
                                if (*(uint32_u *)v67 >= (uint32_t)(v57 >> 32)) break;
                                v68 = (uint64_t)local_7098 + v59 * 12;
                                *(uint32_u *)(v68 + 8) = *(uint32_u *)v67;
                                *(uint64_u *)v68 = *(uint64_u *)v66;
                                if (v64 <= 1) {
                                    v59 = 0;
                                    break;
                                }
                                v59 = v65;
                            }
                        }
                        v50 = *(uint64_u *)&local_7118[64];
                        v69 = (uint64_t)local_7098 + v59 * 12;
                        *(uint32_u *)v69 = v58;
                        *(uint64_u *)(v69 + 4) = v57;
                    continue_b59:
                        v55 = v55 + 12;
                    } while (v55 < v50);
                }
                v26 = *(uint64_u *)&local_7118[88];
                v27 = *(uint64_u *)&local_7118[80];
                if (*(int64_u *)&local_7118[72] >= 13) {
                    do {
                        v70 = *(uint64_u *)(v28 - 8);
                        v71 = v28 - 12;
                        v72 = *(uint32_u *)v71;
                        *(uint32_u *)(v28 - 4) = *(uint32_u *)&local_7098[8];
                        *(uint64_u *)v71 = *(uint64_u *)local_7098;
                        v73 = v71 - (uint64_t)local_7098;
                        v74 = (v73 >> 2) * -6148914691236517205;
                        v75 = v74 - 1;
                        v76 = v75 >> 1;
                        if (v76 < 1) {
                            v77 = 0;
                        } else {
                            v78 = 0;
                            do {
                                v79 = v78 << 1;
                                v77 = v79 + 1;
                                if (*(uint32_u *)(local_7098 + v78 * 24 + 32) >= *(uint32_u *)(local_7098 + v77 * 12 + 8)) {
                                    v77 = v79 + 2;
                                }
                                v80 = (uint64_t)local_7098 + v77 * 12;
                                v81 = (uint64_t)local_7098 + v78 * 12;
                                *(uint32_u *)(v81 + 8) = *(uint32_u *)(v80 + 8);
                                *(uint64_u *)v81 = *(uint64_u *)v80;
                                v78 = v77;
                            } while (v78 < v76);
                        }
                        if (((uint8_t)v74 & 1) == 0 && v77 == v76) {
                            v82 = (uint64_t)local_7098 + v75 * 12;
                            v83 = (uint64_t)local_7098 + v76 * 12;
                            *(uint32_u *)(v83 + 8) = *(uint32_u *)(v82 + 8);
                            *(uint64_u *)v83 = *(uint64_u *)v82;
                            v77 = v75;
                        }
                        if (v77 < 1) goto continue_b76;
                        for (;;) {
                            v84 = v77 - 1;
                            v85 = v84 >> 1;
                            v86 = (uint64_t)local_7098 + ((v85 + (v84 & 0xfffffffffffffffe)) << 2);
                            v87 = v86 + 8;
                            if (*(uint32_u *)v87 >= (uint32_t)(v70 >> 32)) break;
                            v88 = (uint64_t)local_7098 + v77 * 12;
                            *(uint32_u *)(v88 + 8) = *(uint32_u *)v87;
                            *(uint64_u *)v88 = *(uint64_u *)v86;
                            if (v84 <= 1) {
                                v77 = 0;
                                break;
                            }
                            v77 = v85;
                        }
                    continue_b76:
                        v89 = (uint64_t)local_7098 + v77 * 12;
                        *(uint32_u *)v89 = v72;
                        *(uint64_u *)(v89 + 4) = v70;
                        v28 = v71;
                    } while (v73 > 12);
                }
            }
            v90 = *(uint32_u *)&local_70b8[28];
            if (v90 < (uint32_t)v26) {
                v91 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
                v92 = v27 - (((uint64_t)v90 << 2) + ((uint64_t)v90 << 3)) - 12;
                v93 = (v92 / 12 + 8) & 0xfffffffffffffff8;
                v94 = zext256_64(mulhi_u64(v92, 0xaaaaaaaaaaaaaaab));
                v95 = v_lshr64x4(v_shuffle64x4(v94, v94, 0, 0, 0, 0), 3);
                v96 = trunc128_256(v95) | u128(0x8000000000000000, 0x8000000000000000);
                v97 = or256(v95, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v98 = 0;
                v99 = (uint64_t)local_7098 + (uint64_t)v90 * 12 + 84;
                do {
                    v100 = v_shuffle64x4(zext256_64(v98), zext256_64(v98), 0, 0, 0, 0);
                    v101 = or256(v100, v256(0x3, 0x2, 0x1, 0x0));
                    v102 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v101) ^ u128(0x8000000000000000, 0x8000000000000000), v96));
                    v103 = v_truncsats32to16x4((((uint128_t)v102 << 64) | v102) ^ v91);
                    if (((uint8_t)v103 & 1) != 0) {
                        *(uint32_u *)(v99 - 84) = 0x1ffff;
                    }
                    if (((uint8_t)(v103 >> 16) & 1) != 0) {
                        *(uint32_u *)(v99 - 72) = 0x1ffff;
                    }
                    v104 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v101, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v97)));
                    v105 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 128) ^ v91);
                    if (((uint8_t)v105 & 1) != 0) {
                        *(uint32_u *)(v99 - 60) = 0x1ffff;
                    }
                    if (((uint8_t)(v105 >> 16) & 1) != 0) {
                        *(uint32_u *)(v99 - 48) = 0x1ffff;
                    }
                    v106 = or256(v100, v256(0x7, 0x6, 0x5, 0x4));
                    v107 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v106) ^ u128(0x8000000000000000, 0x8000000000000000), v96));
                    v108 = v_truncsats32to16x4((((uint128_t)v107 << 64) | v107) ^ v91);
                    if (((uint8_t)(v108 >> 32) & 1) != 0) {
                        *(uint32_u *)(v99 - 36) = 0x1ffff;
                    }
                    if (((uint8_t)(v108 >> 48) & 1) != 0) {
                        *(uint32_u *)(v99 - 24) = 0x1ffff;
                    }
                    v109 = v_sgt64x4(xor256(v106, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v97);
                    v110 = concat256_128(v_truncsats32to16x8(v109), u128(0x700000006, 0x500000004));
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 128) ^ v91) >> 32) & 1) != 0) {
                        *(uint32_u *)(v99 - 12) = 0x1ffff;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v109, v109, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v91) >> 48) & 1) != 0) {
                        *(uint32_u *)v99 = 0x1ffff;
                    }
                    v98 = v98 + 8;
                    v99 = v99 + 96;
                } while (v93 != v98);
            }
            *(uint32_u *)&local_70b8[28] = v26;
            v111 = *(uint32_u *)&g_14875c3b0;
            for (;;) {
            continue_b97:
                if ((v111 & 0x10000ff) == 0) {
                    v112 = atomic_cas32((uint64_t)&g_14875c3b0, v111, v111 | 0x1000000);
                    v113 = v111 == v112;
                    if (v111 != v112) {
                        v111 = v113 ? (uint64_t)v111 : (uint64_t)v112;
                        continue;
                    }
                    v114 = *(uint32_u *)&local_70b8[28];
                    *(uint32_u *)g_14875c0ac = 0;
                    if (v114 == 0) {
                        sub_140465670(&g_14875c3b0);
                        return;
                    }
                    if (*(uint32_u *)g_14875c0a8 < v114) {
                        *(uint32_u *)g_14875c0a8 = v114;
                    }
                    v115 = (uint64_t)local_7118 + (uint64_t)v114 * 12 + 128;
                    v116 = 8;
                    do {
                        v117 = (uint64_t)local_7118 + v116;
                        v118 = *(uint64_u *)(v117 + 124);
                        *(uint32_u *)(g_14875c0a8 + v116) = *(uint32_u *)(v117 + 120);
                        *(uint64_u *)(g_14875c0ac + v116) = v118;
                        v116 = v116 + 12;
                    } while (v117 + 132 != v115);
                    *(uint32_u *)g_14875c0ac = v114;
                    sub_140465670(&g_14875c3b0);
                    return;
                }
                v119 = v111;
                v120 = atomic_cas32((uint64_t)&g_14875c3b0, v111, v111 + 0x10000);
                v121 = v111 == v120;
                if (v111 != v120) {
                    v111 = v121 ? v119 : (uint64_t)v120;
                    continue;
                }
                v122 = ((uint32_t)*(uint64_u *)&g_14875c3c0 >> 7) & 0xffffff;
                v123 = *(uint64_u *)&g_14875c3c0;
                v124 = v122;
                while (v124 != 0) {
                    if (v123 < 4294967296) {
                        pause();
                        v123 = *(uint64_u *)&g_14875c3c0;
                    } else {
                        v125 = atomic_cas64((uint64_t)&g_14875c3c0, (uint64_t)v123, (uint64_t)(v123 + -4294967296));
                        v126 = v123 == v125;
                        v127 = v126 ? v123 : v125;
                        if (v123 == v127) {
                            v111 = v119;
                            goto continue_b97;
                        }
                        v123 = v127;
                    }
                    v124 = v124 - 1;
                }
                v128 = *(uint64_u *)&g_14875c3c0;
                do {
                    local_4098 = v128;
                    for (; v128 <= 4294967295; v128 = local_4098) {
                        if ((uint8_t)sub_140006180(&g_14875c3c0, 1, &local_4098) != 0) {
                            v111 = v119;
                            goto continue_b97;
                        }
                    }
                    v129 = atomic_cas64((uint64_t)&g_14875c3c0, (uint64_t)v128, (uint64_t)(v128 + -4294967296));
                    v130 = v128 == v129;
                    v128 = v130 ? v128 : v129;
                } while (local_4098 != (uint64_t)v128);
                v111 = v119;
            }
        }
    }
    v131 = *(uint32_u *)&g_14875c3b0;
    for (;;) {
    continue_b115:
        if ((v131 & 0x10000ff) == 0) {
            v132 = atomic_cas32((uint64_t)&g_14875c3b0, v131, v131 | 0x1000000);
            v133 = v131 == v132;
            if (v131 == v132) {
                *(uint32_u *)g_14875c0ac = 0;
                sub_140465670(&g_14875c3b0); return;
            }
            v131 = v133 ? (uint64_t)v131 : (uint64_t)v132;
        } else {
            v134 = v131;
            v135 = atomic_cas32((uint64_t)&g_14875c3b0, v131, v131 + 0x10000);
            v136 = v131 == v135;
            if (v131 != v135) {
                v131 = v136 ? v134 : (uint64_t)v135;
                continue;
            }
            v137 = ((uint32_t)*(uint64_u *)&g_14875c3c0 >> 7) & 0xffffff;
            v138 = *(uint64_u *)&g_14875c3c0;
            v139 = v137;
            while (v139 != 0) {
                if (v138 < 4294967296) {
                    pause();
                    v138 = *(uint64_u *)&g_14875c3c0;
                } else {
                    v140 = atomic_cas64((uint64_t)&g_14875c3c0, (uint64_t)v138, (uint64_t)(v138 + -4294967296));
                    v141 = v138 == v140;
                    v142 = v141 ? v138 : v140;
                    if (v138 == v142) {
                        v131 = v134;
                        goto continue_b115;
                    }
                    v138 = v142;
                }
                v139 = v139 - 1;
            }
            v143 = *(uint64_u *)&g_14875c3c0;
            do {
                local_4098 = v143;
                for (; v143 <= 4294967295; v143 = local_4098) {
                    if ((uint8_t)sub_140006180(&g_14875c3c0, 1, &local_4098) != 0) {
                        v131 = v134;
                        goto continue_b115;
                    }
                }
                v144 = atomic_cas64((uint64_t)&g_14875c3c0, (uint64_t)v143, (uint64_t)(v143 + -4294967296));
                v145 = v143 == v144;
                v143 = v145 ? v143 : v144;
            } while (local_4098 != (uint64_t)v143);
            v131 = v134;
        }
    }
}
