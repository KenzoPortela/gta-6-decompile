#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b3fe10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/script/script_142ac2610.h"
#include "americas/src/sub_story/game/script/script_142b3fcf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142b3fe10(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v19, v20, v26, v28, v29, v30, v31, v33, v34,
        v37, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v51, v52, v53, v54, v55, v58, v60, v61,
        v62, v63, v65, v66, v67, v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v96, v97, v98, v99,
        v100, v105, v110, v112, v121, v124, v125;
    void *v6, *v10, *v13, *v18, *v21, *v24, *v25, *v27, *v35, *v38, *v50, *v56, *v59, *v64, *v90, *v92,
        *v94, *v95, *v101, *v103, *v107, *v108, *v109, *v111, *v113, *v114, *v116, *v119, *v120, *v123,
        *v126;
    uint128_t v7, v11, v32, v36, v57, v104;
    uint64_t v17, v22, v23, v68, v69, v79, v81, v82, v83, v84, v85, v86, v87, v88, v89, v91, v93, v102,
        v106, v115, v117, v118, v122, v127;
    uint8_t v47;
    uint64_t local_a0;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint8_t local_80[8];

    if (*(uint64_u *)a2 == 0) {
        sub_140644b10(local_80, 2);
        v1 = *(uint32_u *)&g_147bdbbb0;
        if (v1 == 0) {
            sub_140644920(local_80);
            return;
        }
        v2 = a1 * 0x85ebca6b;
        v3 = v1 - 1;
        v4 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = *(ptr_u *)&g_147bdbbb8;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = v6 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) != a1) goto continue_142b4020e;
                    v16 = (v9 << 4) | v15;
                    if (v16 == -1) {
                        sub_140644920(local_80);
                        return;
                    }
                    v17 = (uint64_t)v6 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                    v18 = (void *)(v17 + 16);
                    v19 = *(uint32_u *)(v17 + 28);
                    if (v19 == 0) {
                        v20 = v1;
                    } else {
                        v21 = *(ptr_u *)(v17 + 32);
                        v22 = (uint64_t)v19 << 3;
                        v23 = 0;
                        do {
                            v24 = v21 + v23;
                            v25 = *(ptr_u *)v24;
                            if (v25 != NULL) {
                                sub_14131d9d0(v25);
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 8);
                            }
                            *(uint64_u *)v24 = 0;
                            v23 = v23 + 8;
                        } while (v22 != v23);
                        v20 = *(uint32_u *)&g_147bdbbb0;
                    }
                    if (v20 == 0) {
                        sub_140644920(local_80);
                        return;
                    }
                    v26 = *(uint32_u *)v18;
                    v27 = *(ptr_u *)&g_147bdbbb8;
                    v28 = v20 - 1;
                    v29 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
                    v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
                    v31 = (v30 >> 16) ^ v30;
                    v32 = (uint8_t)v31 & 0x7f;
                    v33 = v31 >> 7;
                    for (;;) {
                        v34 = v33 & v28;
                        v35 = v27 + (uint64_t)v34 * 400;
                        v36 = *(uint128_t *)v35;
                        v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v37 != 0) {
                            v38 = v35 + 16;
                            v39 = (uint16_t)v37;
                            do {
                                v40 = ctz32(v39);
                                if (*(uint32_u *)(v38 + (uint64_t)v40 * 24) != v26) goto continue_142b403ee;
                                v41 = v40 | (v34 << 4);
                                if (v41 == -1) {
                                    sub_140644920(local_80);
                                    return;
                                }
                                sub_142b404d0(v41);
                                sub_140644920(local_80);
                                return;
                            continue_142b403ee:
                                v42 = (v39 - 1) & v39;
                                v39 = v42;
                            } while (v39 != 0);
                        }
                        if (__builtin_expect(!!(movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0), 1)) {
                            sub_140644920(local_80);
                            return;
                        }
                        v33 = v34 + 1;
                    }
                continue_142b4020e:
                    v43 = (v14 - 1) & v14;
                    v14 = v43;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        sub_140644920(local_80);
    } else {
        local_a0 = (uint64_t)a2;
        local_8c = a1;
        v44 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v45 = ((v44 >> 13) ^ v44) * 0xc2b2ae35;
        v46 = (v45 >> 16) ^ v45;
        v47 = (uint8_t)v46 & 0x7f;
        local_90 = v46 >> 7;
        local_94 = ((uint64_t)v46 & 0xffffffffffffff00) | v47;
        v48 = a1;
        for (;;) {
            v49 = *(uint32_u *)&g_147bdbbb0;
            v50 = *(ptr_u *)&g_147bdbbb8;
            if (__builtin_expect(!!(v49 == 0), 1)) {
                v51 = 0;
                v52 = 0;
            } else {
                v53 = v49 - 1;
                v54 = local_90;
                for (;;) {
                    v55 = v54 & v53;
                    v56 = v50 + (uint64_t)v55 * 400;
                    v57 = *(uint128_t *)v56;
                    v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16((uint128_t)v47, (uint128_t)v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v58 != 0) {
                        v59 = v56 + 16;
                        v60 = (uint16_t)v58;
                        do {
                            v61 = ctz32(v60);
                            if (*(uint32_u *)(v59 + (uint64_t)v61 * 24) != v48) goto continue_142b3fef8;
                            v62 = v49 << 4;
                            v63 = v61 | (v55 << 4);
                            if (v63 != v62) {
                                v64 = (void *)local_a0;
                                v65 = v63;
                                do {
                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v65 >> 4) * 400 + (v65 & 0xf)))), 1)) {
                                        v66 = v65;
                                        goto L_b47;
                                    }
                                    v67 = v65 + 1;
                                    v65 = v67;
                                } while (v62 != v65);
                                v66 = v62;
                            } else {
                                v66 = v62;
                                v64 = (void *)local_a0;
                            }
                        L_b47:
                            v69 = v66 & 0xf;
                            v68 = v66 >> 4;
                            goto break_b48;
                        continue_142b3fef8:
                            v70 = (v60 - 1) & v60;
                            v60 = v70;
                        } while (v60 != 0);
                    }
                    v71 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                    if (v71 != 0) break;
                    v54 = v55 + 1;
                }
                v72 = *(uint32_u *)&g_147bdbbb4;
                if (v72 != v49 * 1392 / 100) {
                    v73 = ctz32(v71);
                    v74 = v49 << 4;
                    v75 = (v55 << 4) | v73;
                    *(uint8_t *)(v56 + v73) = local_94;
                    *(uint32_u *)&g_147bdbbb4 = v72 + 1;
                    if (v75 != v74) {
                        v64 = (void *)local_a0;
                        v76 = v75;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v76 >> 4) * 400 + (v76 & 0xf)))) {
                                v77 = v76;
                                goto L_b78;
                            }
                            v78 = v76 + 1;
                            v76 = v78;
                        } while (v74 != v76);
                        v77 = v74;
                    } else {
                        v77 = v74;
                        v64 = (void *)local_a0;
                    }
                L_b78:
                    v69 = v77 & 0xf;
                    v68 = v77 >> 4;
                    v79 = v68 * 400 + (uint64_t)v50 + v69 * 24;
                    *(uint32_u *)(v79 + 16) = v48;
                    *(uint128_u *)(v79 + 24) = 0;
                    break;
                }
                v51 = v72;
                v52 = v49;
            }
            v80 = v51 << 1;
            local_88 = (uint64_t)v50;
            v81 = mulhi_u64((uint64_t)(v80 < 17 ? 16 : v80) * 100 + 86, 0x2f149902f149903) - 1;
            v82 = (v81 >> 1) | v81;
            v83 = (v82 >> 2) | v82;
            v84 = (v83 >> 4) | v83;
            v85 = (v84 >> 8) | v84;
            v86 = ((v85 >> 16) | v85) + 1;
            v87 = (v86 >> 4) * 400;
            v88 = sub_144d9c140(16, v87);
            *(uint64_u *)&g_147bdbbb8 = v88;
            *(uint32_u *)&g_147bdbbb0 = (uint32_t)(v86 >> 4);
            v89 = 0;
            do {
                *(uint64_u *)(v88 + v89) = 0x8080808080808080;
                *(uint64_u *)((void *)(v88 + v89) + 8) = 0x8080808080808080;
                v89 = v89 + 400;
            } while (v87 != v89);
            if (v52 != 0) {
                v90 = (void *)local_88;
                v91 = (uint64_t)v52 * 400 + (uint64_t)v90;
                do {
                    v92 = v90 + 16;
                    v93 = 0;
                    do {
                        v94 = v90 + v93;
                        if (sub_overflow_s8(0, *(uint8_t *)v94)) goto continue_b27;
                        v95 = v92 + v93 * 24;
                        v96 = *(uint32_u *)v95;
                        v97 = *(uint32_u *)&g_147bdbbb0 - 1;
                        v98 = ((v96 >> 16) ^ v96) * 0x85ebca6b;
                        v99 = ((v98 >> 13) ^ v98) * 0xc2b2ae35;
                        v100 = (v99 >> 16) ^ v99;
                        v101 = *(ptr_u *)&g_147bdbbb8;
                        v102 = (v100 >> 7) & v97;
                        for (;;) {
                            v103 = v101 + v102 * 400;
                            v104 = *(uint128_t *)v103;
                            v105 = movemask8x16(v_select8x16(v104, v_neg8x16(v104), v104) & v_ne8x16(v104, 0));
                            if (v105 != 0) break;
                            v102 = ((uint32_t)v102 + 1) & v97;
                        }
                        v106 = ctz32(v105);
                        *(uint8_t *)(v103 + v106) = (uint8_t)v100 & 0x7f;
                        v107 = v103 + v106 * 24;
                        *(uint32_u *)(v107 + 16) = *(uint32_u *)v95;
                        v108 = v107 + 24;
                        *(uint128_u *)v108 = 0;
                        v109 = v95 + 12;
                        v110 = *(uint32_u *)v109;
                        v111 = v95 + 8;
                        v112 = *(uint32_u *)v111;
                        if (((v112 != 0) | (v110 == 0)) != 1) {
                            v113 = (void *)sub_144d9c140(8, (uint64_t)v110 << 3);
                            v114 = v107 + 32;
                            *(ptr_u *)v114 = v113;
                            if (v113 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v108 = v110;
                            memcpy(v113, *(uint64_u *)(v95 + 16), (uint64_t)*(uint32_u *)v109 << 3);
                            v115 = *(uint64_u *)v114;
                            *(uint64_u *)v108 = *(uint64_u *)v111;
                            *(uint64_u *)v111 = 0;
                            if (v115 != 0) {
                                sub_144d9c130(v115);
                            }
                        } else {
                            *(uint32_u *)v108 = v112;
                            *(uint32_u *)(v107 + 28) = v110;
                            *(uint32_u *)v109 = 0;
                        }
                        v116 = v107 + 32;
                        *(uint64_u *)v116 = 0;
                        *(uint64_u *)v116 = *(uint64_u *)(v95 + 16);
                        *(uint8_t *)v94 = 128;
                        *(uint128_u *)v111 = 0;
                    continue_b27:
                        v93 = v93 + 1;
                    } while (v93 != 16);
                    v90 = v90 + 400;
                } while ((uint64_t)v90 != v91);
            }
            v117 = local_88;
            v48 = local_8c;
            if (v117 != 0) {
                sub_144d9c130(v117);
            }
        }
    break_b48:
        v118 = (uint64_t)v50 + v68 * 400 + v69 * 24;
        v119 = (void *)(v118 + 24);
        v120 = (void *)(v118 + 28);
        v121 = *(uint32_u *)v120;
        if (v121 != *(uint32_u *)v119) {
            v122 = v121;
            v123 = *(ptr_u *)(v118 + 32);
        } else {
            v124 = (v121 > 1 ? v121 >> 1 : 1) + v121;
            v123 = (void *)sub_144d9c140(8, (uint64_t)v124 << 3);
            v125 = *(uint32_u *)v120;
            if (__builtin_expect(!!(v125 != 0), 1)) {
                memcpy(v123, *(uint64_u *)(v118 + 32), (uint64_t)v125 << 3);
            }
            v126 = (void *)(v118 + 32);
            v127 = *(uint64_u *)v126;
            if (v127 != 0) {
                sub_144d9c130(v127);
            }
            *(ptr_u *)v126 = v123;
            v122 = *(uint32_u *)v120;
            *(uint32_u *)v119 = v124;
        }
        *(uint32_u *)v120 = v122 + 1;
        *(uint64_u *)(v123 + ((uint64_t)(uint32_t)v122 << 3)) = *(uint64_u *)v64;
        *(uint64_u *)v64 = 0;
    }
    return;
}

void sub_142b404d0(uint32_t a1)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v28, v29, v33, v34;
    uint64_t v4, v6, v14, v19, v20, v21, v26, v31, v35, v39, v42, v44, v46, v47, v50;
    void *v5, *v7, *v22, *v23, *v24, *v25, *v27, *v30, *v36, *v37, *v38, *v40, *v41, *v43, *v45, *v48,
        *v49;
    uint128_t v8, v32;
    struct s_142b404d0_32 *v13;

    v1 = a1 >> 4;
    v2 = v1;
    v3 = a1 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = *(ptr_u *)&g_147bdbbb8;
        v6 = v4 * 400;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_147bdbbb0;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = v13->f0x0_32, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, v2 - v18 + (v2 < v18 ? v11 : 0) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (__builtin_expect(!!(v10 == v14), 1)) {
                    v19 = v10;
                    goto L_b28;
                }
                v13 = (void *)v13 + 24;
            }
            v20 = v3;
            v21 = (uint64_t)v2 * 400 + (uint64_t)v5;
            *(uint8_t *)(v20 + v21) = *(uint8_t *)(v7 + v14);
            v22 = (void *)(v21 + v20 * 24);
            v23 = v22 + 16;
            *(uint32_u *)v23 = v13->f0x0_32;
            if (v13 != v23) {
                v24 = v22 + 28;
                *(uint32_u *)v24 = 0;
                v25 = v22 + 32;
                v26 = *(uint64_u *)v25;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                *(uint64_u *)v25 = 0;
                v27 = v22 + 24;
                *(uint32_u *)v27 = 0;
                v28 = v13->f0xc_32;
                v29 = v13->f0x8_32;
                if (((v29 != 0) | (v28 == 0)) != 1) {
                    v30 = (void *)sub_144d9c140(8, (uint64_t)v28 << 3);
                    *(ptr_u *)v25 = v30;
                    if (v30 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v27 = v28;
                    memcpy(v30, v13->f0x10_64, (uint64_t)v13->f0xc_32 << 3);
                    v31 = *(uint64_u *)v25;
                    *(uint64_u *)v27 = v13->f0x8_64;
                    v13->f0x8_64 = 0;
                    if (v31 != 0) {
                        sub_144d9c130(v31);
                    }
                } else {
                    *(uint32_u *)v27 = v29;
                    *(uint32_u *)v24 = v28;
                    v13->f0xc_32 = 0;
                }
                *(uint64_u *)v25 = 0;
                *(uint64_u *)v25 = v13->f0x10_64;
                v13->f0x10_64 = 0;
                v13->f0x8_32 = 0;
                v5 = *(ptr_u *)&g_147bdbbb8;
            }
            v7 = v5 + v6;
            v32 = *(uint128_t *)v7;
            v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
            v19 = v33 == 0 ? 16 : ctz32(v33);
        } else {
            v19 = v10;
            v14 = v3;
        }
        v34 = v19 - 1;
        if (v34 != (uint32_t)v14) {
            v35 = (uint32_t)v14;
            *(uint8_t *)(v7 + v35) = *(uint8_t *)(v7 + v34);
            v37 = v7 + v35 * 24;
            v36 = v7 + (uint64_t)v34 * 24;
            *(uint32_u *)(v37 + 16) = *(uint32_u *)(v36 + 16);
            *(uint32_u *)(v37 + 28) = 0;
            v38 = v37 + 32;
            v39 = *(uint64_u *)v38;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            *(uint64_u *)v38 = 0;
            v40 = v37 + 24;
            *(uint32_u *)v40 = 0;
            v41 = v36 + 24;
            v42 = *(uint64_u *)v41;
            if (!((((uint32_t)v42 != 0) | ((uint32_t)(v42 >> 32) == 0)) != 1)) {
                *(uint64_u *)v40 = v42;
                *(uint64_u *)v41 = 0;
            } else {
                *(uint32_u *)v40 = 0;
                *(uint64_u *)v38 = 0;
                v43 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v42 >> 32) << 3);
                *(ptr_u *)v38 = v43;
                if (v43 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v40 = (uint32_t)(v42 >> 32);
                memcpy(v43, *(uint64_u *)(v36 + 32), (uint64_t)*(uint32_u *)(v36 + 28) << 3);
                v44 = *(uint64_u *)v38;
                *(uint64_u *)v40 = *(uint64_u *)v41;
                *(uint64_u *)v41 = 0;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
            }
            *(uint64_u *)v38 = 0;
            v45 = v36 + 32;
            *(uint64_u *)v38 = *(uint64_u *)v45;
            *(uint64_u *)v45 = 0;
            *(uint32_u *)v41 = 0;
            v2 = v4;
            v3 = v34;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b28:
        if ((uint32_t)v19 != 16) {
            v5 = *(ptr_u *)&g_147bdbbb8;
            break;
        }
        v1 = (v1 + 1) & (*(uint32_u *)&g_147bdbbb0 - 1);
    }
    v46 = (uint64_t)v2 * 400 + (uint64_t)v5;
    v47 = v3;
    *(uint8_t *)(v47 + v46) = 128;
    v48 = (void *)(v46 + v47 * 24);
    *(uint32_u *)(v48 + 28) = 0;
    v49 = v48 + 32;
    v50 = *(uint64_u *)v49;
    if (v50 != 0) {
        sub_144d9c130(v50);
    }
    *(uint32_u *)(v48 + 24) = 0;
    *(uint64_u *)v49 = 0;
    *(uint32_u *)&g_147bdbbb4 = *(uint32_u *)&g_147bdbbb4 - 1;
    return;
}

void sub_142b40870(uint32_t a1, struct s_142b40870_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v30, v37, v63, v64, v65, v67, v68, v69, v70,
        v72, v73, v76, v78, v79, v80, v81, v82;
    void *v6, *v10, *v13, *v21, *v25, *v29, *v51, *v57, *v58, *v59, *v60, *v61, *v66, *v74, *v77;
    uint128_t v7, v11, v71, v75;
    uint64_t v17, v22, v24, v27, v28, v32, v33, v34, v35, v38, v39, v40, v41, v42, v44, v45, v47, v48,
        v49, v50, v53, v54, v55, v56;
    struct s_142b40870_33 *v18;
    uint32_t v19;
    struct s_142b40870_34 *v20;
    uint64_t v23;
    struct s_142b40870_1 *v26, *v43;
    struct s_142b40870_36 *v31;
    uint8_t v36;
    struct s_142b40870_41 *v46;
    struct s_142b40870_42 *v52;
    struct s_142b40870_44 *v62;
    uint64_t local_88;
    uint8_t local_80[24];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    sub_140644b10(local_48, 2);
    if (a2 == NULL) {
        sub_140644920(local_48);
        return;
    }
    v1 = *(uint32_u *)&g_147bdbbb0;
    if (v1 == 0) {
        sub_140644920(local_48);
        return;
    }
    v2 = a1 * 0x85ebca6b;
    v3 = v1 - 1;
    v4 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_147bdbbb8;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = v6 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) != a1) goto continue_142b40918;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    sub_140644920(local_48);
                    return;
                }
                v17 = (uint64_t)v6 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                v18 = (struct s_142b40870_33 *)(v17 + 16);
                v19 = *(uint32_u *)(v17 + 28) - 1;
                if (v19 < 0) {
                    sub_140644920(local_48);
                    return;
                }
                v20 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                local_88 = (uint64_t)v18;
                v21 = (void *)v20 + 5232;
                *(ptr_u *)&local_80[16] = v21;
                v22 = (uint64_t)(uint32_t)v19 << 3;
                v23 = (uint32_t)v19;
                for (;;) {
                    v24 = *(uint64_u *)&g_14abce178;
                    v25 = (void *)v18->f0x10_64;
                    local_50 = (uint64_t)a2;
                    if (__builtin_expect(!!(((v24 + 0x1fffff >= (uint64_t)a2) & (v24 <= (uint64_t)a2)) != 1), 1)) {
                        v26 = a2;
                    } else {
                        v27 = *(uint64_u *)&g_14abce1e8;
                        v28 = (uint64_t)&local_50 - v27;
                        if (((v28 > 0xffffff) | ((uint64_t)&local_50 < v27)) != 0) {
                            v26 = a2;
                        } else {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v28 >> 9)) = 1;
                            v26 = (struct s_142b40870_1 *)local_50;
                        }
                    }
                    v29 = v25 + v22;
                    v30 = *(uint32_u *)*(uint64_u *)v29;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                        v21 = *(ptr_u *)&local_80[16];
                        v18 = (struct s_142b40870_33 *)local_88;
                    }
                    if (__builtin_expect(!!((int32_t)v30 > -1), 0)) {
                        v31 = NULL;
                    } else {
                        v32 = *(uint64_u *)v21 + ((v30 & 0xf) << 6);
                        v31 = (struct s_142b40870_36 *)(*(uint64_u *)(*(uint64_u *)(v32 + 5520) + ((v30 >> 4) & 0xffff) * *(uint32_u *)(v32 + 5532)) & 0xffffffffffffff);
                    }
                    v33 = *(uint64_u *)&g_14abce178;
                    local_58 = (uint64_t)v31;
                    if (__builtin_expect(!!(((v33 + 0x1fffff >= (uint64_t)v31) & (v33 <= (uint64_t)v31)) == 1), 0)) {
                        v34 = *(uint64_u *)&g_14abce1e8;
                        v35 = (uint64_t)&local_58 - v34;
                        if (((v35 > 0xffffff) | ((uint64_t)&local_58 < v34)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v35 >> 9)) = 1;
                            v31 = (struct s_142b40870_36 *)local_58;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        v37 = *(uint32_u *)*(uint64_u *)v29;
                        *(uint32_u *)&local_80[12] = *(uint32_u *)(*(uint64_u *)(v20->f0x1478_64 + 8) + 840);
                        if (__builtin_expect(!!(v36 == 0), 0)) {
                            sub_1455db994();
                        }
                        v21 = *(ptr_u *)&local_80[16];
                        v18 = (struct s_142b40870_33 *)local_88;
                    } else {
                        v37 = *(uint32_u *)*(uint64_u *)v29;
                        *(uint32_u *)&local_80[12] = *(uint32_u *)(*(uint64_u *)(v20->f0x1478_64 + 8) + 840);
                    }
                    if (__builtin_expect(!!((int32_t)v37 > -1), 0)) {
                        v38 = 0;
                    } else {
                        v39 = *(uint64_u *)v21 + ((v37 & 0xf) << 6);
                        v38 = *(uint64_u *)(*(uint64_u *)(v39 + 5520) + ((v37 >> 4) & 0xffff) * *(uint32_u *)(v39 + 5532)) & 0xffffffffffffff;
                    }
                    v40 = *(uint64_u *)&g_14abce178;
                    local_60 = v38;
                    if (((v40 + 0x1fffff >= v38) & (v40 <= v38)) == 1) {
                        v41 = *(uint64_u *)&g_14abce1e8;
                        v42 = (uint64_t)&local_60 - v41;
                        if (((v42 > 0xffffff) | ((uint64_t)&local_60 < v41)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v42 >> 9)) = 1;
                            v40 = *(uint64_u *)&g_14abce178;
                        }
                    }
                    local_68 = (uint64_t)a2;
                    if (__builtin_expect(!!(((v40 + 0x1fffff >= (uint64_t)a2) & (v40 <= (uint64_t)a2)) != 1), 1)) {
                        v43 = a2;
                    } else {
                        v44 = *(uint64_u *)&g_14abce1e8;
                        v45 = (uint64_t)&local_68 - v44;
                        if (((v45 > 0xffffff) | ((uint64_t)&local_68 < v44)) != 0) {
                            v43 = a2;
                        } else {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v45 >> 9)) = 1;
                            v43 = (struct s_142b40870_1 *)local_68;
                        }
                    }
                    if (local_60 != (uint64_t)v43) {
                        if (v26 == NULL || v31 == NULL) goto continue_b40;
                        v46 = (struct s_142b40870_41 *)v31->f0x10_64;
                        if (v46 != NULL) {
                            v47 = v46->f0x28_64;
                            v48 = *(uint64_u *)&g_14abce178;
                            *(uint64_u *)local_80 = v47;
                            if (__builtin_expect(!!(((v48 + 0x1fffff >= v47) & (v48 <= v47)) == 1), 1)) {
                                v49 = *(uint64_u *)&g_14abce1e8;
                                v50 = (uint64_t)local_80 - v49;
                                if (((v50 > 0xffffff) | ((uint64_t)local_80 < v49)) == 0) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v50 >> 9)) = 1;
                                    v47 = *(uint64_u *)local_80;
                                }
                            }
                            v51 = (void *)(v47 == 0 ? v47 : v47 + 8);
                        } else {
                            v51 = (void *)v31 + 8;
                        }
                        v52 = (struct s_142b40870_42 *)v26->f0x10_64;
                        if (v52 != NULL) {
                            v53 = v52->f0x28_64;
                            v54 = *(uint64_u *)&g_14abce178;
                            *(uint64_u *)local_80 = v53;
                            if (((v54 + 0x1fffff >= v53) & (v54 <= v53)) == 1) {
                                v55 = *(uint64_u *)&g_14abce1e8;
                                v56 = (uint64_t)local_80 - v55;
                                if (((v56 > 0xffffff) | ((uint64_t)local_80 < v55)) == 0) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v56 >> 9)) = 1;
                                    v53 = *(uint64_u *)local_80;
                                }
                            }
                            v57 = (void *)(v53 == 0 ? v53 : v53 + 8);
                        } else {
                            v57 = (void *)v26 + 8;
                        }
                        if (*(uint32_u *)(v51 + 16) != *(uint32_u *)(v57 + 16) || *(uint32_u *)(v51 + 20) != *(uint32_u *)(v57 + 20)) goto continue_b40;
                        if (*(uint128_u *)(v57 + 24) != *(uint128_u *)(v51 + 24) || *(uint32_u *)(*(uint64_u *)v29 + 4) != *(uint32_u *)&local_80[12]) goto continue_b40;
                    }
                    v58 = *(ptr_u *)v29;
                    if (v58 != NULL) {
                        sub_14131d9d0(v58);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v58, 8);
                        v18 = (struct s_142b40870_33 *)local_88;
                    }
                    *(uint64_u *)v29 = 0;
                    v59 = (void *)v18->f0x10_64;
                    v60 = v59 + (v23 << 3);
                    v61 = v60 + 8;
                    memmove(v60, v61, v59 + ((uint64_t)v18->f0xc_32 << 3) - (uint64_t)v61);
                    v62 = (struct s_142b40870_44 *)local_88;
                    v63 = v62->f0xc_32;
                    v62->f0xc_32 = v63 - 1;
                    if (__builtin_expect(!!(v63 != 1), 1)) {
                        sub_140644920(local_48);
                        return;
                    }
                    v64 = *(uint32_u *)&g_147bdbbb0;
                    if (v64 == 0) {
                        sub_140644920(local_48);
                        return;
                    }
                    v65 = v62->f0x0_32;
                    v66 = *(ptr_u *)&g_147bdbbb8;
                    v67 = v64 - 1;
                    v68 = ((v65 >> 16) ^ v65) * 0x85ebca6b;
                    v69 = ((v68 >> 13) ^ v68) * 0xc2b2ae35;
                    v70 = (v69 >> 16) ^ v69;
                    v71 = (uint8_t)v70 & 0x7f;
                    v72 = v70 >> 7;
                    for (;;) {
                        v73 = v72 & v67;
                        v74 = v66 + (uint64_t)v73 * 400;
                        v75 = *(uint128_t *)v74;
                        v76 = movemask8x16(v_eq8x16(v75, v_shuffle8x16(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v76 != 0) {
                            v77 = v74 + 16;
                            v78 = (uint16_t)v76;
                            do {
                                v79 = ctz32(v78);
                                if (*(uint32_u *)(v77 + (uint64_t)v79 * 24) != v65) goto continue_142b40ed3;
                                v80 = v79 | (v73 << 4);
                                if (v80 == -1) {
                                    sub_140644920(local_48);
                                    return;
                                }
                                sub_142b404d0(v80);
                                sub_140644920(local_48);
                                return;
                            continue_142b40ed3:
                                v81 = (v78 - 1) & v78;
                                v78 = v81;
                            } while (v78 != 0);
                        }
                        if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) {
                            sub_140644920(local_48);
                            return;
                        }
                        v72 = v73 + 1;
                    }
                continue_b40:
                    if (v23 > 0) {
                        v22 = v22 - 8;
                        v23 = v23 - 1;
                    } else {
                        break;
                    }
                }
                sub_140644920(local_48);
                return;
            continue_142b40918:
                v82 = (v14 - 1) & v14;
                v14 = v82;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_140644920(local_48);
    return;
}

int32_t sub_142b40f10(void)
{
    void *v1, *v9;
    uint32_t v2, v3, v4, v10;
    uint64_t v5, v6, v7, v8;
    bool v11;

    v1 = *(ptr_u *)&g_147bdbb90;
    v2 = *(uint32_u *)&g_147bdbb88 << 4;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    } else {
        v3 = 0;
    }
    v5 = (uint64_t)v2 * 9;
    v6 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (__builtin_expect(!!(v6 == v5), 1)) {
        return v2;
    }
    v7 = v5 + 16;
    v8 = v6 + 16;
    for (;;) {
        v9 = v1 + v8;
        sub_142b41000(*(uint32_u *)v9, v9 + 4);
        if (__builtin_expect(!!(v3 != v2), 0)) {
            v10 = v3 + 1;
            for (;;) {
                v11 = v10 == v2;
                if (v10 >= v2) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v10 >> 4) * 144 + (v10 & 0xf)))) goto L_b9;
                v10 = v10 + 1;
            }
            v10 = v2;
        } else {
            v10 = v2;
        }
    L_b9:
        v8 = (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 16;
        if (v8 == v7) break;
        v3 = v10;
    }
    return v10;
}

void sub_142b41000(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v13, v15, v16, v17, v20, v22, v23, v24, v28, v32, v33;
    void *v2, *v6, *v9, *v14, *v18, *v21;
    uint128_t v7, v19;
    uint64_t v12, v25, v26, v30;
    struct s_142b41000_32 *v27;
    struct s_142b41000_33 *v29;
    struct s_142b41250_0 *v31;
    uint32_t local_b4;
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint8_t local_a0[104];

    if (*(uint32_u *)&g_147bdbbb4 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147bdbbb0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147bdbbb8;
    v3 = v1 - 1;
    v4 = 0x10be168;
    for (;;) {
        v5 = v4 & v3;
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x2727272727272727, 0x2727272727272727)));
        if (v8 != 0) {
            v9 = v6 + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v9 + (uint64_t)v11 * 24) != 3) goto continue_142b41080;
                if ((v11 | (v5 << 4)) == -1) {
                    return;
                }
                v12 = a1;
                sub_140644b10(local_b0, 2);
                v13 = *(uint32_u *)&g_147bdbbb0;
                if (v13 == 0) {
                    sub_140644920(local_b0);
                    return;
                }
                v14 = *(ptr_u *)&g_147bdbbb8;
                v15 = v13 - 1;
                v16 = 0x10be168;
                for (;;) {
                    v17 = v16 & v15;
                    v18 = v14 + (uint64_t)v17 * 400;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, u128(0x2727272727272727, 0x2727272727272727)));
                    if (v20 != 0) {
                        v21 = v18 + 16;
                        v22 = (uint16_t)v20;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(v21 + (uint64_t)v23 * 24) != 3) goto continue_142b41115;
                            v24 = (v17 << 4) | v23;
                            if (v24 == -1) {
                                sub_140644920(local_b0);
                                return;
                            }
                            v25 = (uint64_t)v14 + (uint64_t)(v24 >> 4) * 400 + (uint64_t)(v23 & 0xf) * 24;
                            v26 = (uint64_t)*(uint32_u *)(v25 + 28) - 1;
                            do {
                                if ((int32_t)v26 < 0) {
                                    sub_140644920(local_b0);
                                    return;
                                }
                                v27 = *(ptr_u *)(*(uint64_u *)(v25 + 32) + ((uint64_t)((uint32_t)v26 & 0x7fffffff) << 3));
                                v26 = v26 - 1;
                            } while (v27 == NULL);
                            sub_140644b10(local_a8, 2);
                            sub_140644ef0();
                            sub_1454bfed0(&local_b4, v27->f0x4_32);
                            v28 = local_b4;
                            if (v28 != 0) {
                                v29 = (struct s_142b41000_33 *)sub_144f61f30(v28);
                                if (v29 != NULL) {
                                    if (v29->f0x344_8 != 7) {
                                        v30 = sub_144f61f30(local_b4) + 836;
                                        if (*(uint8_t *)v30 != 4) {
                                            if (*(uint8_t *)v30 != 5 && *(uint8_t *)v30 != 6) {
                                                v31 = (struct s_142b41250_0 *)sub_144f61f30(local_b4);
                                                *(uint128_u *)&local_a0[80] = 0;
                                                *(uint64_u *)&local_a0[96] = 0;
                                                sub_142b41250(v31, v27->f0x0_32, local_a0, v12, a2);
                                            }
                                        }
                                    }
                                }
                            }
                            sub_140645130();
                            sub_140644920(local_a8);
                            sub_140644920(local_b0);
                            return;
                        continue_142b41115:
                            v32 = (v22 - 1) & v22;
                            v22 = v32;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                    v16 = v17 + 1;
                }
                sub_140644920(local_b0);
                return;
            continue_142b41080:
                v33 = (v10 - 1) & v10;
                v10 = v33;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

void sub_142b41250(struct s_142b41250_0 *a1, uint32_t a2, struct s_142b41250_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v5, v6, v7;
    uint128_t v4;
    uint8_t local_118[24];
    uint8_t local_f0[15];
    uint8_t local_e1[89];
    uint32_t local_88;
    uint8_t local_60[24];
    uint8_t local_48[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = a5;
    *(uint32_u *)local_48 = a4;
    *(uint32_u *)&local_48[4] = 0;
    *(uint64_u *)&local_48[8] = v1;
    sub_144f61f00(&local_88);
    if (local_88 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)a2 < 0) {
                v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v3 = *(uint64_u *)(*(uint64_u *)(v2 + 5520) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v2 + 5532)) & 0xffffffffffffff;
            } else {
                v3 = 0;
            }
            v4 = *(uint128_t *)local_48;
            *(uint64_u *)local_118 = v3;
            *(ptr_u *)local_60 = local_118;
            *(ptr_u *)&local_60[8] = &local_88;
            *(uint64_u *)&local_60[16] = 0x400000003;
            *(uint128_u *)&local_118[8] = v4;
            v5 = a3->f0x50_64;
            if (v5 != 0) {
                ((fn_t)v5)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_60);
            }
            sub_140b7b6b0(local_60);
            goto L_b13;
        }
    }
    v6 = a3->f0x58_64;
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_e1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_e1[65] = a3->f0x50_64;
    *(uint64_u *)&local_e1[73] = v6;
    *(uint64_u *)&local_e1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_48, 2, 0, local_f0);
L_b13:
    v7 = a3->f0x60_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}

void sub_142b41420(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v9, v10, v11, v13, v16, v21, v22, v23, v24, v25;
    void *v2, *v12, *v14, *v17, *v19, *v20;
    uint64_t v6, v7, v26;
    struct s_142b41420_33 *v8;
    struct s_142b41420_34 *v15;
    uint8_t v18;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    if (*(uint32_u *)&g_147bdbbb4 == 0) {
        return;
    }
    sub_140644b10(local_48, 2);
    v1 = *(uint32_u *)&g_147bdbbb0;
    v2 = *(ptr_u *)&g_147bdbbb8;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        sub_140644920(local_48);
        return;
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_64 = a1;
    local_50 = v7 + 5208;
    local_58 = v7 + 5232;
    v8 = v2 + (v6 + 16);
    v9 = a1;
    v10 = v3;
    do {
        v11 = v8->f0xc_32;
        if (v11 != 0) {
            v12 = (void *)v8->f0x10_64;
            v13 = v11;
            v14 = v12;
            do {
                v15 = *(ptr_u *)v12;
                if (v15 != NULL) {
                    if (v15->f0x4_32 != v9) {
                        v12 = v12 + 8;
                        continue;
                    }
                    v16 = v15->f0x0_32;
                    if (v16 != 0) {
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            sub_1455db994();
                        }
                        v17 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_50 << 3)) + 136);
                        sub_140004b40(v17);
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            sub_1455db994();
                            v18 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            local_60 = *(uint64_u *)local_58;
                            if (__builtin_expect(!!(v18 == 0), 0)) {
                                sub_1455db994();
                            }
                            v19 = (void *)local_60;
                        } else {
                            v19 = *(ptr_u *)local_58;
                        }
                        sub_140c18c80(v19 + 5512, v16, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_50 << 3)) + 129) & 1);
                        sub_144d9dab0(v17);
                        v9 = local_64;
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 8);
                    v13 = v8->f0xc_32;
                }
                *(uint64_u *)v12 = 0;
                v20 = v12 + 8;
                memmove(v12, v20, ((uint64_t)v13 << 3) + v8->f0x10_64 - (uint64_t)v20);
                v21 = v8->f0xc_32 - 1;
                v8->f0xc_32 = v21;
                v13 = v21;
                v14 = (void *)v8->f0x10_64;
            } while ((uint64_t)v12 != (uint64_t)v14 + ((uint64_t)v13 << 3));
            if (v13 != 0) {
                if (v4 == v10) {
                    v10 = v4;
                    goto continue_b42;
                }
                for (;;) {
                    v22 = v4 + 1;
                    if (v22 >= v10) {
                        if (v22 == v10) break;
                        v4 = v22;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) {
                            v4 = v22;
                            goto continue_b42;
                        }
                        v4 = v22;
                    }
                }
                v4 = v10;
                goto continue_b42;
            }
        }
        if (v4 != v10) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                v23 = v4 + 1;
                if (v10 == v23) {
                    v4 = v10;
                    break;
                }
                v4 = v23;
            }
        }
        sub_142b404d0(v4);
        v2 = *(ptr_u *)&g_147bdbbb8;
        v24 = *(uint32_u *)&g_147bdbbb0 << 4;
        if (v4 != v24) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                    v10 = v24;
                    break;
                }
                v25 = v4 + 1;
                if (v24 == v25) {
                    v10 = v24;
                    v4 = v10;
                    break;
                }
                v4 = v25;
            }
        } else {
            v10 = v4;
        }
    continue_b42:
        v26 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24;
        v8 = (struct s_142b41420_33 *)(v26 + 16);
    } while (v26 != (uint64_t)(*(uint32_u *)&g_147bdbbb0 & 0xfffffff) * 400 + *(uint64_u *)&g_147bdbbb8);
    sub_140644920(local_48);
    return;
}

void sub_142b41780(uint32_t a1, uint64_t a2)
{
    uint64_t local_10;

    local_10 = sub_142b3fcf0(a2);
    sub_142b3fe10(a1, &local_10);
    return;
}

int32_t sub_142b417b0(void)
{
    uint16_t v1, v2, v6, v8, v10;
    uint64_t v3, v4, v5, v7;
    bool v9;

    v1 = *(uint16_u *)&g_147bdbba8;
    v2 = *(uint16_u *)&g_147bdbbac;
    v3 = v1;
    for (; v1 != v2; v1 = *(uint16_u *)&g_147bdbbac, v2 = v3) {
        v4 = *(uint64_u *)&g_147bdbb98 + (uint64_t)(uint16_t)v3 * 168;
        ((fn_t)*(uint64_u *)(v4 + 144))((v4 + 15) & 0xfffffffffffffff0, v3);
        v5 = *(uint16_u *)&g_147bdbbae;
        v6 = *(uint16_u *)&g_147bdbba8;
        for (;;) {
            v7 = v6;
            v3 = (v7 + 1) % v5;
            v8 = atomic_cas16((uint64_t)&g_147bdbba8, v6, (uint16_t)v3);
            v9 = v6 == v8;
            v10 = v9 ? v7 : (uint64_t)v8;
            if (v6 != v10) {
                v6 = v10;
            } else {
                break;
            }
        }
    }
    return sub_142b40f10();
}
