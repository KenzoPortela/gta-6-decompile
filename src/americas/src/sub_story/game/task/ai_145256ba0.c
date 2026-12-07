#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_14040ccf0.h"
#include "americas/src/sub_story/game/task/ai_14040cd10.h"
#include "americas/src/sub_story/game/task/ai_14040cd60.h"
#include "americas/src/sub_story/game/network/network_14040ce50.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d010.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/system/system_140577b80.h"
#include "americas/src/sub_story/game/control/control_1406fd720.h"
#include "americas/src/sub_story/game/control/control_1406fd8c0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/task/ai_142379350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1c400.h"
#include "americas/src/sub_story/game/audio/audio_142e201d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16960.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16b00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16c20.h"
#include "americas/src/sub_story/game/scene/scene_145024380.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145256ba0(struct s_145256ba0_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v11, v12, v13, v15, v17, v18, v21, v22, v23, v24, v25, v26, v28, v29,
        v30, v33, v35, v36, v37, v41, v43, v44, v45, v47, v48, v49, v50, v54, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v70, v72, v73, v74, v75, v76, v77, v81, v82, v83, v86, v87, v88, v89,
        v90, v91, v92, v93, v98, v99, v100, v101, v102, v103, v105;
    void *v3, *v14, *v19, *v27, *v40, *v53, *v57, *v71, *v80, *v85, *v108, *v109, *v110, *v111, *v112,
        *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124;
    uint64_t v7, v8, v9, v10, v31, v32, v34, v38, v39, v42, v46, v51, v52, v56, v68, v69, v78, v79, v84,
        v94, v95, v96, v97, v104, v106, v107, v125;
    uint128_t v16, v20;
    bool v55;
    uint8_t local_1338[8];
    uint64_t local_1330;
    uint64_t local_1328;
    uint8_t local_1320[16];
    uint8_t local_1310[2400];
    uint8_t local_9b0[16];
    uint8_t local_9a0[2400];

    __chkstk();
    v1 = a1->f0x934_32;
    v2 = v1 & 0x3fffff;
    if (v2 != 0x3fffff) {
        v4 = a1->f0x0_32 << 4;
        v3 = (void *)a1 + 16;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 144 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)v4 * 9;
        v8 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
        if (__builtin_expect(!!(v8 != v7), 1)) {
            v9 = v7 + 16;
            v10 = v8 + 16;
            do {
                v11 = *(uint32_u *)(v3 + v10) & 0x3fffff;
                if (((v11 != 0x3fffff) & (v2 == v11)) != 0) {
                    if (v10 == v9) break;
                    if ((uint8_t)sub_144f16110(v1) == 0) goto L_b1;
                    goto L_b30;
                }
                if (v5 == v4) {
                    v12 = v4;
                    goto continue_b19;
                }
                v12 = v5 + 1;
                for (;;) {
                    if (v12 >= v4) {
                        if (__builtin_expect(!!(v12 == v4), 1)) {
                            v12 = v4;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) break;
                    v12 = v12 + 1;
                }
            continue_b19:
                v10 = (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 16;
                v5 = v12;
            } while (v10 != v9);
        }
        v13 = a1->f0x490_32;
        if (v13 != 0) {
            v14 = (void *)a1->f0x4a0_64;
            v15 = v13 - 1;
            v16 = (uint8_t)v1 & 0x7f;
            v17 = v2 >> 7;
            for (;;) {
                v18 = v17 & v15;
                v19 = v14 + (uint64_t)v18 * 144;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    do {
                        v23 = ctz32(v22);
                        v24 = *(uint32_u *)(v19 + ((uint64_t)v23 << 3) + 16) & 0x3fffff;
                        if (v24 == 0x3fffff || v2 != v24) goto continue_145257754;
                        v25 = v23 | (v18 << 4);
                        if (v25 == -1) goto L_b30;
                        sub_14040ce50((void *)a1 + 1168, v25);
                        goto L_b30;
                    continue_145257754:
                        v26 = (v22 - 1) & v22;
                        v22 = v26;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                v17 = v18 + 1;
            }
        }
    L_b30:
        a1->f0x934_32 = 0x3fffff;
        *(uint8_t *)&g_147c73ae8 = 0;
    }
L_b1:
    v27 = (void *)a1 + 16;
    *(ptr_u *)&local_9b0[8] = local_9a0;
    *(uint64_u *)local_9b0 = 300;
    v28 = a1->f0x0_32 << 4;
    if (v28 == 0) {
        v29 = 0;
    } else {
        v29 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
            v30 = v29 + 1;
            if (v28 == v30) {
                v29 = v28;
                break;
            }
            v29 = v30;
        }
    }
    v31 = (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3);
    if (v31 != (uint64_t)v28 * 9) {
        v32 = v31 + 16;
        do {
            sub_140058f30(local_9b0, *(uint32_u *)(v27 + v32));
            if (v29 == v28) {
                v33 = v28;
                goto continue_b39;
            }
            v33 = v29 + 1;
            for (;;) {
                if (v33 >= v28) {
                    if (__builtin_expect(!!(v33 == v28), 1)) {
                        v33 = v28;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v33 >> 4) * 144 + (v33 & 0xf)))) break;
                v33 = v33 + 1;
            }
        continue_b39:
            v34 = (uint64_t)(v33 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3);
            v32 = v34 + 16;
            v29 = v33;
        } while (v34 != (uint64_t)(a1->f0x0_32 << 4) * 9);
    }
    sub_14040ccf0(a1->f0x938_32, local_9b0);
    v35 = a1->f0x0_32 << 4;
    if (v35 == 0) {
        v36 = 0;
    } else {
        v36 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v36 >> 4) * 144 + (v36 & 0xf)))) break;
            v37 = v36 + 1;
            if (v35 == v37) {
                v36 = v35;
                break;
            }
            v36 = v37;
        }
    }
    v38 = (uint64_t)(v36 >> 4) * 144 + ((uint64_t)(v36 & 0xf) << 3);
    if (v38 != (uint64_t)v35 * 9) {
        v39 = v38 + 16;
        do {
            v40 = v27 + v39;
            if ((uint8_t)sub_144f16110(*(uint32_u *)v40) != 0) {
                sub_145257990(a1, v40);
            }
            if (v36 == v35) {
                v41 = v35;
                goto continue_b57;
            }
            v41 = v36 + 1;
            for (;;) {
                if (v41 >= v35) {
                    if (__builtin_expect(!!(v41 == v35), 1)) {
                        v41 = v35;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v41 >> 4) * 144 + (v41 & 0xf)))) break;
                v41 = v41 + 1;
            }
        continue_b57:
            v42 = (uint64_t)(v41 >> 4) * 144 + ((uint64_t)(v41 & 0xf) << 3);
            v39 = v42 + 16;
            v36 = v41;
        } while (v42 != (uint64_t)(a1->f0x0_32 << 4) * 9);
    }
    if (*(uint8_t *)&g_147c73ae8 == 0 && (~a1->f0x934_32 & 0x3fffff) == 0) {
        v43 = a1->f0x938_32;
        *(uint8_t *)local_1338 = (uint8_t)sub_14040cd10(v43);
        *(ptr_u *)&local_1320[8] = local_1310;
        *(uint64_u *)local_1320 = 300;
        sub_145257d80(v43, local_1320);
        v44 = *(uint32_u *)&local_1320[4];
        v45 = a1->f0x0_32;
        if (v44 != 0) {
            v46 = 0;
            v47 = v44;
            for (;;) {
                v48 = v45 << 4;
                if (v48 == 0) {
                    v49 = 0;
                } else {
                    v49 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v49 >> 4) * 144 + (v49 & 0xf)))) break;
                        v50 = v49 + 1;
                        if (v48 == v50) {
                            v49 = v48;
                            break;
                        }
                        v49 = v50;
                    }
                }
                v51 = (uint64_t)v48 * 9;
                local_1328 = v46;
                v52 = (uint64_t)(v49 >> 4) * 144 + ((uint64_t)(v49 & 0xf) << 3);
                if (__builtin_expect(!!(v52 != v51), 0)) {
                    v53 = *(ptr_u *)&local_1320[8];
                    local_1330 = v51 + 16;
                    v54 = *(uint32_u *)(v53 + (v46 << 3)) & 0x3fffff;
                    v55 = v54 != 0x3fffff;
                    v56 = v52 + 16;
                    for (;;) {
                        v57 = v27 + v56;
                        v58 = *(uint32_u *)v57;
                        v59 = v58 & 0x3fffff;
                        if ((uint8_t)(v59 == 0x3fffff ? (uint32_t)(v54 == 0x3fffff) : (uint32_t)((v54 == v59) & v55)) != 0) break;
                        if (v49 == v48) {
                            v60 = v48;
                            goto continue_b182;
                        }
                        v60 = v49 + 1;
                        for (;;) {
                            if (v60 >= v48) {
                                if (__builtin_expect(!!(v60 == v48), 1)) {
                                    v60 = v48;
                                    break;
                                }
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v60 >> 4) * 144 + (v60 & 0xf)))) break;
                            v60 = v60 + 1;
                        }
                    continue_b182:
                        v56 = (uint64_t)(v60 >> 4) * 144 + ((uint64_t)(v60 & 0xf) << 3) + 16;
                        if (v56 == local_1330) goto L_b187;
                        v49 = v60;
                    }
                    if (__builtin_expect(!!(v56 != local_1330 && (*(uint8_t *)local_1338 != 0 || *(uint8_t *)(v57 + 4) == 1)), 1)) {
                        if ((uint8_t)sub_145257cb0(a1->f0x490_32, a1->f0x4a0_64, v58) == 0) {
                            if ((uint8_t)sub_145257990(a1, v57) != 0) {
                                *(uint8_t *)&g_147c73ae8 = 1;
                                a1->f0x934_32 = *(uint32_u *)v57;
                                v45 = a1->f0x0_32;
                                break;
                            }
                            a1->f0x934_32 = 0x3fffff;
                            if (v49 == v48) {
                                v61 = v48;
                                sub_14040d010(a1, v61);
                                v47 = *(uint32_u *)&local_1320[4];
                                v45 = a1->f0x0_32;
                            } else {
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v49 >> 4) * 144 + (v49 & 0xf)))) goto continue_1452578a0;
                                    v62 = v49;
                                    sub_14040d010(a1, v62);
                                    v47 = *(uint32_u *)&local_1320[4];
                                    v45 = a1->f0x0_32;
                                    goto L_b187;
                                continue_1452578a0:
                                    v63 = v49 + 1;
                                    v49 = v63;
                                } while (v48 != v49);
                                v64 = v48;
                                sub_14040d010(a1, v64);
                                v47 = *(uint32_u *)&local_1320[4];
                                v45 = a1->f0x0_32;
                            }
                        }
                    }
                }
            L_b187:
                v46 = local_1328 + 1;
                if (v46 >= v47) break;
            }
        }
        v65 = v45 << 4;
        if (__builtin_expect(!!(v65 == 0), 0)) {
            v66 = 0;
        } else {
            v66 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v66 >> 4) * 144 + (v66 & 0xf)))) break;
                v67 = v66 + 1;
                if (v65 == v67) {
                    v66 = v65;
                    break;
                }
                v66 = v67;
            }
        }
        v68 = (uint64_t)(v66 >> 4) * 144 + ((uint64_t)(v66 & 0xf) << 3);
        if (__builtin_expect(!!(v68 != (uint64_t)v65 * 9), 0)) {
            v69 = v68 + 16;
            v70 = v65;
            do {
                v71 = v27 + v69;
                v72 = *(uint32_u *)v71;
                if (__builtin_expect(!!((uint32_t)sub_145024890(*(uint32_u *)&local_1320[4], *(uint64_u *)&local_1320[8], v72) == -1 && (*(uint8_t *)local_1338 != 0 || *(uint8_t *)(v71 + 4) == 1)), 1)) {
                    if ((uint8_t)sub_145257cb0(a1->f0x490_32, a1->f0x4a0_64, v72) == 0) {
                        if ((uint8_t)sub_145257990(a1, v71) != 0) {
                            *(uint8_t *)&g_147c73ae8 = 1;
                            a1->f0x934_32 = *(uint32_u *)v71;
                            goto L_b92;
                        }
                        a1->f0x934_32 = 0x3fffff;
                        if (v66 != v70) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v66 >> 4) * 144 + (v66 & 0xf)))) break;
                                v73 = v66 + 1;
                                if (v70 == v73) {
                                    v66 = v70;
                                    break;
                                }
                                v66 = v73;
                            }
                        }
                        sub_14040d010(a1, v66);
                        v74 = a1->f0x0_32;
                        v75 = v74 << 4;
                        if (__builtin_expect(!!(v66 == v75), 0)) {
                            v45 = v74;
                            v70 = v66;
                            goto continue_b78;
                        }
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v66 >> 4) * 144 + (v66 & 0xf)))) {
                                v45 = v74;
                                v70 = v75;
                                goto continue_b78;
                            }
                            v76 = v66 + 1;
                            if (v75 == v76) {
                                v70 = v75;
                                v45 = v74;
                                v66 = v70;
                                goto continue_b78;
                            }
                            v66 = v76;
                        }
                    }
                }
                if (v66 == v70) {
                    v70 = v66;
                } else {
                    for (;;) {
                        v77 = v66 + 1;
                        if (v77 >= v70) {
                            if (v77 != v70) {
                                v66 = v77;
                                continue;
                            }
                            v66 = v70;
                            break;
                        }
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v77 >> 4) * 144 + (v77 & 0xf)))) {
                            v66 = v77;
                            break;
                        }
                        v66 = v77;
                    }
                }
            continue_b78:
                v78 = (uint64_t)(v66 >> 4) * 144 + ((uint64_t)(v66 & 0xf) << 3);
                v69 = v78 + 16;
            } while (v78 != (uint64_t)(v45 << 4) * 9);
        }
    L_b92:
        *(uint32_u *)&local_1320[4] = 0;
        v79 = *(uint64_u *)&local_1320[8];
        if (__builtin_expect(!!((uint64_t)local_1310 != v79 && v79 != 0), 1)) {
            sub_144d9c130(v79);
        }
    }
    v80 = (void *)a1->f0x4a0_64;
    v81 = a1->f0x490_32 << 4;
    if (v81 == 0) {
        v82 = 0;
    } else {
        v82 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v80 + (uint64_t)(v82 >> 4) * 144 + (v82 & 0xf)))) break;
            v83 = v82 + 1;
            if (v81 == v83) {
                v82 = v81;
                break;
            }
            v82 = v83;
        }
    }
    v84 = (uint64_t)(v82 >> 4) * 144 + ((uint64_t)(v82 & 0xf) << 3);
    if (__builtin_expect(!!(v84 != (uint64_t)v81 * 9), 1)) {
        *(ptr_u *)local_1338 = (void *)a1 + 1168;
        v85 = v80 + (v84 + 16);
        v86 = v81;
        do {
            sub_1452578d0(v85 + 4, local_1320);
            v87 = *(uint32_u *)local_1320 & 0x3fffff;
            if (__builtin_expect(!!(v87 == 0x3fffff), 0)) {
                if (v82 != v86) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v80 + (uint64_t)(v82 >> 4) * 144 + (v82 & 0xf)))) break;
                        v88 = v82 + 1;
                        if (v86 == v88) {
                            v82 = v86;
                            break;
                        }
                        v82 = v88;
                    }
                }
                sub_14040ce50(*(uint64_u *)local_1338, v82);
                v80 = (void *)a1->f0x4a0_64;
                v89 = a1->f0x490_32 << 4;
                if (v82 == v89) {
                    v86 = v82;
                } else {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v80 + (uint64_t)(v82 >> 4) * 144 + (v82 & 0xf)))) {
                            v86 = v89;
                            break;
                        }
                        v90 = v82 + 1;
                        if (v89 == v90) {
                            v86 = v89;
                            v82 = v86;
                            break;
                        }
                        v82 = v90;
                    }
                }
            } else {
                v91 = a1->f0x0_32 << 4;
                if (v91 == 0) {
                    v92 = 0;
                } else {
                    v92 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v92 >> 4) * 144 + (v92 & 0xf)))) break;
                        v93 = v92 + 1;
                        if (v91 == v93) {
                            v92 = v91;
                            break;
                        }
                        v92 = v93;
                    }
                }
                v94 = (uint64_t)v91 * 9;
                v95 = (uint64_t)(v92 >> 4) * 144 + ((uint64_t)(v92 & 0xf) << 3);
                if (__builtin_expect(!!(v95 != v94), 1)) {
                    v96 = v94 + 16;
                    v97 = v95 + 16;
                    do {
                        v98 = *(uint32_u *)(v27 + v97) & 0x3fffff;
                        if (__builtin_expect(!!(((v98 != 0x3fffff) & (v87 == v98)) != 0), 1)) {
                            if (v97 == v96) break;
                            if (v82 == v86) {
                                v86 = v82;
                                goto continue_b120;
                            }
                            for (;;) {
                                v99 = v82 + 1;
                                if (v99 >= v86) {
                                    if (v99 == v86) {
                                        v82 = v86;
                                        goto continue_b120;
                                    }
                                    v82 = v99;
                                } else {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v80 + (uint64_t)(v99 >> 4) * 144 + (v99 & 0xf)))) {
                                        v82 = v99;
                                        goto continue_b120;
                                    }
                                    v82 = v99;
                                }
                            }
                        }
                        if (v92 == v91) {
                            v100 = v91;
                            goto continue_b108;
                        }
                        v100 = v92 + 1;
                        for (;;) {
                            if (__builtin_expect(!!(v100 >= v91), 0)) {
                                if (v100 == v91) {
                                    v100 = v91;
                                    break;
                                }
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v100 >> 4) * 144 + (v100 & 0xf)))) break;
                            v100 = v100 + 1;
                        }
                    continue_b108:
                        v97 = (uint64_t)(v100 >> 4) * 144 + ((uint64_t)(v100 & 0xf) << 3) + 16;
                        v92 = v100;
                    } while (v97 != v96);
                }
                if (v82 != v86) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v80 + (uint64_t)(v82 >> 4) * 144 + (v82 & 0xf)))) break;
                        v101 = v82 + 1;
                        if (v86 == v101) {
                            v82 = v86;
                            break;
                        }
                        v82 = v101;
                    }
                }
                sub_14040ce50(*(uint64_u *)local_1338, v82);
                v80 = (void *)a1->f0x4a0_64;
                v102 = a1->f0x490_32 << 4;
                if (v82 != v102) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v80 + (uint64_t)(v82 >> 4) * 144 + (v82 & 0xf)))) {
                            v86 = v102;
                            break;
                        }
                        v103 = v82 + 1;
                        if (v102 == v103) {
                            v86 = v102;
                            v82 = v86;
                            break;
                        }
                        v82 = v103;
                    }
                } else {
                    v86 = v82;
                }
            }
        continue_b120:
            v104 = (uint64_t)(v82 >> 4) * 144 + (uint64_t)v80 + ((uint64_t)(v82 & 0xf) << 3);
            v85 = (void *)(v104 + 16);
        } while (v104 != (uint64_t)(a1->f0x490_32 & 0xfffffff) * 144 + a1->f0x4a0_64);
    }
    v105 = a1->f0x0_32;
    if (v105 != 0) {
        v106 = ((uint64_t)v105 << 4) + ((uint64_t)v105 << 7);
        v107 = 0;
        do {
            v108 = (void *)a1 + v107;
            v109 = v108 + 16;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v109)), 0)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = v108 + 17;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v110)), 0)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = v108 + 18;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v111)), 0)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = v108 + 19;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v112)), 0)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = v108 + 20;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v113)), 0)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = v108 + 21;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v114)), 0)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = v108 + 22;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v115)), 0)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = v108 + 23;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v116)), 0)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = v108 + 24;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v117)), 0)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = v108 + 25;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v118)), 0)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = v108 + 26;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v119)), 0)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = v108 + 27;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v120)), 0)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = v108 + 28;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v121)), 0)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = v108 + 29;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v122)), 0)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = v108 + 30;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v123)), 0)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = v108 + 31;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v124)), 0)) {
                *(uint8_t *)v124 = 128;
            }
            v107 = v107 + 144;
        } while (v106 != v107);
    }
    a1->f0x4_32 = 0;
    *(uint32_u *)&local_9b0[4] = 0;
    v125 = *(uint64_u *)&local_9b0[8];
    if (__builtin_expect(!!((uint64_t)local_9a0 != v125 && v125 != 0), 1)) {
        sub_144d9c130(v125);
    }
    return;
}

void *sub_1452578d0(void *a1, void *a2)
{
    if (((uint32_t)*(uint16_u *)a1 & 0x3fff) == 0) {
        *(uint32_u *)a2 = 0x3fffff;
        return a1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_145257e00)(a2, a1);
}

void sub_1452578f0(struct s_1452578f0_0 *a1, struct s_1452578f0_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v5;
    uint64_t v4, v6;

    a1->f0x4_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x0_32 < v1) {
        ((void (*)(FD_ANYARGS))sub_142379350)(a1, v1, 0);
        v2 = a1->f0x4_32;
    } else {
        v2 = 0;
    }
    v3 = (void *)a1->f0x8_64;
    if (v2 == v1) {
        a1->f0x4_32 = v1;
        memcpy(v3, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 3); return;
    }
    v4 = (uint64_t)v2 << 3;
    v5 = v3 + v4;
    v6 = ((uint64_t)v1 << 3) - v4;
    do {
        if (v5 != NULL) {
            *(uint64_u *)v5 = 0x3fffff;
        }
        v5 = v5 + 8;
        v6 = v6 - 8;
    } while (v6 != 0);
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v1;
    memcpy(v3, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 3); return;
}

int32_t sub_145257990(struct s_145257990_0 *a1, struct s_145257990_1 *a2)
{
    uint64_t v1, v3, v4, v24, v36;
    uint8_t v2, v13;
    int16_t v5;
    uint32_t v6, v7, v9, v10, v12, v14, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30,
        v31, v33, v34, v35;
    void *v8, *v15, *v32;
    bool v11;
    uint128_t v16;
    uint8_t local_88;
    uint8_t local_80;
    uint8_t local_78;
    uint64_t local_70;
    uint8_t local_68[12];
    uint32_t local_5c;
    uint128_t local_58;

    v1 = sub_145257cb0(a1->f0x490_32, a1->f0x4a0_64, a2->f0x0_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    *(uint16_u *)local_68 = 0;
    v2 = a1->f0x930_8;
    if (a2->f0x4_8 == 1) {
        local_88 = v2;
        local_78 = 0;
        local_80 = 1;
        local_58 = 0;
        local_5c = 0;
        local_70 = (uint64_t)&local_58;
        v3 = (uint64_t)&local_5c;
    } else {
        local_88 = v2;
        local_58 = 0;
        local_70 = (uint64_t)&local_58;
        local_5c = 0;
        local_78 = 0;
        local_80 = 0;
        v3 = (uint64_t)&local_5c;
    }
    v4 = sub_1407a0f90(local_68, a2, &g_14aaeb6ec, v3, local_88, local_80, local_78, local_70);
    v5 = *(uint16_u *)local_68;
    v6 = (v4 & 0xffffffffffffff00) | (uint8_t)(v5 > -1);
    if (__builtin_expect(!!(v5 < 0), 1)) {
        sub_1452d56f0(local_68);
        return v6;
    }
    for (;;) {
        v7 = a1->f0x490_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0x4a0_64;
            v9 = v7 - 1;
            v10 = a2->f0x0_32 & 0x3fffff;
            v11 = v10 == 0x3fffff;
            v12 = v11 ? 0xffffffff : v10;
            v13 = (uint8_t)v12 & 0x7f;
            v14 = (v12 >> 7) & v9;
            for (;;) {
                v15 = v8 + (uint64_t)v14 * 144;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    *(uint8_t *)&local_68[2] = v6;
                    *(uint8_t *)&local_68[3] = v10 != 0x3fffff;
                    v18 = (uint16_t)v17;
                    for (;;) {
                        *(uint32_u *)&local_68[8] = v18;
                        v19 = ctz32(v18);
                        *(uint32_u *)&local_68[4] = v11;
                        v20 = *(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) & 0x3fffff;
                        *(uint32_u *)&local_68[4] = v20 != 0x3fffff ? (uint32_t)((v10 == v20) & *(uint8_t *)&local_68[3]) : *(uint32_u *)&local_68[4];
                        if (*(uint8_t *)&local_68[4] == 1) {
                            v6 = *(uint8_t *)&local_68[2];
                            v21 = v7 << 4;
                            v22 = v19 | (v14 << 4);
                            if (v22 == v21) {
                                sub_1452d56f0(local_68);
                                return v6;
                            }
                            v23 = v21 - 1;
                            v24 = v22;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)((uint32_t)v24 >> 4) * 144 + ((uint32_t)v24 & 0xf)))) {
                                    sub_1452d56f0(local_68);
                                    return v6;
                                }
                                if (v23 != (uint32_t)v24) {
                                    v24 = (uint32_t)(v24 + 1);
                                } else {
                                    break;
                                }
                            }
                            sub_1452d56f0(local_68);
                            return v6;
                        }
                        v25 = *(uint32_u *)&local_68[8];
                        v26 = (v25 - 1) & v25;
                        if (v26 == 0) {
                            v6 = *(uint8_t *)&local_68[2];
                            break;
                        }
                        v18 = v26;
                    }
                }
                v27 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v27 != 0) break;
                v14 = (v14 + 1) & v9;
            }
            v28 = a1->f0x494_32;
            if (v28 == v7 * 1392 / 100) {
                v29 = v28;
                goto continue_b23;
            }
            v30 = ctz32(v27);
            *(uint8_t *)(v15 + v30) = v13;
            a1->f0x494_32 = a1->f0x494_32 + 1;
            v31 = (v14 << 4) | v30;
            v32 = (void *)a1->f0x4a0_64;
            v33 = a1->f0x490_32 << 4;
            if (v31 == v33) {
                v34 = v31;
            } else {
                v34 = v31;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 144 + (v34 & 0xf)))) break;
                    v35 = v34 + 1;
                    if (v33 == v35) {
                        v34 = v33;
                        break;
                    }
                    v34 = v35;
                }
            }
            v36 = (uint64_t)v32 + (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3);
            *(uint32_u *)(v36 + 16) = a2->f0x0_32;
            *(uint16_u *)(v36 + 20) = v5;
            *(uint16_u *)local_68 = 0;
            break;
        }
        v29 = 0;
    continue_b23:
        sub_142e20c90((void *)a1 + 1168, v29 << 1);
        v6 = v6;
    }
    sub_1452d56f0(local_68);
    return v6;
}

int8_t sub_145257cb0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15;
    bool v2;
    uint128_t v5, v9;
    void *v8;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return 0;
    }
    v1 = a3 & 0x3fffff;
    v2 = v1 != 0x3fffff;
    v3 = v2 ? v1 : 0xffffffff;
    v4 = a1 - 1;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = a2 + (uint64_t)v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                v13 = *(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) & 0x3fffff;
                if ((uint8_t)(v13 != 0x3fffff ? (uint32_t)((v1 == v13) & v2) : (uint32_t)(v1 == 0x3fffff)) != 0) {
                    v14 = v7 << 4;
                    return (v12 | v14) != -1;
                }
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void sub_145257d80(uint32_t a1, struct s_140058f30_0 *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = (uint64_t)a1 * 2496;
    v2 = v1 + (uint64_t)g_14928e614;
    if (*(uint32_u *)v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(uint32_u *)(*(uint64_u *)(g_14928e618 + v1) + (v3 << 3));
        if ((uint8_t)sub_144f16110(v4) != 0) goto continue_b3;
        if ((uint8_t)sub_14040cd60(a1, v4) != 0) {
            sub_140058f30(a2, v4);
        }
    continue_b3:
        v3 = v3 + 1;
    } while (v3 < *(uint32_u *)v2);
    return;
}

void sub_145257e00(void *a1, void *a2)
{
    uint64_t v1, v3, v4, v6, v11, v23, v27, v48, v51, v56, v58, v67, v70, v73, v83, v86, v96;
    struct s_145257e00_33 *v2, *v5, *v57;
    void *v7;
    uint32_t v8, v9, v12, v15, v16, v24, v25, v28, v31, v32, v39, v40, v41, v42, v43, v44, v46, v47, v50,
        v52, v53, v54, v55, v59, v60, v61, v62, v64, v65, v71, v79, v80, v82, v84, v90, v91, v93, v94;
    bool v10, v13, v18, v22, v26, v29, v34, v38, v63, v69, v72, v74, v77, v81, v85, v89, v92, v98;
    int64_t v14, v17, v19, v20, v21, v30, v33, v35, v36, v37, v66, v68, v75, v76, v87, v88, v95, v97;
    uint128_t v45, v49;
    uint8_t v78;
    uint64_t local_48;

    v1 = *(uint64_u *)&g_1474fc298;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 == v1) {
        v4 = *(uint64_u *)&g_1474fc298;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 1)) {
            v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v5->f0x1440_8 = 1;
            v6 = sub_1400063f0();
            v5->f0x1438_64 = v6;
            v7 = (void *)v5 + 5176;
        } else {
            v7 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v6 = *(uint64_u *)v7;
        }
        if (__builtin_expect(!!(v6 == v4), 0)) {
            *(uint8_t *)&g_1474fc2a0 = *(uint8_t *)&g_1474fc2a0 + 1;
        } else {
            v8 = *(uint32_u *)&g_1474fc280;
            for (;;) {
            continue_b13:
                if ((v8 & 0x10000ff) == 0) {
                    v9 = atomic_cas32((uint64_t)&g_1474fc280, v8, v8 | 0x1000000);
                    v10 = v8 == v9;
                    if (v10) break;
                    v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                } else {
                    v11 = v8;
                    v12 = atomic_cas32((uint64_t)&g_1474fc280, v8, v8 + 0x10000);
                    v13 = v8 == v12;
                    if (__builtin_expect(!!(v8 != v12), 1)) {
                        v8 = v13 ? v11 : (uint64_t)v12;
                        continue;
                    }
                    v14 = *(uint64_u *)&g_1474fc290;
                    v15 = ((uint32_t)*(uint64_u *)&g_1474fc290 >> 7) & 0xffffff;
                    v16 = v15;
                    while (v16 != 0) {
                        if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                            pause();
                            v14 = *(uint64_u *)&g_1474fc290;
                        } else {
                            v17 = atomic_cas64((uint64_t)&g_1474fc290, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                            v18 = v14 == v17;
                            v19 = v18 ? v14 : v17;
                            if (v14 == v19) {
                                v8 = v11;
                                goto continue_b13;
                            }
                            v14 = v19;
                        }
                        v16 = v16 - 1;
                    }
                    v20 = *(uint64_u *)&g_1474fc290;
                    do {
                        local_48 = v20;
                        for (; v20 <= 4294967295; v20 = local_48) {
                            if ((uint8_t)sub_140006180(&g_1474fc290, 1, &local_48) != 0) {
                                v8 = v11;
                                goto continue_b13;
                            }
                        }
                        v21 = atomic_cas64((uint64_t)&g_1474fc290, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                        v22 = v20 == v21;
                        v20 = v22 ? v20 : v21;
                    } while (local_48 != (uint64_t)v20);
                    v8 = v11;
                }
            }
            *(uint8_t *)&g_1474fc2a0 = 1;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v23 = sub_1400063f0();
                *(uint64_u *)v7 = v23;
            } else {
                v23 = *(uint64_u *)v7;
            }
            *(uint64_u *)&g_1474fc298 = v23;
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144f16960(&g_1474fc280) == 0), 1)) {
            v24 = *(uint32_u *)&g_1474fc280;
            for (;;) {
            continue_b34:
                if (__builtin_expect(!!((v24 & 0x1ff0000) == 0), 1)) {
                    v25 = atomic_cas32((uint64_t)&g_1474fc280, v24, v24 + 1);
                    v26 = v24 == v25;
                    if (v26) break;
                    v24 = v26 ? (uint64_t)v24 : (uint64_t)v25;
                } else {
                    v27 = v24;
                    v28 = atomic_cas32((uint64_t)&g_1474fc280, v24, v24 + 256);
                    v29 = v24 == v28;
                    if (__builtin_expect(!!(v24 != v28), 0)) {
                        v24 = v29 ? v27 : (uint64_t)v28;
                        continue;
                    }
                    v30 = *(uint64_u *)&g_1474fc288;
                    v31 = ((uint32_t)*(uint64_u *)&g_1474fc288 >> 7) & 0xffffff;
                    v32 = v31;
                    while (v32 != 0) {
                        if (__builtin_expect(!!(v30 < 4294967296), 0)) {
                            pause();
                            v30 = *(uint64_u *)&g_1474fc288;
                        } else {
                            v33 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                            v34 = v30 == v33;
                            v35 = v34 ? v30 : v33;
                            if (v30 == v35) {
                                v24 = v27;
                                goto continue_b34;
                            }
                            v30 = v35;
                        }
                        v32 = v32 - 1;
                    }
                    v36 = *(uint64_u *)&g_1474fc288;
                    do {
                        local_48 = v36;
                        for (; v36 <= 4294967295; v36 = local_48) {
                            if ((uint8_t)sub_140006180(&g_1474fc288, 1, &local_48) != 0) {
                                v24 = v27;
                                goto continue_b34;
                            }
                        }
                        v37 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                        v38 = v36 == v37;
                        v36 = v38 ? v36 : v37;
                    } while (local_48 != (uint64_t)v36);
                    v24 = v27;
                }
            }
            sub_144f16a90(&g_1474fc280);
        }
        sub_144f16a00(&g_1474fc280);
    }
    v39 = *(uint32_u *)g_14750ced0;
    *(uint32_u *)a1 = 0x3fffff;
    if (v39 != 0) {
        v40 = v39 - 1;
        v41 = (uint32_t)*(uint16_u *)a2 & 0x3fff;
        v42 = v41 * 0x85ebca6b;
        v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
        v44 = (v43 >> 16) ^ v43;
        v45 = (uint8_t)v44 & 0x7f;
        v46 = v44 >> 7;
        for (;;) {
            v47 = v46 & v40;
            v48 = (uint64_t)v47 * 400;
            v49 = *(uint128_t *)(g_14750cee0 + v48);
            v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v50 != 0) {
                v51 = v48 + (uint64_t)&g_14750cef0;
                v52 = (uint16_t)v50;
                do {
                    v53 = ctz32(v52);
                    if (*(uint16_u *)(v51 + (uint64_t)v53 * 24) != (uint16_t)v41) goto continue_1452584ed;
                    v54 = (v47 << 4) | v53;
                    if (v54 == -1) goto break_b58;
                    *(uint32_u *)a1 = *(uint32_u *)(g_14750ced0 + (uint64_t)(v54 >> 4) * 400 + (uint64_t)(v53 & 0xf) * 24 + 48);
                    goto break_b58;
                continue_1452584ed:
                    v55 = (v52 - 1) & v52;
                    v52 = v55;
                } while (v52 != 0);
            }
            if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
            v46 = v47 + 1;
        }
    }
break_b58:
    v56 = *(uint64_u *)&g_1474fc298;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v57 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v57->f0x1440_8 = 1;
        v58 = sub_1400063f0();
        v57->f0x1438_64 = v58;
    } else {
        v58 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (__builtin_expect(!!(v58 != v56), 1)) {
        if ((uint8_t)sub_144f16960(&g_1474fc280) == 0) {
            return;
        }
        sub_144f16b00(&g_1474fc280);
        if ((uint8_t)sub_144f16b90(&g_1474fc280) != 0) {
            return;
        }
        v59 = atomic_add32((uint64_t)&g_1474fc280, 0xffffffff);
        v60 = v59 - 1;
        if ((uint8_t)v60 != 0) {
            sub_144f16c20(&g_1474fc280); return;
        }
        if (__builtin_expect(!!((v60 & 0xff0000) == 0), 1)) {
            if ((v60 & 0xff00) == 0) {
                sub_144f16c20(&g_1474fc280); return;
            }
            v61 = *(uint32_u *)&g_1474fc280;
            for (;;) {
                v62 = atomic_cas32((uint64_t)&g_1474fc280, v61, v61 & 0xffff00ff);
                v63 = v61 == v62;
                v64 = v63 ? (uint64_t)v61 : (uint64_t)v62;
                if (v61 != v62) {
                    v61 = v64;
                } else {
                    break;
                }
            }
            v65 = (v64 >> 8) & 0xff;
            if (v65 == 0) {
                sub_144f16c20(&g_1474fc280); return;
            }
            v66 = *(uint64_u *)&g_1474fc288;
            v67 = (uint64_t)v65 << 32;
            local_48 = v66;
            for (;;) {
                if (v66 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_1474fc288, v65, &local_48) != 0) break;
                    v66 = local_48;
                } else {
                    v68 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v66, v66 + v67);
                    v69 = v66 == v68;
                    v66 = v69 ? v66 : v68;
                    if (local_48 == (uint64_t)v66) break;
                    local_48 = v66;
                }
            }
        } else {
            v70 = v60;
            do {
                if (((uint32_t)v70 & 0xff0000) == 0) {
                    sub_144f16c20(&g_1474fc280); return;
                }
                v71 = atomic_cas32((uint64_t)&g_1474fc280, (uint32_t)v70, (uint32_t)(v70 - 0x10000));
                v72 = (uint32_t)v70 == v71;
                v73 = v72 ? (uint64_t)(uint32_t)v70 : (uint64_t)v71;
                v74 = (uint32_t)v70 != v71;
                if (v74) {
                    v70 = v73;
                } else {
                    v75 = *(uint64_u *)&g_1474fc290;
                    for (;;) {
                        local_48 = v75;
                        for (;;) {
                            if (v75 > -1) {
                                v76 = atomic_cas64((uint64_t)&g_1474fc290, (uint64_t)v75, (uint64_t)(v75 + 4294967296));
                                v77 = v75 == v76;
                                v75 = v77 ? v75 : v76;
                                if (local_48 == (uint64_t)v75) goto break_b93;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, &local_48) != 0) goto break_b93;
                            v75 = local_48;
                        }
                    }
                }
            break_b93:;
            } while (v74);
        }
        sub_144f16c20(&g_1474fc280); return;
    }
    v78 = *(uint8_t *)&g_1474fc2a0;
    *(uint8_t *)&g_1474fc2a0 = v78 - 1;
    if (v78 != 1) {
        return;
    }
    *(uint64_u *)&g_1474fc298 = 0xffffffffffffffff;
    v79 = *(uint32_u *)&g_1474fc280;
    for (;;) {
        v80 = atomic_cas32((uint64_t)&g_1474fc280, v79, v79 & 0xfeffffff);
        v81 = v79 == v80;
        v82 = v81 ? (uint64_t)v79 : (uint64_t)v80;
        if (v79 != v80) {
            v79 = v82;
        } else {
            break;
        }
    }
    if ((v82 & 0xff0000) != 0) {
        v83 = v82 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v83 & 0xff0000) == 0) {
                return;
            }
            v84 = atomic_cas32((uint64_t)&g_1474fc280, (uint32_t)v83, (uint32_t)(v83 - 0x10000));
            v85 = (uint32_t)v83 == v84;
            v86 = v85 ? (uint64_t)(uint32_t)v83 : (uint64_t)v84;
            if ((uint32_t)v83 != v84) {
                v83 = v86;
            } else {
                v87 = *(uint64_u *)&g_1474fc290;
                for (;;) {
                    local_48 = v87;
                    for (;;) {
                        if (v87 > -1) {
                            v88 = atomic_cas64((uint64_t)&g_1474fc290, (uint64_t)v87, (uint64_t)(v87 + 4294967296));
                            v89 = v87 == v88;
                            v87 = v89 ? v87 : v88;
                            if (local_48 == (uint64_t)v87) goto break_b111;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, &local_48) != 0) goto break_b111;
                        v87 = local_48;
                    }
                }
            }
        break_b111:
            if (v85) {
                return;
            }
        }
    }
    if ((v82 & 0xff00) == 0) {
        return;
    }
    v90 = *(uint32_u *)&g_1474fc280;
    for (;;) {
        v91 = atomic_cas32((uint64_t)&g_1474fc280, v90, v90 & 0xffff00ff);
        v92 = v90 == v91;
        v93 = v92 ? (uint64_t)v90 : (uint64_t)v91;
        if (v90 != v91) {
            v90 = v93;
        } else {
            break;
        }
    }
    v94 = (v93 >> 8) & 0xff;
    if (v94 == 0) {
        return;
    }
    v95 = *(uint64_u *)&g_1474fc288;
    v96 = (uint64_t)v94 << 32;
    local_48 = v95;
    for (;;) {
        if (v95 < 0) {
            if ((uint8_t)sub_1400062d0(&g_1474fc288, v94, &local_48) != 0) break;
            v95 = local_48;
        } else {
            v97 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v95, v95 + v96);
            v98 = v95 == v97;
            v95 = v98 ? v95 : v97;
            if (local_48 == (uint64_t)v95) break;
            local_48 = v95;
        }
    }
    return;
}
