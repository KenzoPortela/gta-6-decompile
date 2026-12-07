#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423da050.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/script/script_140810bb0.h"
#include "americas/src/sub_story/game/scene/scene_14100db40.h"
#include "americas/src/sub_story/game/renderer/renderer_14174afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f450.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_145829fa0.h"
#include "americas/src/sub_story/game/system/system_145eafe50.h"

void sub_1423da050(void *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v6, v11, v13, v15, v16, v17, v18, v20, v21, v22, v24, v25, v26, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v40, v41, v42, v43, v44, v45, v46, v47, v48, v52, v55, v56, v57,
        v58, v60, v62, v63, v64, v66, v69, v70, v72, v73, v74, v76, v78, v79, v81, v82, v83, v85, v86,
        v88, v89, v91, v107, v108, v109, v110, v111, v112, v116, v118, v119;
    uint64_t v4, v7, v8, v10, v14, v38, v39, v49, v50, v71, v75, v77, v90, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v103, v105, v113, v120;
    uint8_t v5, v19, v65;
    void *v9, *v23, *v27, *v51, *v53, *v54, *v67, *v80, *v84, *v87, *v102, *v104, *v106, *v114;
    bool v12, v59, v61;
    uint128_t v28, v68, v115, v117;
    uint32_t local_94;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint64_t local_80;
    uint32_t local_74;
    uint8_t local_70[17];

    v1 = a5;
    local_94 = a3;
    sub_14258e410(a1, a2, &g_14aad3da0);
    v2 = *(uint32_u *)a1 & 0x3fffff;
    v3 = v2 != 0x3fffff ? v2 : 0xffffffff;
    v4 = *(uint64_u *)&g_14aad4030 + ((uint64_t)(v3 >> 5) << 2);
    *(uint32_u *)v4 = *(uint32_u *)v4 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
    sub_14100db40(&g_14aad4020, local_70, a1);
    v5 = *(uint8_t *)&local_70[16];
    v6 = *(uint32_u *)&local_70[12];
    local_80 = (uint64_t)a1;
    if (v5 == 0) {
        v8 = v6 & 0xf;
        v7 = v6 >> 4;
        v9 = *(ptr_u *)local_70;
    } else {
        v9 = *(ptr_u *)local_70;
        v8 = v6 & 0xf;
        v7 = v6 >> 4;
        v10 = v7 * 208 + (uint64_t)v9 + v8 * 12;
        *(uint32_u *)(v10 + 16) = *(uint32_u *)a1;
        *(uint64_u *)(v10 + 20) = 0x3fffff003fffff;
    }
    v11 = a4 & 0x3fffff;
    v12 = v11 != 0x3fffff;
    v13 = v12 ? v11 : 0xffffffff;
    v14 = v7 * 208 + (uint64_t)v9 + v8 * 12;
    *(uint32_u *)(v14 + 20) = a4;
    *(uint32_u *)(v14 + 24) = v1;
    v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
    v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
    v17 = (v16 >> 16) ^ v16;
    v18 = v17 >> 7;
    v19 = (uint8_t)v17 & 0x7f;
    v20 = ((uint64_t)v17 & 0xffffffffffffff00) | v19;
    v21 = a4;
    for (;;) {
        v22 = *(uint32_u *)&g_14aad4010;
        if (__builtin_expect(!!(v22 != 0), 1)) {
            v23 = *(ptr_u *)&g_14aad4018;
            v24 = v22 - 1;
            v25 = v18 & v24;
            v26 = v24;
            for (;;) {
                v27 = v23 + (uint64_t)v25 * 400;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v29 != 0), 1)) {
                    *(uint32_u *)local_90 = v20;
                    local_74 = v26;
                    *(ptr_u *)local_88 = v27 + 16;
                    v30 = (uint16_t)v29;
                    do {
                        v31 = ctz32(v30);
                        v32 = *(uint32_u *)(*(uint64_u *)local_88 + (uint64_t)v31 * 24) & 0x3fffff;
                        if ((uint8_t)(v32 != 0x3fffff ? (uint32_t)((v11 == v32) & v12) : (uint32_t)(v11 == 0x3fffff)) != 1) goto continue_1423da231;
                        v33 = v22 << 4;
                        v34 = v31 | (v25 << 4);
                        if (v34 == v33) {
                            v35 = v33;
                        } else {
                            v36 = v34;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf)))) {
                                    v35 = v36;
                                    goto L_b21;
                                }
                                v37 = v36 + 1;
                                v36 = v37;
                            } while (v33 != v36);
                            v35 = v33;
                        }
                    L_b21:
                        v38 = v35 >> 4;
                        v39 = v35 & 0xf;
                        goto break_b28;
                    continue_1423da231:
                        v40 = (v30 - 1) & v30;
                        v21 = v21;
                        v30 = v40;
                    } while (v30 != 0);
                    v26 = local_74;
                    v20 = *(uint32_u *)local_90;
                }
                v41 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                if (v41 != 0) break;
                v25 = (v25 + 1) & v26;
            }
            v42 = *(uint32_u *)&g_14aad4014;
            if (v42 == v22 * 1392 / 100) {
                v43 = v42;
                goto continue_b13;
            }
            v44 = ctz32(v41);
            *(uint8_t *)(v27 + v44) = v20;
            *(uint32_u *)&g_14aad4014 = *(uint32_u *)&g_14aad4014 + 1;
            v45 = (v25 << 4) | v44;
            v23 = *(ptr_u *)&g_14aad4018;
            v46 = *(uint32_u *)&g_14aad4010 << 4;
            if (v45 == v46) {
                v47 = v45;
            } else {
                v47 = v45;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v47 >> 4) * 400 + (v47 & 0xf)))) break;
                    v48 = v47 + 1;
                    if (v46 == v48) {
                        v47 = v46;
                        break;
                    }
                    v47 = v48;
                }
            }
            v39 = v47 & 0xf;
            v38 = v47 >> 4;
            v49 = v38 * 400 + (uint64_t)v23 + v39 * 24;
            *(uint32_u *)(v49 + 16) = v21;
            *(uint128_u *)(v49 + 24) = 0;
            break;
        }
        v43 = 0;
    continue_b13:
        sub_141f6f450(v43 << 1);
    }
break_b28:
    v50 = v38 * 400 + (uint64_t)v23 + v39 * 24;
    v51 = (void *)(v50 + 24);
    for (;;) {
        v52 = *(uint32_u *)v51;
        v53 = (void *)(v50 + 32);
        v54 = *(ptr_u *)v53;
        if (v52 == 0) {
            v55 = 0;
            v56 = 0;
        } else {
            v58 = *(uint32_u *)local_80 & 0x3fffff;
            v57 = v52 - 1;
            v59 = v58 == 0x3fffff;
            v60 = v59 ? 0xffffffff : v58;
            v61 = v58 != 0x3fffff;
            v62 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
            v63 = ((v62 >> 13) ^ v62) * 0xc2b2ae35;
            v64 = (v63 >> 16) ^ v63;
            v65 = (uint8_t)v64 & 0x7f;
            v66 = (v64 >> 7) & v57;
            for (;;) {
                v67 = v54 + (uint64_t)v66 * 144;
                v68 = *(uint128_t *)v67;
                v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16((uint128_t)v65, (uint128_t)v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v69 != 0), 0)) {
                    v70 = (uint16_t)v69;
                    for (;;) {
                        *(uint32_u *)local_88 = v59;
                        v71 = ctz32(v70);
                        *(uint64_u *)local_90 = v71;
                        v72 = *(uint32_u *)(v67 + (v71 << 3) + 16) & 0x3fffff;
                        if (__builtin_expect(!!((uint8_t)(v72 != 0x3fffff ? (uint32_t)((v58 == v72) & v61) : *(uint32_u *)local_88) == 1), 0)) {
                            v73 = v52 << 4;
                            v74 = (uint32_t)*(uint64_u *)local_90 | (v66 << 4);
                            if (v74 == v73) {
                                v75 = *(uint64_u *)&g_14aad4040 + ((uint64_t)(v13 >> 5) << 2);
                                *(uint32_u *)v75 = *(uint32_u *)v75 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                                return;
                            }
                            v76 = v73 - 1;
                            v77 = v74;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)((uint32_t)v77 >> 4) * 144 + ((uint32_t)v77 & 0xf)))) {
                                    v75 = *(uint64_u *)&g_14aad4040 + ((uint64_t)(v13 >> 5) << 2);
                                    *(uint32_u *)v75 = *(uint32_u *)v75 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                                    return;
                                }
                                if (v76 == (uint32_t)v77) {
                                    v75 = *(uint64_u *)&g_14aad4040 + ((uint64_t)(v13 >> 5) << 2);
                                    *(uint32_u *)v75 = *(uint32_u *)v75 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                                    return;
                                }
                                v77 = (uint32_t)(v77 + 1);
                            }
                        }
                        v78 = (v70 - 1) & v70;
                        if (v78 == 0) break;
                        v70 = v78;
                    }
                }
                v79 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                if (v79 != 0) break;
                v66 = (v66 + 1) & v57;
            }
            v80 = (void *)(v50 + 28);
            v81 = *(uint32_u *)v80;
            if (__builtin_expect(!!(v81 != v52 * 1392 / 100), 1)) {
                v82 = ctz32(v79);
                *(uint8_t *)(v67 + v82) = v65;
                *(uint32_u *)v80 = *(uint32_u *)v80 + 1;
                v83 = (v66 << 4) | v82;
                v84 = *(ptr_u *)v53;
                v85 = *(uint32_u *)v51 << 4;
                if (__builtin_expect(!!(v83 == v85), 0)) {
                    v86 = v83;
                    v87 = (void *)local_80;
                    v88 = local_94;
                } else {
                    v87 = (void *)local_80;
                    v86 = v83;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v84 + (uint64_t)(v86 >> 4) * 144 + (v86 & 0xf)))) break;
                        v89 = v86 + 1;
                        if (v85 == v89) {
                            v86 = v85;
                            break;
                        }
                        v86 = v89;
                    }
                    v88 = local_94;
                }
                v90 = (uint64_t)v84 + (uint64_t)(v86 >> 4) * 144 + ((uint64_t)(v86 & 0xf) << 3);
                *(uint32_u *)(v90 + 16) = *(uint32_u *)v87;
                *(uint32_u *)(v90 + 20) = v88;
                break;
            }
            v55 = v81;
            v56 = v52;
        }
        v91 = v55 << 1;
        v92 = mulhi_u64((uint64_t)(v91 < 17 ? 16 : v91) * 100 + 86, 0x2f149902f149903) - 1;
        v93 = (v92 >> 1) | v92;
        v94 = (v93 >> 2) | v93;
        v95 = (v94 >> 4) | v94;
        v96 = (v95 >> 8) | v95;
        v97 = ((v96 >> 16) | v96) + 1;
        v98 = (v97 & 0xfffffffffffffff0) * 9;
        v99 = sub_144d9c140(16, v98);
        *(uint64_u *)v53 = v99;
        *(uint32_u *)v51 = (uint32_t)(v97 >> 4);
        v100 = 0;
        do {
            *(uint64_u *)(v99 + v100) = 0x8080808080808080;
            *(uint64_u *)((void *)(v99 + v100) + 8) = 0x8080808080808080;
            v100 = v100 + 144;
        } while (v98 != v100);
        if (__builtin_expect(!!(v56 != 0), 0)) {
            v101 = (uint64_t)v56 * 144 + (uint64_t)v54;
            v102 = v54;
            for (;;) {
                v103 = 0;
                do {
                    v104 = v102 + v103;
                    if (sub_overflow_s8(0, *(uint8_t *)v104)) goto continue_b50;
                    v105 = (uint64_t)v102 + (v103 << 3) + 16;
                    v106 = *(ptr_u *)v53;
                    v107 = *(uint32_u *)v105 & 0x3fffff;
                    v108 = v107 == 0x3fffff ? 0xffffffff : v107;
                    v109 = *(uint32_u *)v51 - 1;
                    v110 = ((v108 >> 16) ^ v108) * 0x85ebca6b;
                    v111 = ((v110 >> 13) ^ v110) * 0xc2b2ae35;
                    v112 = (v111 >> 16) ^ v111;
                    v113 = (v112 >> 7) & v109;
                    v114 = v106 + v113 * 144;
                    v115 = *(uint128_t *)v114;
                    v116 = movemask8x16(v_select8x16(v115, v_neg8x16(v115), v115) & v_ne8x16(v115, 0));
                    if (v116 == 0) {
                        for (;;) {
                            v113 = ((uint32_t)v113 + 1) & v109;
                            v114 = v106 + v113 * 144;
                            v117 = *(uint128_t *)v114;
                            v118 = movemask8x16(v_select8x16(v117, v_neg8x16(v117), v117) & v_ne8x16(v117, 0));
                            if (v118 != 0) {
                                v119 = v118;
                                break;
                            }
                        }
                    } else {
                        v119 = v116;
                    }
                    v120 = ctz32(v119);
                    *(uint8_t *)(v114 + v120) = (uint8_t)v112 & 0x7f;
                    *(uint64_u *)(v114 + (v120 << 3) + 16) = *(uint64_u *)v105;
                    *(uint8_t *)v104 = 128;
                continue_b50:
                    v103 = v103 + 1;
                } while (v103 != 16);
                v102 = v102 + 144;
                if ((uint64_t)v102 == v101) break;
            }
        }
        if (v54 != NULL) {
            sub_144d9c130(v54);
        }
    }
    v75 = *(uint64_u *)&g_14aad4040 + ((uint64_t)(v13 >> 5) << 2);
    *(uint32_u *)v75 = *(uint32_u *)v75 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
    return;
}

void sub_1423da750(struct s_1423da750_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(16, (v2 << 4) + (v2 << 7));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_1423da7b0(struct s_1423da7b0_0 *a1, struct s_1423da7b0_1 *a2)
{
    uint32_t v1, v7, v8, v9, v10, v11, v12, v17;
    void *v2, *v5, *v13, *v15;
    uint64_t v3, v4, v6, v14, v18;
    uint128_t v16;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 * 144 + (uint64_t)v2;
        do {
            v4 = 0;
            do {
                v5 = v2 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b8;
                v6 = (uint64_t)v2 + (v4 << 3) + 16;
                v7 = *(uint32_u *)v6 & 0x3fffff;
                v8 = v7 == 0x3fffff ? 0xffffffff : v7;
                v9 = a1->f0x0_32 - 1;
                v10 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
                v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                v12 = (v11 >> 16) ^ v11;
                v13 = (void *)a1->f0x8_64;
                v14 = (v12 >> 7) & v9;
                for (;;) {
                    v15 = v13 + v14 * 144;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                    if (v17 != 0) break;
                    v14 = ((uint32_t)v14 + 1) & v9;
                }
                v18 = ctz32(v17);
                *(uint8_t *)(v15 + v18) = (uint8_t)v12 & 0x7f;
                *(uint64_u *)(v15 + (v18 << 3) + 16) = *(uint64_u *)v6;
                *(uint8_t *)v5 = 128;
            continue_b8:
                v4 = v4 + 1;
            } while (v4 != 16);
            v2 = v2 + 144;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

void sub_1423da8b0(uint32_t a1)
{
    uint32_t v1, v6, v7, v8, v10, v11, v12, v14, v15, v20, v21, v22, v23, v26, v27, v28, v29, v30, v36,
        v38, v39, v48, v49, v50, v53, v54, v56, v57, v58, v59, v61, v62, v65, v67, v68, v69, v70, v71,
        v72, v79, v80, v81, v84, v85, v86, v87, v88, v94, v95, v99, v100;
    uint64_t v2, v3, v5, v9, v16, v17, v25, v31, v33, v40, v43, v44, v47, v51, v73, v74, v75, v76, v83,
        v89, v90, v91, v96;
    void *v4, *v13, *v18, *v24, *v34, *v35, *v41, *v42, *v45, *v46, *v52, *v63, *v66, *v77, *v92, *v97,
        *v98;
    uint128_t v19, v37, v60, v64, v78, v93;
    uint8_t v32;
    bool v55;
    struct s_1423da8b0_32 *v82;
    uint8_t local_78[8];
    uint8_t local_6c[12];
    uint32_t local_5c;
    uint8_t local_58[17];

    *(uint32_u *)local_6c = a1;
    sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_5c, a1);
    sub_140810bb0(local_5c);
    sub_14100db40(&g_14aad4020, local_58, local_6c);
    v1 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v3 = v1 & 0xf;
        v2 = v1 >> 4;
        v4 = *(ptr_u *)local_58;
    } else {
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_58;
        v2 = v1 >> 4;
        v5 = v2 * 208 + (uint64_t)v4 + v3 * 12;
        *(uint32_u *)(v5 + 16) = a1;
        *(uint64_u *)(v5 + 20) = 0x3fffff003fffff;
    }
    v6 = *(uint32_u *)(v4 + v2 * 208 + v3 * 12 + 20);
    v7 = v6 & 0x3fffff;
    v8 = v7 == 0x3fffff ? 0xffffffff : v7;
    v9 = *(uint64_u *)&g_14aad4040 + ((uint64_t)(v8 >> 5) << 2);
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, (uint8_t)v8 & 0x1f);
    v10 = (uint32_t)sub_145eafe50(v6);
    if (v10 == -1) {
        v11 = a1;
    } else {
        v12 = v10 >> 4;
        v13 = *(ptr_u *)&g_14aad4018;
        v14 = v12;
        v15 = v10 & 0xf;
        for (;;) {
            v16 = v12;
            v17 = v16 * 400;
            v18 = v13 + v17;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v21 = v20 == 0 ? 16 : ctz32(v20);
            if (v12 != v14) {
                if (v21 == 0) break;
                v22 = *(uint32_u *)&g_14aad4010;
                *(uint32_u *)local_78 = v15;
                v23 = v22 - 1;
                v24 = v18 + 16;
                v25 = 0;
                while ((v26 = *(uint32_u *)v24 & 0x3fffff, v27 = (v26 == 0x3fffff ? 0xffffffff : v26), v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b, v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35, v30 = ((v29 >> 7) ^ (v29 >> 23)) & v23, (v14 < v30 ? v22 : 0) + (v14 - v30) > (v12 < v30 ? v22 : 0) + (v12 - v30))) {
                    v25 = v25 + 1;
                    if (v21 == v25) {
                        v31 = v21;
                        v15 = *(uint32_u *)local_78;
                        goto L_b16;
                    }
                    v24 = v24 + 24;
                }
                v32 = *(uint8_t *)(v18 + v25);
                v33 = *(uint32_u *)local_78;
                v34 = v13 + (uint64_t)v14 * 400;
                *(uint8_t *)(v34 + v33) = v32;
                v35 = v34 + v33 * 24;
                v36 = *(uint32_u *)v24;
                *(uint32_u *)(v35 + 16) = v36;
                ((struct s_1423dae80_0 * (*)(FD_ANYARGS))sub_1423dae80)(v35 + 24, v24 + 8, v36, ((uint64_t)v22 & 0xffffffffffffff00) | v32);
                v13 = *(ptr_u *)&g_14aad4018;
                v18 = v13 + v17;
                v37 = *(uint128_t *)v18;
                v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                v31 = v38 == 0 ? 16 : ctz32(v38);
            } else {
                v31 = v21;
                v25 = v15;
            }
            v39 = v31 - 1;
            if (__builtin_expect(!!(v39 != (uint32_t)v25), 0)) {
                v40 = (uint32_t)v25;
                *(uint8_t *)(v18 + v40) = *(uint8_t *)(v18 + v39);
                v41 = v18 + (uint64_t)v39 * 24;
                v42 = v18 + v40 * 24;
                *(uint32_u *)(v42 + 16) = *(uint32_u *)(v41 + 16);
                sub_1423dae80(v42 + 24, v41 + 24);
                v13 = *(ptr_u *)&g_14aad4018;
                v14 = v16;
                v15 = v39;
            } else {
                v14 = v16;
                v15 = v25;
            }
        L_b16:
            if ((uint32_t)v31 != 16) break;
            v12 = (v12 + 1) & (*(uint32_u *)&g_14aad4010 - 1);
        }
        v43 = (uint64_t)v14 * 400 + (uint64_t)v13;
        v44 = v15;
        *(uint8_t *)(v44 + v43) = 128;
        v45 = (void *)(v43 + v44 * 24);
        sub_145829fa0(v45 + 24);
        v46 = v45 + 32;
        v47 = *(uint64_u *)v46;
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
        *(uint64_u *)v46 = 0;
        *(uint32_u *)&g_14aad4014 = *(uint32_u *)&g_14aad4014 - 1;
        v11 = *(uint32_u *)local_6c;
    }
    v48 = *(uint32_u *)&g_14aad4020;
    if (__builtin_expect(!!(v48 == 0), 0)) {
        v49 = v11 & 0x3fffff;
        v50 = v49 != 0x3fffff ? v49 : 0xffffffff;
        v51 = *(uint64_u *)&g_14aad4030 + ((uint64_t)(v50 >> 5) << 2);
        *(uint32_u *)v51 = *(uint32_u *)v51 & rol32(0xfffffffe, (uint8_t)v50 & 0x1f);
        return;
    }
    v52 = *(ptr_u *)&g_14aad4028;
    v53 = v48 - 1;
    v54 = v11 & 0x3fffff;
    v55 = v54 != 0x3fffff;
    v56 = v55 ? v54 : 0xffffffff;
    v57 = ((v56 >> 16) ^ v56) * 0x85ebca6b;
    v58 = ((v57 >> 13) ^ v57) * 0xc2b2ae35;
    v59 = (v58 >> 16) ^ v58;
    v60 = (uint8_t)v59 & 0x7f;
    v61 = v59 >> 7;
    for (;;) {
        v62 = v61 & v53;
        v63 = v52 + (uint64_t)v62 * 208;
        v64 = *(uint128_t *)v63;
        v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v65 != 0) {
            v66 = v63 + 16;
            v67 = (uint16_t)v65;
            do {
                v68 = ctz32(v67);
                v69 = *(uint32_u *)(v66 + (uint64_t)v68 * 12) & 0x3fffff;
                if ((uint8_t)(v69 != 0x3fffff ? (uint32_t)((v54 == v69) & v55) : (uint32_t)(v54 == 0x3fffff)) == 0) goto continue_1423dac4e;
                v70 = (v62 << 4) | v68;
                if (v70 == -1) {
                    v49 = v11 & 0x3fffff;
                    v50 = v49 != 0x3fffff ? v49 : 0xffffffff;
                    v51 = *(uint64_u *)&g_14aad4030 + ((uint64_t)(v50 >> 5) << 2);
                    *(uint32_u *)v51 = *(uint32_u *)v51 & rol32(0xfffffffe, (uint8_t)v50 & 0x1f);
                    return;
                }
                v71 = v70 >> 4;
                v72 = v71;
                v73 = v68 & 0xf;
                v74 = v48;
                for (;;) {
                    v75 = v71;
                    v76 = v75 * 208;
                    v77 = v52 + v76;
                    v78 = *(uint128_t *)v77;
                    v79 = movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0));
                    v80 = v79 == 0 ? 16 : ctz32(v79);
                    if (__builtin_expect(!!(v71 != v72), 1)) {
                        if (v80 == 0) break;
                        *(ptr_u *)local_78 = v52;
                        v81 = v74 - 1;
                        *(uint64_u *)&local_6c[4] = v73;
                        v82 = v77 + 16;
                        v83 = 0;
                        while ((v84 = v82->f0x0_32 & 0x3fffff, v85 = (v84 == 0x3fffff ? 0xffffffff : v84), v86 = ((v85 >> 16) ^ v85) * 0x85ebca6b, v87 = ((v86 >> 13) ^ v86) * 0xc2b2ae35, v88 = ((v87 >> 7) ^ (v87 >> 23)) & v81, (v72 < v88 ? (uint32_t)v74 : 0) + (v72 - v88) > (v71 < v88 ? (uint32_t)v74 : 0) + (v71 - v88))) {
                            v83 = v83 + 1;
                            if (__builtin_expect(!!(v80 == v83), 1)) {
                                v89 = v80;
                                v52 = *(ptr_u *)local_78;
                                v73 = *(uint64_u *)&local_6c[4];
                                goto L_b42;
                            }
                            v82 = (void *)v82 + 12;
                        }
                        v91 = *(uint64_u *)local_78 + (uint64_t)v72 * 208;
                        v90 = *(uint32_u *)&local_6c[4];
                        *(uint8_t *)(v90 + v91) = *(uint8_t *)(v77 + v83);
                        v92 = (void *)(v91 + v90 * 12);
                        *(uint32_u *)(v92 + 24) = v82->f0x8_32;
                        *(uint64_u *)(v92 + 16) = v82->f0x0_64;
                        v52 = *(ptr_u *)&g_14aad4028;
                        v77 = v52 + v76;
                        v93 = *(uint128_t *)v77;
                        v94 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                        v89 = v94 == 0 ? 16 : ctz32(v94);
                    } else {
                        v89 = v80;
                        v83 = (uint32_t)v73;
                    }
                    v95 = v89 - 1;
                    if (v95 != (uint32_t)v83) {
                        v96 = (uint32_t)v83;
                        *(uint8_t *)(v77 + v96) = *(uint8_t *)(v77 + v95);
                        v97 = v77 + (uint64_t)v95 * 12;
                        v98 = v77 + v96 * 12;
                        *(uint32_u *)(v98 + 24) = *(uint32_u *)(v97 + 24);
                        *(uint64_u *)(v98 + 16) = *(uint64_u *)(v97 + 16);
                        v52 = *(ptr_u *)&g_14aad4028;
                        v72 = v75;
                        v73 = v95;
                    } else {
                        v72 = v75;
                        v73 = (uint32_t)v83;
                    }
                L_b42:
                    if ((uint32_t)v89 != 16) break;
                    v99 = *(uint32_u *)&g_14aad4020;
                    v71 = (v71 + 1) & (v99 - 1);
                    v74 = v99;
                }
                *(uint8_t *)(v52 + (uint64_t)v72 * 208 + (uint32_t)v73) = 128;
                *(uint32_u *)&g_14aad4024 = *(uint32_u *)&g_14aad4024 - 1;
                v11 = *(uint32_u *)local_6c;
                v49 = v11 & 0x3fffff;
                v50 = v49 != 0x3fffff ? v49 : 0xffffffff;
                v51 = *(uint64_u *)&g_14aad4030 + ((uint64_t)(v50 >> 5) << 2);
                *(uint32_u *)v51 = *(uint32_u *)v51 & rol32(0xfffffffe, (uint8_t)v50 & 0x1f);
                return;
            continue_1423dac4e:
                v100 = (v67 - 1) & v67;
                v67 = v100;
            } while (v67 != 0);
        }
        if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) break;
        v61 = v62 + 1;
    }
    v49 = v11 & 0x3fffff;
    v50 = v49 != 0x3fffff ? v49 : 0xffffffff;
    v51 = *(uint64_u *)&g_14aad4030 + ((uint64_t)(v50 >> 5) << 2);
    *(uint32_u *)v51 = *(uint32_u *)v51 & rol32(0xfffffffe, (uint8_t)v50 & 0x1f);
    return;
}

struct s_1423dae80_0 *sub_1423dae80(struct s_1423dae80_0 *a1, struct s_1423dae80_1 *a2)
{
    uint32_t v1, v2, v4, v11, v18, v24, v25, v26, v27, v28, v29, v34;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v17, v20, v21, v23, v31, v35;
    void *v15, *v19, *v22, *v30, *v32;
    uint128_t v33;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_145829fa0(a1);
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = a1->f0x0_32;
        if (__builtin_expect(!!(v11 >= v4), 0)) {
            v12 = v11;
        } else {
            v13 = a1->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v12 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v14 = sub_144d9c140(16, (v12 << 4) + (v12 << 7));
            a1->f0x8_64 = v14;
            if (v14 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v15 = (void *)a1->f0x8_64;
        v16 = (v12 << 4) + (v12 << 7);
        v17 = 0;
        do {
            *(uint64_u *)(v15 + v17) = 0x8080808080808080;
            *(uint64_u *)(v15 + v17 + 8) = 0x8080808080808080;
            v17 = v17 + 144;
        } while (v16 != v17);
        v18 = a2->f0x0_32;
        if (v18 != 0) {
            v19 = (void *)a2->f0x8_64;
            v20 = (uint64_t)v18 * 144 + (uint64_t)v19;
            do {
                v21 = 0;
                do {
                    v22 = v19 + v21;
                    if (sub_overflow_s8(0, *(uint8_t *)v22)) goto continue_b19;
                    v23 = (uint64_t)v19 + (v21 << 3) + 16;
                    v24 = *(uint32_u *)v23 & 0x3fffff;
                    v25 = v24 == 0x3fffff ? 0xffffffff : v24;
                    v26 = a1->f0x0_32 - 1;
                    v27 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
                    v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                    v29 = (v28 >> 16) ^ v28;
                    v30 = (void *)a1->f0x8_64;
                    v31 = (v29 >> 7) & v26;
                    for (;;) {
                        v32 = v30 + v31 * 144;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                        if (v34 != 0) break;
                        v31 = ((uint32_t)v31 + 1) & v26;
                    }
                    v35 = ctz32(v34);
                    *(uint8_t *)(v32 + v35) = (uint8_t)v29 & 0x7f;
                    *(uint64_u *)(v32 + (v35 << 3) + 16) = *(uint64_u *)v23;
                    *(uint8_t *)v22 = 128;
                continue_b19:
                    v21 = v21 + 1;
                } while (v21 != 16);
                v19 = v19 + 144;
            } while ((uint64_t)v19 != v20);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}
