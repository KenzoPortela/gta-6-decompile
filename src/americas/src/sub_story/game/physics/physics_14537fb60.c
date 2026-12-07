#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14537fb60.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcde0.h"
#include "americas/src/sub_story/game/system/system_140488640.h"
#include "americas/src/sub_story/game/audio/audio_1406d91f0.h"
#include "americas/src/sub_story/game/audio/audio_1406d9230.h"
#include "americas/src/sub_story/game/audio/audio_1406d93b0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/task/ai_144ff66e0.h"
#include "americas/src/sub_story/game/physics/physics_1453807b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14537fb60(struct s_14537fb60_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v8, v9, v10, v12, v19, v23, v30, v33, v36, v39, v41, v42, v44, v45, v47, v67, v70,
        v71, v72, v74, v77, v78, v79, v99, v101, v102, v103, v105, v108, v109, v111, v112, v132, v136,
        v137, v139, v141, v144, v145, v147, v149, v152, v153, v155, v157;
    void *v2, *v11, *v48, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63,
        *v64, *v65, *v66, *v80, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94,
        *v95, *v96, *v97, *v98, *v113, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124,
        *v125, *v126, *v127, *v128, *v129, *v130, *v131;
    struct s_14537fb60_32 *v3;
    struct s_14537fb60_33 *v5;
    uint64_t v6, v13, v14, v15, v16, v17, v18, v20, v21, v22, v24, v25, v26, v27, v28, v29, v31, v32,
        v34, v35, v37, v38, v40, v49, v50, v69, v73, v75, v76, v81, v82, v104, v106, v107, v110, v114,
        v115, v135, v138, v143, v146, v151, v154;
    struct s_14537fb60_34 *v7;
    struct s_14537fb60_36 *v43;
    struct s_14537fb60_37 *v46, *v68, *v100, *v133;
    int32_t v134, v142, v150, v158;
    uint8_t v140, v148, v156;
    uint8_t local_14e8[44];
    uint8_t local_14bc[52];
    uint8_t local_1488[40];
    uint8_t local_1460[1032];
    uint8_t local_1058[1032];
    uint8_t local_c50[1032];
    uint8_t local_848[1032];
    uint8_t local_440[1024];

    __chkstk();
    *(ptr_u *)&local_14bc[4] = a1;
    *(uint32_u *)&local_1488[32] = 256;
    *(uint32_u *)&local_1460[1024] = 256;
    *(uint32_u *)&local_848[1024] = 256;
    *(uint32_u *)&local_c50[1024] = 256;
    *(uint32_u *)&local_1058[1024] = 256;
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        *(uint64_u *)&local_14bc[12] = 0;
        *(uint64_u *)&local_14bc[36] = 0;
        *(uint64_u *)&local_14bc[44] = 0;
        *(uint64_u *)&local_14bc[28] = 0;
        *(uint64_u *)&local_14bc[20] = 0;
    } else {
        v2 = (void *)a1->f0x20_64;
        *(uint64_u *)&local_14bc[20] = 0;
        *(uint64_u *)&local_14bc[28] = 0;
        *(uint64_u *)&local_14bc[44] = 0;
        *(uint64_u *)&local_14bc[36] = 0;
        *(uint64_u *)&local_14bc[12] = 0;
        *(ptr_u *)&local_1488[24] = v2 + ((uint64_t)v1 << 3);
        do {
            v3 = *(ptr_u *)v2;
            if (v3 == NULL) goto continue_b42;
            v4 = v3->f0x44_32;
            if (v4 == 0) goto continue_b42;
            v5 = (struct s_14537fb60_33 *)v3->f0x48_64;
            v6 = (uint64_t)v4 * 104 + (uint64_t)v5;
            do {
                a2 = (a2 & 0xffffffffffffff00) | v5->f0x60_8;
                if ((uint8_t)sub_144ff66e0(v5->f0x24_8, a2) != 0) goto continue_b38;
                v7 = (struct s_14537fb60_34 *)v5->f0x48_64;
                if (v7 == NULL) goto continue_b38;
                v8 = v7->f0x58_32;
                if (v8 == 0) goto continue_b38;
                if ((uint8_t)sub_1453807b0(v8) == 0) goto continue_b38;
                v9 = v7->f0x5c_32;
                if ((~v9 & 0x3fffff) == 0) goto continue_b38;
                v10 = v7->f0x34_32;
                if (v10 == 0) goto continue_b38;
                v11 = (void *)v7->f0x38_64;
                v12 = *(uint32_u *)(sub_144e929d0(v9) + 456);
                if (v12 - 3 < 2) {
                    v13 = (uint64_t)v10 << 3;
                    v14 = 0;
                    do {
                        v15 = *(uint64_u *)(v11 + v14);
                        v16 = *(uint64_u *)(*(uint64_u *)v15 + 48);
                        if (v16 == (uint64_t)class_14652d320__vf6) {
                            a2 = (uint64_t)class_14652d320__vf6;
                            goto continue_b37;
                        }
                        if (v16 != (uint64_t)class_14652d3e0__vf6) {
                            v17 = ((fn_t)v16)(v15, class_14652d3e0__vf6);
                            a2 = __clobbered_rdx;
                        } else {
                            v17 = ((int32_t (*)(FD_ANYARGS))class_14652d3e0__vf6)((struct class_14652d3e0 *)v15, 64);
                            a2 = (uint64_t)class_14652d3e0__vf6;
                        }
                        if ((uint32_t)v17 != 5) {
                            if ((uint32_t)v17 != 4) {
                                if ((uint32_t)v17 != 3) goto continue_b37;
                                v18 = *(uint64_u *)&local_14bc[12];
                                if ((uint32_t)v18 == 256) {
                                    *(uint64_u *)&local_14bc[12] = 256;
                                    goto continue_b37;
                                }
                                a2 = (uint32_t)(v18 + 1);
                                *(uint64_u *)&local_14bc[12] = a2;
                                v19 = v18;
                                v20 = (uint64_t)local_1460;
                            } else {
                                v21 = *(uint64_u *)&local_14bc[36];
                                if ((uint32_t)v21 == 256) {
                                    *(uint64_u *)&local_14bc[36] = 256;
                                    goto continue_b37;
                                }
                                a2 = (uint32_t)(v21 + 1);
                                *(uint64_u *)&local_14bc[36] = a2;
                                v19 = v21;
                                v20 = (uint64_t)local_c50;
                            }
                        } else {
                            v22 = *(uint64_u *)&local_14bc[20];
                            if ((uint32_t)v22 == 256) {
                                *(uint64_u *)&local_14bc[20] = 256;
                                goto continue_b37;
                            }
                            a2 = (uint32_t)(v22 + 1);
                            *(uint64_u *)&local_14bc[20] = a2;
                            v19 = v22;
                            v20 = (uint64_t)local_1058;
                        }
                        *(uint32_u *)(v20 + ((uint64_t)v19 << 2)) = v8;
                    continue_b37:
                        v14 = v14 + 8;
                    } while (v13 != v14);
                } else {
                    v23 = v12 - 1;
                    v24 = (uint64_t)v10 << 3;
                    v25 = 0;
                    for (;;) {
                        v26 = *(uint64_u *)(v11 + v25);
                        v27 = *(uint64_u *)(*(uint64_u *)v26 + 48);
                        if (v27 != (uint64_t)class_14652d320__vf6) {
                            if (v27 != (uint64_t)class_14652d3e0__vf6) {
                                v28 = ((fn_t)v27)(v26, class_14652d3e0__vf6);
                                a2 = __clobbered_rdx;
                            } else {
                                v28 = ((int32_t (*)(FD_ANYARGS))class_14652d3e0__vf6)((struct class_14652d3e0 *)v26, 64);
                                a2 = (uint64_t)class_14652d3e0__vf6;
                            }
                            if ((uint32_t)v28 != 5) {
                                if ((uint32_t)v28 != 4) {
                                    if ((uint32_t)v28 == 3) {
                                        v29 = *(uint64_u *)&local_14bc[12];
                                        if ((uint32_t)v29 == 256) {
                                            *(uint64_u *)&local_14bc[12] = 256;
                                        } else {
                                            a2 = (uint32_t)(v29 + 1);
                                            *(uint64_u *)&local_14bc[12] = a2;
                                            v30 = v29;
                                            v31 = (uint64_t)local_1460;
                                            *(uint32_u *)(v31 + ((uint64_t)v30 << 2)) = v8;
                                        }
                                    }
                                } else if (v23 > 1) {
                                    v32 = *(uint64_u *)&local_14bc[28];
                                    if ((uint32_t)v32 == 256) {
                                        *(uint64_u *)&local_14bc[28] = 256;
                                    } else {
                                        a2 = (uint32_t)(v32 + 1);
                                        *(uint64_u *)&local_14bc[28] = a2;
                                        v33 = v32;
                                        v34 = (uint64_t)local_440;
                                        *(uint32_u *)(v34 + ((uint64_t)v33 << 2)) = v8;
                                    }
                                } else {
                                    v35 = *(uint64_u *)&local_14bc[44];
                                    if ((uint32_t)v35 == 256) {
                                        *(uint64_u *)&local_14bc[44] = 256;
                                    } else {
                                        a2 = (uint32_t)(v35 + 1);
                                        *(uint64_u *)&local_14bc[44] = a2;
                                        v36 = v35;
                                        v37 = (uint64_t)local_848;
                                        *(uint32_u *)(v37 + ((uint64_t)v36 << 2)) = v8;
                                    }
                                }
                            } else {
                                v38 = *(uint64_u *)&local_14bc[20];
                                if ((uint32_t)v38 == 256) {
                                    *(uint64_u *)&local_14bc[20] = 256;
                                } else {
                                    a2 = (uint32_t)(v38 + 1);
                                    *(uint64_u *)&local_14bc[20] = a2;
                                    v39 = v38;
                                    v40 = (uint64_t)local_1058;
                                    *(uint32_u *)(v40 + ((uint64_t)v39 << 2)) = v8;
                                }
                            }
                        } else {
                            a2 = (uint64_t)class_14652d320__vf6;
                        }
                        v25 = v25 + 8;
                        if (v24 == v25) break;
                    }
                }
            continue_b38:
                v5 = (void *)v5 + 104;
            } while ((uint64_t)v5 != v6);
        continue_b42:
            v2 = v2 + 8;
        } while ((uint64_t)v2 != *(uint64_u *)&local_1488[24]);
    }
    v41 = *(uint64_u *)&local_14bc[20];
    v42 = *(uint64_u *)&local_14bc[12];
    v43 = *(ptr_u *)&g_14927f7a8;
    *(uint32_u *)&local_848[1028] = *(uint64_u *)&local_14bc[28];
    v44 = *(uint64_u *)&local_14bc[44];
    *(uint32_u *)&local_1460[1028] = v41;
    *(uint32_u *)&local_1488[36] = v42;
    *(uint32_u *)&local_c50[1028] = v44;
    *(uint32_u *)&local_1058[1028] = *(uint64_u *)&local_14bc[36];
    v45 = v43->f0x2c_32;
    v46 = *(ptr_u *)&local_14bc[4];
    if (v42 > v45) {
        v47 = v46->f0x80_32;
        if (v47 != 0) {
            v48 = (void *)v46->f0x88_64;
            v49 = ((uint64_t)v47 << 4) + ((uint64_t)v47 << 6);
            v50 = 0;
            do {
                v51 = v48 + v50;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = v51 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = v51 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = v51 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = v51 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = v51 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = v51 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v58 = v51 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v59 = v51 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v60 = v51 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v61 = v51 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                    *(uint8_t *)v61 = 128;
                }
                v62 = v51 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                    *(uint8_t *)v62 = 128;
                }
                v63 = v51 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                    *(uint8_t *)v63 = 128;
                }
                v64 = v51 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                    *(uint8_t *)v64 = 128;
                }
                v65 = v51 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                    *(uint8_t *)v65 = 128;
                }
                v66 = v51 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                    *(uint8_t *)v66 = 128;
                }
                v50 = v50 + 80;
            } while (v49 != v50);
            v67 = v46->f0x80_32 * 1392 / 100;
            v68 = *(ptr_u *)&local_14bc[4];
        } else {
            v68 = v46;
            v67 = 0;
        }
        v68->f0x84_32 = 0;
        if (v67 < v45) {
            sub_1406d93b0((void *)v46 + 128, v45);
            v68 = *(ptr_u *)&local_14bc[4];
        }
        if ((int32_t)v45 < 1) {
            v69 = *(uint64_u *)&local_14bc[12];
        } else {
            v70 = v45 - 1;
            v71 = *(uint64_u *)&local_14bc[12];
            v72 = v71 - 1;
            v73 = v71;
            v74 = (v70 < v72 ? v70 : v72) + 1;
            do {
                v75 = (uint32_t)sub_1406d91f0(v68, (uint32_t)v73);
                v76 = (uint64_t)local_14e8 + (v75 << 2) + 136;
                v77 = *(uint32_u *)v76;
                *(uint32_u *)local_14bc = v77;
                sub_1406d9230((void *)v46 + 128, local_1488, local_14bc);
                if (*(uint8_t *)&local_1488[16] == 1) {
                    v78 = *(uint32_u *)&local_1488[12];
                    *(uint32_u *)((uint64_t)(v78 >> 4) * 80 + *(uint64_u *)local_1488 + ((uint64_t)(v78 & 0xf) << 2) + 16) = v77;
                }
                v69 = v73 - 1;
                if (v69 != v75) {
                    *(uint32_u *)v76 = *(uint32_u *)(local_14e8 + (v73 << 2) + 132);
                }
                v68 = *(ptr_u *)&local_14bc[4];
                v73 = v69;
                v74 = v74 - 1;
            } while (v74 != 0);
            v41 = *(uint64_u *)&local_14bc[20];
        }
        *(uint32_u *)&local_1488[36] = v69;
        v46 = v68;
    }
    if (v41 > v45) {
        v79 = v46->f0x90_32;
        if (v79 != 0) {
            v80 = (void *)v46->f0x98_64;
            v81 = ((uint64_t)v79 << 4) + ((uint64_t)v79 << 6);
            v82 = 0;
            do {
                v83 = v80 + v82;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = v83 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = v83 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = v83 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = v83 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = v83 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = v83 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = v83 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v91 = v83 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                    *(uint8_t *)v91 = 128;
                }
                v92 = v83 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                    *(uint8_t *)v92 = 128;
                }
                v93 = v83 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                    *(uint8_t *)v93 = 128;
                }
                v94 = v83 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                    *(uint8_t *)v94 = 128;
                }
                v95 = v83 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                    *(uint8_t *)v95 = 128;
                }
                v96 = v83 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                    *(uint8_t *)v96 = 128;
                }
                v97 = v83 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                    *(uint8_t *)v97 = 128;
                }
                v98 = v83 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                    *(uint8_t *)v98 = 128;
                }
                v82 = v82 + 80;
            } while (v81 != v82);
            v99 = v46->f0x90_32 * 1392 / 100;
            v100 = *(ptr_u *)&local_14bc[4];
        } else {
            v100 = v46;
            v99 = 0;
        }
        v100->f0x94_32 = 0;
        if (v99 < v45) {
            sub_1406d93b0((void *)v46 + 144, v45);
            v100 = *(ptr_u *)&local_14bc[4];
        }
        if ((int32_t)v45 < 1) {
            v46 = v100;
        } else {
            v101 = v45 - 1;
            v102 = *(uint64_u *)&local_14bc[20];
            v103 = v102 - 1;
            v104 = v102;
            v105 = (v101 < v103 ? v101 : v103) + 1;
            do {
                v106 = (uint32_t)sub_1406d91f0(v100, (uint32_t)v104);
                v107 = (uint64_t)local_14e8 + (v106 << 2) + 1168;
                v108 = *(uint32_u *)v107;
                *(uint32_u *)local_14bc = v108;
                sub_1406d9230((void *)v46 + 144, local_1488, local_14bc);
                if (*(uint8_t *)&local_1488[16] == 1) {
                    v109 = *(uint32_u *)&local_1488[12];
                    *(uint32_u *)((uint64_t)(v109 >> 4) * 80 + *(uint64_u *)local_1488 + ((uint64_t)(v109 & 0xf) << 2) + 16) = v108;
                }
                v110 = v104 - 1;
                if (v110 != v106) {
                    *(uint32_u *)v107 = *(uint32_u *)(local_14e8 + (v104 << 2) + 1164);
                }
                v100 = *(ptr_u *)&local_14bc[4];
                v104 = v110;
                v105 = v105 - 1;
            } while (v105 != 0);
            v46 = v100;
        }
    }
    v111 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 48);
    if ((int32_t)((uint32_t)*(uint64_u *)&local_14bc[44] + (uint32_t)*(uint64_u *)&local_14bc[28] + *(uint32_u *)&local_14bc[36]) <= (int32_t)v111) {
        return;
    }
    v112 = v46->f0xa0_32;
    if (v112 != 0) {
        v113 = (void *)v46->f0xa8_64;
        v114 = ((uint64_t)v112 << 4) + ((uint64_t)v112 << 6);
        v115 = 0;
        do {
            v116 = v113 + v115;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = v116 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = v116 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = v116 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = v116 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = v116 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = v116 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = v116 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = v116 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = v116 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = v116 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = v116 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = v116 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = v116 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = v116 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = v116 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v115 = v115 + 80;
        } while (v114 != v115);
        v132 = v46->f0xa0_32 * 1392 / 100;
        v133 = *(ptr_u *)&local_14bc[4];
    } else {
        v133 = v46;
        v132 = 0;
    }
    v133->f0xa4_32 = 0;
    if (v132 < v111) {
        sub_1406d93b0((void *)v46 + 160, v111);
        v133 = *(ptr_u *)&local_14bc[4];
    }
    if ((int32_t)v111 < 3) {
        return;
    }
    v134 = mulhi_s32(v111, 0x55555556) + (uint32_t)((uint64_t)((int64_t)(int32_t)v111 * 1431655766) >> 63);
    v135 = *(uint32_u *)&local_14bc[28];
    v136 = 0;
    while (v135 != 0) {
        v137 = (uint32_t)sub_1406d91f0(v133, (uint32_t)v135);
        v138 = (uint64_t)local_14e8 + ((uint64_t)v137 << 2) + 4264;
        v139 = *(uint32_u *)v138;
        *(uint32_u *)local_14bc = v139;
        sub_1406d9230((void *)v46 + 160, local_1488, local_14bc);
        v140 = *(uint8_t *)&local_1488[16];
        if (v140 == 1) {
            v141 = *(uint32_u *)&local_1488[12];
            *(uint32_u *)((uint64_t)(v141 >> 4) * 80 + *(uint64_u *)local_1488 + ((uint64_t)(v141 & 0xf) << 2) + 16) = v139;
        }
        v135 = v135 - 1;
        if ((uint32_t)v135 != v137) {
            *(uint32_u *)v138 = *(uint32_u *)(local_14e8 + ((uint64_t)(uint32_t)v135 << 2) + 4264);
        }
        v133 = *(ptr_u *)&local_14bc[4];
        v142 = v136 + v140;
        if (v142 >= v134) break;
        v136 = v142;
    }
    v143 = *(uint32_u *)&local_14bc[44];
    v144 = 0;
    while (v143 != 0) {
        v145 = (uint32_t)sub_1406d91f0(v133, (uint32_t)v143);
        v146 = (uint64_t)local_14e8 + ((uint64_t)v145 << 2) + 3232;
        v147 = *(uint32_u *)v146;
        *(uint32_u *)local_14bc = v147;
        sub_1406d9230((void *)v46 + 160, local_1488, local_14bc);
        v148 = *(uint8_t *)&local_1488[16];
        if (v148 == 1) {
            v149 = *(uint32_u *)&local_1488[12];
            *(uint32_u *)((uint64_t)(v149 >> 4) * 80 + *(uint64_u *)local_1488 + ((uint64_t)(v149 & 0xf) << 2) + 16) = v147;
        }
        v143 = v143 - 1;
        if ((uint32_t)v143 != v145) {
            *(uint32_u *)v146 = *(uint32_u *)(local_14e8 + ((uint64_t)(uint32_t)v143 << 2) + 3232);
        }
        v133 = *(ptr_u *)&local_14bc[4];
        v150 = v144 + v148;
        if (v150 >= v134) break;
        v144 = v150;
    }
    v151 = *(uint32_u *)&local_14bc[36];
    v152 = 0;
    while (v151 != 0) {
        v153 = (uint32_t)sub_1406d91f0(v133, (uint32_t)v151);
        v154 = (uint64_t)local_14e8 + ((uint64_t)v153 << 2) + 2200;
        v155 = *(uint32_u *)v154;
        *(uint32_u *)local_14bc = v155;
        sub_1406d9230((void *)v46 + 160, local_1488, local_14bc);
        v156 = *(uint8_t *)&local_1488[16];
        if (v156 == 1) {
            v157 = *(uint32_u *)&local_1488[12];
            *(uint32_u *)((uint64_t)(v157 >> 4) * 80 + *(uint64_u *)local_1488 + ((uint64_t)(v157 & 0xf) << 2) + 16) = v155;
        }
        v151 = v151 - 1;
        if ((uint32_t)v151 != v153) {
            *(uint32_u *)v154 = *(uint32_u *)(local_14e8 + ((uint64_t)(uint32_t)v151 << 2) + 2200);
        }
        v158 = v152 + v156;
        if (v158 >= v134) break;
        v133 = *(ptr_u *)&local_14bc[4];
        v152 = v158;
    }
    return;
}
