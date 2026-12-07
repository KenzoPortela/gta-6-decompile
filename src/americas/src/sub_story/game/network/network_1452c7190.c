#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452c7190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bfe90.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/peds/peds_141301640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145caf5c0.h"

void sub_1452c7190(struct s_1452c7190_0 *a1, struct s_1452c7190_1 *a2)
{
    struct s_1452c7190_33 *v1;
    uint32_t v2, v3, v4, v10, v16, v17, v18, v23, v26, v28, v37, v41, v43, v44, v45, v49, v50, v51, v52,
        v53, v55, v56, v59, v61, v62, v63, v65, v68, v70, v71, v74, v76, v77, v78, v79, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v93, v95, v96, v97, v101, v102, v103, v105, v108, v111, v112, v113,
        v117, v118, v135;
    void *v5, *v11, *v13, *v14, *v15, *v24, *v29, *v30, *v35, *v57, *v60, *v90, *v91, *v120, *v122;
    uint64_t v6, v7, v12, v19, v20, v21, v25, v27, v32, v33, v34, v46, v48, v64, v72, v75, v80, v98, v99,
        v100, v104, v106, v107, v109, v114, v115, v116, v119, v124, v125, v131, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154;
    struct s_1452c7190_35 *v8;
    uint16_t v9, v31, v36, v42, v94;
    struct s_1452c7190_46 *v22;
    bool v38;
    struct s_1452c7190_38 *v39;
    struct s_1452c7190_39 *v40;
    uint8_t v47, v69, v92, v110, v121, v123, v129, v130;
    uint128_t v54, v58, v73;
    struct s_1452c7190_41 *v66;
    struct s_1452c7190_42 *v67;
    int64_t v126, v127, v128, v132, v133, v134;
    uint8_t local_5a8[120];
    uint8_t local_530[112];
    uint8_t local_4b8[32];
    uint8_t local_498[16];
    uint8_t local_488[16];
    uint8_t local_478[272];
    uint8_t local_338[32];
    uint8_t local_318[464];

    v1 = (struct s_1452c7190_33 *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(v1->f0x28_64 + 32);
    *(uint64_u *)&local_5a8[80] = v1->f0x10_64;
    sub_140216c50(local_498, v2);
    a1->f0x10_64 = *(uint64_u *)local_488;
    *(uint128_u *)a1 = *(uint128_u *)local_498;
    if ((void *)local_498 != a1) {
        v3 = *(uint32_u *)&local_488[12];
        v4 = *(uint32_u *)&local_488[8];
        if (((v4 > 40) | (v3 == 0)) == 0) {
            memcpy((void *)a1 + 32, local_478, (uint64_t)v3 << 3);
        }
        a1->f0x18_32 = v4;
        a1->f0x1c_32 = v3;
        *(uint64_u *)&local_488[8] = 40;
    }
    sub_140af4480((void *)a1 + 352, local_338);
    v5 = (void *)a1 + 384;
    a1->f0x170_64 = *(uint64_u *)&local_338[16];
    a1->f0x178_16 = *(uint16_u *)&local_338[24];
    a1->f0x17c_32 = *(uint32_u *)&local_338[28];
    sub_1404bfe90(v5, local_318);
    a1->f0x190_32 = *(uint32_u *)&local_318[16];
    *(uint32_u *)&local_318[4] = 0;
    v6 = *(uint64_u *)&local_318[8];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)local_318 = 0;
    *(uint64_u *)&local_318[8] = 0;
    *(uint32_u *)&local_338[4] = 0;
    v7 = *(uint64_u *)&local_338[8];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = (struct s_1452c7190_35 *)v1->f0x10_64;
    v9 = v8->f0x18_16;
    *(ptr_u *)&local_5a8[56] = a1;
    a1->f0x178_16 = v9;
    a1->f0x170_64 = v8->f0x10_64;
    a1->f0x17c_32 = v8->f0x1c_32;
    if ((void *)&v8->f0x10_64 != &a1->f0x170_64) {
        a1->f0x184_32 = 0;
        v10 = v8->f0x24_32;
        if (v10 != 0) {
            v11 = (void *)v8->f0x28_64;
            v12 = (uint64_t)v10 << 5;
            sub_145caf5c0(v5, v10);
            a1 = *(ptr_u *)&local_5a8[56];
            memcpy(*(uint64_u *)(*(uint64_u *)&local_5a8[56] + 392), v11, v12);
            a1->f0x184_32 = v10;
        }
    }
    a1->f0x190_32 = v8->f0x30_32;
    v13 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_5a8[64] = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_5a8[48] = v1;
    if (*(uint64_u *)(*(uint64_u *)v14 + 5192) == 0) {
        *(uint64_u *)&local_530[104] = 0;
        *(v256_u *)&local_530[72] = v256(0, 0, 0, 0);
        *(v256_u *)&local_530[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_530[8] = v256(0, 0, 0, 0);
    }
    v15 = (void *)a2->f0x10_64;
    v16 = a2->f0x8_32 << 4;
    if (v16 != 0) {
        v17 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v17 >> 4) * 80 + (v17 & 0xf)))) break;
            v18 = v17 + 1;
            if (v16 == v18) {
                v17 = v16;
                break;
            }
            v17 = v18;
        }
    } else {
        v17 = 0;
    }
    v19 = (uint64_t)v16 * 5;
    v20 = (uint64_t)(v17 >> 4) * 80 + ((uint64_t)(v17 & 0xf) << 2);
    if (v20 != v19) {
        v21 = v19 + 16;
        v22 = *(ptr_u *)(*(uint64_u *)&local_5a8[48] + 16);
        v23 = v22->f0x60_32;
        v24 = (void *)v22->f0x68_64;
        v25 = v20 + 16;
        for (;;) {
            v26 = (uint32_t)sub_141301640(v23, v24, *(uint32_u *)(v15 + v25));
            if (v26 != -1) {
                v27 = (uint64_t)(v26 >> 4) * 400 + (uint64_t)v24 + (uint64_t)(v26 & 0xf) * 24;
                v28 = *(uint32_u *)(v27 + 28);
                if (v28 != 0) {
                    v29 = *(ptr_u *)(v27 + 32);
                    v30 = v29 + ((uint64_t)v28 << 1);
                    do {
                        v31 = *(uint16_u *)v29;
                        do {
                            v32 = v31;
                            v33 = (uint64_t)local_5a8 + ((uint64_t)((uint32_t)v31 >> 6) << 3) + 128;
                            v34 = *(uint64_u *)v33;
                            if ((v34 >> (v32 & 0x3f)) & 1) break;
                            v35 = *(ptr_u *)(*(uint64_u *)&local_5a8[80] + 72);
                            *(uint64_u *)v33 = ((uint64_t)1 << ((uint8_t)v31 & 0x3f)) | v34;
                            v36 = *(uint16_u *)(v35 + (v32 << 3));
                            v31 = v36;
                        } while (v31 != 0xffff);
                        v29 = v29 + 2;
                    } while (v29 != v30);
                }
            }
            if (v17 != v16) {
                v37 = v17 + 1;
                for (;;) {
                    v38 = v37 == v16;
                    if (v37 >= v16) {
                        if (v38) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v37 >> 4) * 80 + (v37 & 0xf)))) goto L_b151;
                    v37 = v37 + 1;
                }
                v37 = v16;
            } else {
                v37 = v16;
            }
        L_b151:
            v25 = (uint64_t)(v37 >> 4) * 80 + ((uint64_t)(v37 & 0xf) << 2) + 16;
            if (v25 == v21) break;
            v17 = v37;
        }
    }
    v39 = *(ptr_u *)&local_5a8[48];
    *(uint64_u *)local_498 = 4;
    *(uint64_u *)local_488 = 0x8080808080808080;
    *(uint64_u *)&local_488[8] = 0x8080808080808080;
    *(uint64_u *)&local_478[256] = 0x8080808080808080;
    *(uint64_u *)&local_478[264] = 0x8080808080808080;
    *(uint64_u *)&local_318[176] = 0x8080808080808080;
    *(uint64_u *)&local_318[184] = 0x8080808080808080;
    *(uint64_u *)&local_318[448] = 0x8080808080808080;
    *(uint64_u *)&local_318[456] = 0x8080808080808080;
    v40 = (struct s_1452c7190_39 *)v39->f0x10_64;
    if (v40->f0x38_8 == 0) {
        v41 = 64;
    } else {
        v42 = *(uint16_u *)(*(uint64_u *)&local_5a8[80] + 68);
        *(uint32_u *)&local_5a8[44] = v42;
        v43 = v42;
        v44 = 0;
        for (;;) {
            if (v43 <= v44) goto continue_b63;
            v45 = v44;
            *(uint16_u *)&local_5a8[42] = v44;
            *(uint32_u *)&local_5a8[76] = v44;
            v46 = v45;
            for (;;) {
                v47 = (uint32_t)v46 >= v45;
                v48 = (v46 & 0xffffffffffffff00) | v47;
                if ((((uint32_t)v46 != v44) & v47) != 0) goto L_b85;
                v49 = v39->f0x30_32;
                *(uint32_u *)&local_5a8[100] = v45;
                if (v49 != 0) {
                    v50 = v45 * 0x85ebca6b;
                    v51 = v49 - 1;
                    v52 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                    v53 = (v52 >> 16) ^ v52;
                    v48 = v39->f0x38_64;
                    v54 = (uint8_t)v53 & 0x7f;
                    v55 = v53 >> 7;
                    for (;;) {
                        v56 = v55 & v51;
                        v57 = (void *)(v48 + (uint64_t)v56 * 5392);
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v59 != 0) {
                            v60 = v57 + 16;
                            v61 = (uint16_t)v59;
                            for (;;) {
                                v62 = ctz32(v61);
                                if (*(uint16_u *)(v60 + (uint64_t)v62 * 336) == *(uint16_u *)&local_5a8[42]) {
                                    v63 = (v56 << 4) | v62;
                                    if (v63 == -1) goto break_b47;
                                    v48 = v48 + (uint64_t)(v63 >> 4) * 5392;
                                    v64 = (uint64_t)(v62 & 0xf) * 336 + v48;
                                    v65 = *(uint32_u *)(v64 + 28);
                                    if (v65 == 0) goto break_b47;
                                    *(uint64_u *)&local_5a8[112] = v64 + ((uint64_t)v65 << 3) + 24;
                                    v66 = (struct s_1452c7190_41 *)(v64 + 24);
                                    for (;;) {
                                        v67 = (struct s_1452c7190_42 *)v66->f0x8_64;
                                        *(ptr_u *)&local_5a8[88] = (void *)v66 + 8;
                                        *(ptr_u *)&local_5a8[104] = v67;
                                        v68 = *(uint32_u *)(v67->f0x10_64 + 12);
                                        v69 = (uint8_t)v68 & 0x7f;
                                        v70 = v68 >> 7;
                                        for (;;) {
                                            v71 = v70 & 3;
                                            v72 = (uint64_t)local_488 + (uint64_t)v71 * 272;
                                            v73 = *(uint128_t *)v72;
                                            v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16((uint128_t)v69, (uint128_t)v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v74 != 0) {
                                                v75 = v72 + 16;
                                                v76 = (uint16_t)v74;
                                                do {
                                                    v77 = ctz32(v76);
                                                    if (*(uint32_u *)(v75 + (v77 << 4)) != v68) goto continue_1452c75c3;
                                                    v39 = *(ptr_u *)&local_5a8[48];
                                                    v43 = *(uint32_u *)&local_5a8[44];
                                                    v66 = *(ptr_u *)&local_5a8[88];
                                                    v78 = v77 | (v71 << 4);
                                                    for (;;) {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(local_488 + (uint64_t)(v78 >> 4) * 272 + (v78 & 0xf)))) {
                                                            v79 = v78;
                                                            break;
                                                        }
                                                        if (v78 == 63) {
                                                            v79 = 64;
                                                            break;
                                                        }
                                                        v78 = v78 + 1;
                                                    }
                                                    v80 = v79 >> 4;
                                                    v81 = v79 & 0xf;
                                                    goto break_b46;
                                                continue_1452c75c3:
                                                    v82 = (v76 - 1) & v76;
                                                    v76 = v82;
                                                } while (v76 != 0);
                                            }
                                            v83 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                                            if (v83 == 0) goto continue_1452c7ce5;
                                            v84 = *(uint32_u *)&local_498[4];
                                            if (v84 == 55) {
                                                __trap("bp");
                                            }
                                            v85 = ctz32(v83);
                                            *(uint8_t *)(v72 + v85) = v69;
                                            *(uint32_u *)&local_498[4] = v84 + 1;
                                            v39 = *(ptr_u *)&local_5a8[48];
                                            v43 = *(uint32_u *)&local_5a8[44];
                                            v86 = (v71 << 4) | v85;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(local_488 + (uint64_t)(v86 >> 4) * 272 + (v86 & 0xf)))) {
                                                    v87 = v86;
                                                    break;
                                                }
                                                if (v86 == 63) {
                                                    v87 = 64;
                                                    break;
                                                }
                                                v86 = v86 + 1;
                                            }
                                            v88 = v87 & 0xf;
                                            v80 = v87 >> 4;
                                            *(uint32_u *)(local_488 + v80 * 272 + (v88 << 4) + 16) = v68;
                                            v81 = v88;
                                            v66 = *(ptr_u *)&local_5a8[88];
                                            break;
                                        continue_1452c7ce5:
                                            v70 = v71 + 1;
                                        }
                                    break_b46:
                                        v48 = v81 << 4;
                                        *(uint64_u *)(local_488 + v80 * 272 + v48 + 24) = *(uint64_u *)&local_5a8[104];
                                        if ((uint64_t)v66 == *(uint64_u *)&local_5a8[112]) goto break_b47;
                                    }
                                }
                                v89 = (v61 - 1) & v61;
                                if (v89 == 0) break;
                                v61 = v89;
                            }
                        }
                        if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
                        v55 = v56 + 1;
                    }
                }
            break_b47:
                v90 = *(ptr_u *)(*(uint64_u *)&local_5a8[80] + 72);
                v91 = v90 + ((uint64_t)*(uint16_u *)&local_5a8[42] << 3);
                v92 = *(uint8_t *)(v91 + 6);
                if (v92 == 0) {
                    v93 = (v48 & 0xffffffffffff0000) | 0xffff;
                    goto continue_b59;
                }
                v94 = *(uint16_u *)(v91 + 2);
                v95 = (uint16_t)(v94 + (uint64_t)v92);
                v96 = (uint32_t)v94 >> 6;
                v97 = v95 >> 6;
                if (v96 <= v97) {
                    v98 = *(uint64_u *)(local_5a8 + ((uint64_t)v96 << 3) + 128);
                    if (v98 != 0) {
                        v99 = (uint64_t)v94 & 0x3f;
                        if (v99 == 0) {
                            v100 = v96;
                            v39 = *(ptr_u *)&local_5a8[48];
                            goto L_b133;
                        }
                        v98 = shl64(lshr64(v98, (uint8_t)v99), (uint8_t)v99);
                        v39 = *(ptr_u *)&local_5a8[48];
                        if (v98 != 0) {
                            v100 = v96;
                            goto L_b133;
                        }
                    }
                    v100 = v96;
                    for (;;) {
                        if (v97 == v100) goto L_b52;
                        v98 = *(uint64_u *)(local_5a8 + (v100 << 3) + 136);
                        v100 = v100 + 1;
                        if (v98 != 0) break;
                    }
                L_b133:
                    v101 = ((uint32_t)v100 << 6) - (uint32_t)clz64(-v98 & v98) + 63;
                    if (((v101 <= v95) & ((int32_t)v101 > -1)) != 0) {
                        v93 = v101;
                        goto continue_b59;
                    }
                }
            L_b52:
                v102 = v94;
                v103 = 0;
                v104 = v92;
                do {
                    v105 = v103 + *(uint8_t *)(v90 + ((uint64_t)(uint16_t)v102 << 3) + 7);
                    v102 = v102 + 1;
                    v103 = v105;
                    v104 = v104 - 1;
                } while (v104 != 0);
                if ((uint16_t)v105 == 0) {
                    v44 = *(uint32_u *)&local_5a8[76];
                    v40 = (struct s_1452c7190_39 *)v39->f0x10_64;
                    break;
                }
                v106 = *(uint64_u *)&local_5a8[64];
                v107 = (uint64_t)(uint32_t)v106 * 0x5cdcfaa7 + (v106 >> 32);
                *(uint64_u *)&local_5a8[64] = v107;
                v108 = ((uint32_t)v107 & 0x7fffffff) % (uint16_t)v105;
                v93 = v94;
                v109 = v92;
                for (;;) {
                    v110 = *(uint8_t *)(v90 + ((uint64_t)(uint16_t)v93 << 3) + 7);
                    if ((uint16_t)v108 < (uint16_t)v110) break;
                    if (v109 == 1) {
                        v93 = *(uint16_u *)&local_5a8[42];
                        break;
                    }
                    v93 = v93 + 1;
                    v108 = v108 - v110;
                    v109 = v109 - 1;
                }
            continue_b59:
                *(uint16_u *)&local_5a8[42] = v93;
                v44 = *(uint32_u *)&local_5a8[76];
                if (v43 <= (uint16_t)v93) {
                    v40 = (struct s_1452c7190_39 *)v39->f0x10_64;
                    break;
                }
                v45 = (uint16_t)v93;
                v46 = *(uint32_u *)&local_5a8[100];
            }
        continue_b63:
            v111 = v44 + 1;
            if (v111 >= v40->f0x38_8) {
                v41 = 64;
                break;
            }
            v44 = v111;
        }
    }
    v112 = 0;
    for (;;) {
        if (!sub_overflow_s8(0, *(uint8_t *)(local_488 + (uint64_t)(v112 >> 4) * 272 + (v112 & 0xf)))) break;
        v113 = v112 + 1;
        if (v41 == v113) {
            v112 = v41;
            break;
        }
        v112 = v113;
    }
    v114 = (uint64_t)(v112 >> 4) * 272 + (uint8_t)(v112 << 4);
    if (v114 != 1088) {
        v115 = v114 + 16;
        do {
            v116 = *(uint64_u *)(local_5a8 + v115 + 296);
            *(v256_u *)local_4b8 = v256(0, 0, 0, 0);
            sub_1400f2130(local_530, v116);
            sub_141019110(*(uint64_u *)&local_5a8[56], local_530, local_4b8);
            v117 = v41;
            if (v112 == v41) goto continue_b78;
            v118 = v112 + 1;
            for (;;) {
                if (v118 >= v41) {
                    if (v118 == v41) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(local_488 + (uint64_t)(v118 >> 4) * 272 + (v118 & 0xf)))) {
                    v117 = v118;
                    break;
                }
                v118 = v118 + 1;
            }
        continue_b78:
            v119 = (uint64_t)(v117 >> 4) * 272 + (uint8_t)(v117 << 4);
            v115 = v119 + 16;
            v112 = v117;
        } while (v119 != 1088);
    }
    v120 = *(ptr_u *)&local_5a8[56];
    v121 = *(uint8_t *)(v120 + 375);
    v122 = v120 + 374;
    v123 = *(uint8_t *)v122;
    if (v121 > v123) {
        v124 = *(uint64_u *)&local_5a8[64];
        v125 = (uint64_t)(uint32_t)v124 * 0x5cdcfaa7 + (v124 >> 32);
        *(uint64_u *)&local_5a8[64] = v125;
        v126 = (uint32_t)v125 & 0x7fffffff;
        v127 = (int32_t)(v121 - (uint32_t)v123 + 1);
        v128 = v126 / v127;
        if ((int32_t)v128 != v128) __trap("de");
        *(uint8_t *)v122 = (uint8_t)(v126 % v127) + v123;
    }
    v129 = *(uint8_t *)(v120 + 377);
    v130 = *(uint8_t *)(v120 + 376);
    if (v129 > v130) {
        v131 = *(uint64_u *)&local_5a8[64];
        v132 = ((uint32_t)(v131 >> 32) + (uint32_t)v131 * 0x5cdcfaa7) & 0x7fffffff;
        v133 = (int32_t)(v129 - (uint32_t)v130 + 1);
        v134 = v132 / v133;
        if ((int32_t)v134 != v134) __trap("de");
        *(uint8_t *)(*(uint64_u *)&local_5a8[56] + 376) = (uint8_t)(v132 % v133) + v130;
    }
L_b85:
    v135 = *(uint32_u *)local_498;
    if (v135 == 0) {
        return;
    }
    v136 = (uint64_t)v135 * 272;
    v137 = 0;
    do {
        v138 = (uint64_t)local_5a8 + v137;
        v139 = v138 + 288;
        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
            *(uint8_t *)v139 = 128;
        }
        v140 = v138 + 289;
        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
            *(uint8_t *)v140 = 128;
        }
        v141 = v138 + 290;
        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
            *(uint8_t *)v141 = 128;
        }
        v142 = v138 + 291;
        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
            *(uint8_t *)v142 = 128;
        }
        v143 = v138 + 292;
        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
            *(uint8_t *)v143 = 128;
        }
        v144 = v138 + 293;
        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
            *(uint8_t *)v144 = 128;
        }
        v145 = v138 + 294;
        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
            *(uint8_t *)v145 = 128;
        }
        v146 = v138 + 295;
        if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
            *(uint8_t *)v146 = 128;
        }
        v147 = v138 + 296;
        if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
            *(uint8_t *)v147 = 128;
        }
        v148 = v138 + 297;
        if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
            *(uint8_t *)v148 = 128;
        }
        v149 = v138 + 298;
        if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
            *(uint8_t *)v149 = 128;
        }
        v150 = v138 + 299;
        if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
            *(uint8_t *)v150 = 128;
        }
        v151 = v138 + 300;
        if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
            *(uint8_t *)v151 = 128;
        }
        v152 = v138 + 301;
        if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
            *(uint8_t *)v152 = 128;
        }
        v153 = v138 + 302;
        if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
            *(uint8_t *)v153 = 128;
        }
        v154 = v138 + 303;
        if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
            *(uint8_t *)v154 = 128;
        }
        v137 = v137 + 272;
    } while (v136 != v137);
    return;
}
