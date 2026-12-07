#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454933c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/system/system_1457fac70.h"

void sub_1454933c0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v9, v10, v11, v12, v14, v15, v16, v18, v20, v28, v29, v30, v32, v35, v38, v39,
        v56, v58, v63, v64, v66, v68, v70, v74, v75, v79, v81, v82, v84, v91, v92;
    uint32_t v3, v6, v7, v8, v13, v26, v31, v33, v37, v57, v60, v61, v62, v65, v76, v80, v83, v85, v86,
        v88, v90;
    void *v5, *v17, *v19, *v23, *v24, *v27, *v34, *v36, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v59, *v69, *v72, *v73, *v87, *v89, *v93, *v94,
        *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108;
    bool v21, v77;
    uint8_t v22;
    uint128_t v25, v78;
    struct s_1454933c0_32 *v67;
    uint16_t v71;
    uint8_t local_a1;
    uint8_t local_90[8];
    uint8_t local_80[8];
    uint8_t local_70[8];

    v1 = (uint64_t)a1 << 4;
    v2 = v1 + (uint64_t)g_14840d870;
    v3 = *(uint32_u *)v2;
    v4 = v1 + (uint64_t)g_14840d878;
    v5 = *(ptr_u *)v4;
    v6 = v3 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 1936 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = a2;
    v10 = (uint64_t)(v3 & 0xfffffff) * 1936;
    v11 = (uint64_t)(v7 >> 4) * 1936;
    v12 = v11 + (v7 & 0xf) * 120;
    if (v12 == v10) {
        v13 = v3;
        v14 = v1;
    } else {
        v15 = v9 << 4;
        v16 = v10 + 16;
        v17 = (void *)g_14840a4d0 + v15;
        v18 = v12 + 16;
        v14 = v1;
        do {
            v19 = v5 + v18;
            v20 = *(uint64_u *)(v19 + 96);
            v21 = v20 == 0;
            v22 = v21;
            if (!v21) {
                v20 = *(uint64_u *)(v19 + 104);
            }
            if ((*(uint8_t *)(v19 + 74) & 1) != 0) {
                *(uint64_u *)local_80 = 0;
            } else {
                *(uint64_u *)local_80 = *(uint64_u *)(v19 + 48);
            }
            v23 = v19 + 64;
            v24 = v19 + 32;
            v25 = *(uint128_u *)v24;
            v26 = *(uint32_u *)(v19 + 8);
            v27 = v19 + 56;
            v28 = *(uint32_u *)v27;
            *(uint32_u *)local_90 = *(uint32_u *)v23;
            v29 = *(uint64_u *)(v19 + 112);
            v30 = v15 + (uint64_t)g_14840a4d4;
            v31 = *(uint32_u *)v30;
            if (v31 == *(uint32_u *)v17) {
                local_a1 = v21;
                *(uint64_u *)local_70 = v14;
                sub_1457fac70(v17, (v31 > 1 ? v31 >> 1 : 1) + v31);
                v22 = v21;
                v32 = *(uint32_u *)v30;
                v14 = *(uint64_u *)local_70;
            } else {
                v32 = v31;
            }
            v33 = v26 >> 9;
            v34 = *(ptr_u *)(g_14840a4d8 + v15);
            *(uint32_u *)v30 = v32 + 1;
            v35 = *(uint64_u *)local_80;
            v36 = v34 + (uint64_t)(uint32_t)v32 * 48;
            *(uint32_u *)v36 = ((v33 & 2) | (v22 & v33)) + (v28 << 2);
            *(uint32_u *)(v36 + 4) = *(uint32_u *)local_90;
            *(uint128_u *)(v36 + 8) = v25;
            *(uint64_u *)(v36 + 24) = v35;
            *(uint64_u *)(v36 + 32) = v20;
            *(uint64_u *)(v36 + 40) = v29;
            if (*(uint32_u *)(v19 + 60) != 0) {
                if (*(uint64_u *)v24 != 0) {
                    *(uint64_u *)&g_148420800 = *(uint64_u *)&g_148420800 + *(uint32_u *)v27;
                }
                if (*(uint64_u *)(v19 + 40) != 0) {
                    *(uint64_u *)&g_148420800 = *(uint64_u *)&g_148420800 + (*(uint64_u *)v23 & 0xffffffffffff);
                }
            }
            if (v7 == v6) {
                v37 = v6;
                goto continue_b25;
            }
            v37 = v7 + 1;
            for (;;) {
                if (v37 >= v6) {
                    if (v37 == v6) {
                        v37 = v6;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v37 >> 4) * 1936 + (v37 & 0xf)))) break;
                v37 = v37 + 1;
            }
        continue_b25:
            v11 = (uint64_t)(v37 >> 4) * 1936;
            v18 = v11 + (v37 & 0xf) * 120 + 16;
            v7 = v37;
        } while (v18 != v16);
        v13 = *(uint32_u *)v2;
        v5 = *(ptr_u *)v4;
    }
    if (v13 != 0) {
        v38 = (uint64_t)v13 * 1936;
        v39 = 0;
        do {
            v40 = v5 + v39;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v40 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v40 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v40 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v40 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v40 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v40 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v40 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v40 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v40 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v40 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v40 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v40 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v40 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v40 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v40 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v39 = v39 + 1936;
        } while (v38 != v39);
    }
    *(uint32_u *)(g_14840d874 + v1) = 0;
    v56 = v14 + (uint64_t)g_14840d850;
    v57 = *(uint32_u *)v56;
    v58 = v14 + (uint64_t)g_14840d858;
    v59 = *(ptr_u *)v58;
    v60 = v57 << 4;
    if (v60 == 0) {
        v61 = 0;
    } else {
        v61 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v59 + (uint64_t)(v61 >> 4) * 1936 + (v61 & 0xf)))) break;
            v62 = v61 + 1;
            if (v60 == v62) {
                v61 = v60;
                break;
            }
            v61 = v62;
        }
    }
    v63 = (uint64_t)(v57 & 0xfffffff) * 1936;
    v64 = (uint64_t)(v61 >> 4) * 1936 + (v61 & 0xf) * 120;
    if (v64 == v63) {
        v65 = v57;
    } else {
        v66 = v63 + 16;
        v67 = (void *)g_14840a4d0 + (v9 << 4);
        *(ptr_u *)local_90 = v67;
        v68 = v64 + 16;
        do {
            v69 = v59 + v68;
            if (*(uint32_u *)(v69 + 60) != 0) {
                if (*(uint64_u *)(v69 + 32) != 0 && (*(uint8_t *)(v69 + 9) & 2) == 0) {
                    *(uint64_u *)&g_148420800 = *(uint64_u *)&g_148420800 + *(uint32_u *)(v69 + 56);
                }
                v70 = *(uint64_u *)(v69 + 40);
                if (v70 != 0) {
                    v71 = *(uint32_u *)(v69 + 8);
                    if ((v71 >> 9) & 1) {
                        if ((v71 >> 10) & 1) {
                            v72 = (void *)sub_144fc99c0(0, 2);
                            v73 = *(ptr_u *)v72;
                            v74 = VTCALL(v73, 24)(v72, v70, v73, v66);
                            v67 = *(ptr_u *)local_90;
                            if ((uint8_t)v74 != 0) {
                                *(uint64_u *)&g_148420800 = *(uint64_u *)&g_148420800 + (*(uint64_u *)(v69 + 64) & 0xffffffffffff);
                            }
                        }
                    } else {
                        *(uint64_u *)&g_148420800 = *(uint64_u *)&g_148420800 + (*(uint64_u *)(v69 + 64) & 0xffffffffffff);
                    }
                }
            }
            v75 = *(uint64_u *)(v69 + 96);
            v76 = *(uint32_u *)(v69 + 8);
            v77 = v75 == 0;
            *(uint8_t *)local_80 = v77;
            if (!v77) {
                v75 = *(uint64_u *)(v69 + 104);
            }
            v78 = *(uint128_u *)(v69 + 32);
            v79 = *(uint32_u *)(v69 + 56);
            v80 = *(uint32_u *)(v69 + 64);
            if ((*(uint8_t *)(v69 + 74) & 1) != 0) {
                v81 = 0;
            } else {
                v81 = *(uint64_u *)(v69 + 48);
            }
            v82 = *(uint64_u *)(v69 + 112);
            v83 = v67->f0x4_32;
            if (v83 == v67->f0x0_32) {
                *(uint32_u *)local_70 = v80;
                sub_1457fac70(v67, (v83 > 1 ? v83 >> 1 : 1) + v83);
                v67 = *(ptr_u *)local_90;
                v84 = v67->f0x4_32;
                v85 = *(uint32_u *)local_70;
            } else {
                v84 = v83;
                v85 = v80;
            }
            v86 = v76 >> 9;
            v87 = (void *)v67->f0x8_64;
            v88 = ((v86 & 2) | (*(uint8_t *)local_80 & v86)) + (v79 << 2);
            v67->f0x4_32 = v84 + 1;
            v89 = v87 + (uint64_t)(uint32_t)v84 * 48;
            *(uint32_u *)v89 = v88;
            *(uint32_u *)(v89 + 4) = v85;
            *(uint128_u *)(v89 + 8) = v78;
            *(uint64_u *)(v89 + 24) = v81;
            *(uint64_u *)(v89 + 32) = v75;
            *(uint64_u *)(v89 + 40) = v82;
            if (v61 == v60) {
                v90 = v60;
                goto continue_b72;
            }
            v90 = v61 + 1;
            for (;;) {
                if (v90 >= v60) {
                    if (v90 == v60) {
                        v90 = v60;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v59 + (uint64_t)(v90 >> 4) * 1936 + (v90 & 0xf)))) break;
                v90 = v90 + 1;
            }
        continue_b72:
            v68 = (uint64_t)(v90 >> 4) * 1936 + (v90 & 0xf) * 120 + 16;
            v61 = v90;
        } while (v68 != v66);
        v65 = *(uint32_u *)v56;
        v59 = *(ptr_u *)v58;
    }
    if (v65 == 0) {
        *(uint32_u *)(g_14840d854 + v14) = 0;
        return;
    }
    v91 = (uint64_t)v65 * 1936;
    v92 = 0;
    do {
        v93 = v59 + v92;
        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
            *(uint8_t *)v93 = 128;
        }
        v94 = v93 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
            *(uint8_t *)v94 = 128;
        }
        v95 = v93 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
            *(uint8_t *)v95 = 128;
        }
        v96 = v93 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
            *(uint8_t *)v96 = 128;
        }
        v97 = v93 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
            *(uint8_t *)v97 = 128;
        }
        v98 = v93 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
            *(uint8_t *)v98 = 128;
        }
        v99 = v93 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
            *(uint8_t *)v99 = 128;
        }
        v100 = v93 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
            *(uint8_t *)v100 = 128;
        }
        v101 = v93 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
            *(uint8_t *)v101 = 128;
        }
        v102 = v93 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
            *(uint8_t *)v102 = 128;
        }
        v103 = v93 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
            *(uint8_t *)v103 = 128;
        }
        v104 = v93 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
            *(uint8_t *)v104 = 128;
        }
        v105 = v93 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
            *(uint8_t *)v105 = 128;
        }
        v106 = v93 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
            *(uint8_t *)v106 = 128;
        }
        v107 = v93 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
            *(uint8_t *)v107 = 128;
        }
        v108 = v93 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
            *(uint8_t *)v108 = 128;
        }
        v92 = v92 + 1936;
    } while (v91 != v92);
    *(uint32_u *)(g_14840d854 + v14) = 0;
    return;
}
