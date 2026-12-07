#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/scene/scene_1404ab5a0.h"
#include "americas/src/sub_story/game/scene/scene_1404ab6d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404ab900.h"
#include "americas/src/sub_story/game/scene/scene_1404ad670.h"
#include "americas/src/sub_story/game/scene/scene_1404ad8b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407951a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407957e0.h"
#include "americas/src/sub_story/game/peds/peds_14082ab50.h"
#include "americas/src/sub_story/game/streaming/streaming_140d292c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffbc50.h"
#include "americas/src/sub_story/game/camera/camera_144a5a900.h"
#include "americas/src/sub_story/game/camera/camera_144a5d340.h"
#include "americas/src/sub_story/game/camera/camera_144a5d3b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68ee0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/audio/audio_144fe7070.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8740.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c35d0.h"

void sub_1452b43a0(void)
{
    uint64_t v1, v2, v3, v5, v7, v14, v15, v21, v22, v29, v30, v32, v33, v55, v56, v57;
    uint32_t v4, v9, v12, v17, v20, v24, v26, v27, v28, v31, v35, v36, v38, v39, v40, v41, v43, v44, v47,
        v49, v50, v51, v52, v53, v54;
    void *v6, *v10, *v11, *v13, *v18, *v19, *v25, *v34, *v37, *v45, *v48, *v58, *v59, *v60, *v61, *v62,
        *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73;
    struct s_1452b43a0_32 *v8;
    struct s_1452b43a0_34 *v16;
    struct s_1452b43a0_33 *v23;
    uint128_t v42, v46;
    uint8_t local_278[44];
    uint32_t local_24c;
    uint8_t local_248[8];

    if ((uint8_t)sub_144fe7070() == 0) {
        return;
    }
    *(uint64_u *)local_248 = 128;
    v1 = 0;
    do {
        v2 = v1 << 4;
        v3 = v2 + (uint64_t)g_14a15aab4;
        v4 = *(uint32_u *)v3;
        if (v4 == 0) goto continue_b10;
        v5 = (uint64_t)v4 << 2;
        v6 = *(ptr_u *)(g_14a15aab8 + v2);
        v7 = 0;
        do {
            v8 = *(ptr_u *)&g_14a04ec10;
            v9 = *(uint32_u *)(v6 + v7) & 0x1ffff;
            if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) != 0) goto continue_b8;
            v10 = (void *)v8->f0x0_64;
            if (v10 == NULL) goto continue_b8;
            v11 = v10 + v9 * v8->f0x8_32;
            if (__builtin_expect(!!(*(uint8_t *)*(uint64_u *)(v11 + 3128) == 1), 0)) {
                sub_1452b6580(&local_24c, v11);
                sub_1404acd30(local_24c);
            } else {
                sub_1452b48b0(v11, local_248);
                sub_1452b58a0(v11);
            }
        continue_b8:
            v7 = v7 + 4;
        } while (v5 != v7);
        *(uint32_u *)v3 = 0;
    continue_b10:
        v1 = v1 + 1;
    } while (v1 != 16);
    sub_140004b40(&g_14a15abc0);
    v12 = *(uint32_u *)&g_14a15abb4;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = *(ptr_u *)&g_14a15abb8;
        v14 = (uint64_t)v12 << 2;
        v15 = 0;
        do {
            v16 = *(ptr_u *)&g_14a04ec10;
            v17 = *(uint32_u *)(v13 + v15) & 0x1ffff;
            v18 = (void *)v16->f0x0_64;
            if (((v18 == NULL) | ((~*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & v16->f0x30_32) != 0)) != 0) goto continue_b89;
            v19 = v18 + v17 * v16->f0x8_32;
            if (*(uint8_t *)*(uint64_u *)(v19 + 3128) != 1) {
                sub_1452b48b0(v19, local_248);
                sub_1452b58a0(v19);
            } else {
                sub_1452b6580(&local_24c, v19);
                sub_1404acd30(local_24c);
            }
        continue_b89:
            v15 = v15 + 4;
        } while (v14 != v15);
        *(uint32_u *)&g_14a15abb4 = 0;
    }
    sub_144d9dab0(&g_14a15abc0);
    v20 = *(uint32_u *)&local_248[4];
    if (v20 != 0) {
        v21 = (uint64_t)v20 << 2;
        v22 = 0;
        do {
            v23 = (struct s_1452b43a0_33 *)sub_1452b6870(*(uint32_u *)(local_278 + v22 + 56));
            if (v23 != NULL && *(uint8_t *)v23->f0xc38_64 == 0) {
                sub_1452b58a0(v23);
            }
            v22 = v22 + 4;
        } while (v21 != v22);
    }
    if (*(uint32_u *)&g_14a15abe4 == 0) {
        return;
    }
    v24 = *(uint32_u *)&g_14a15abe0;
    v25 = *(ptr_u *)&g_14a15abe8;
    v26 = v24 << 4;
    if (v26 == 0) {
        v27 = 0;
    } else {
        v27 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 80 + (v27 & 0xf)))) break;
            v28 = v27 + 1;
            if (v26 == v28) {
                v27 = v26;
                break;
            }
            v27 = v28;
        }
    }
    v29 = (uint64_t)v26 * 5;
    v30 = (uint64_t)(v27 >> 4) * 80 + ((uint64_t)(v27 & 0xf) << 2);
    if (v30 == v29) {
        v31 = v24;
    } else {
        v32 = v29 + 16;
        v33 = v30 + 16;
        do {
            v34 = v25 + v33;
            sub_1404acd30(*(uint32_u *)v34);
            v35 = *(uint32_u *)&g_14a15dec0;
            if (v35 != 0) {
                v36 = *(uint32_u *)v34;
                if ((~v36 & 0x7fff) != 0) {
                    v37 = *(ptr_u *)&g_14a15dec8;
                    v38 = v35 - 1;
                    v39 = ((v36 >> 16) ^ v36) * 0x85ebca6b;
                    v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
                    v41 = (v40 >> 16) ^ v40;
                    v42 = (uint8_t)v41 & 0x7f;
                    v43 = v41 >> 7;
                    for (;;) {
                        v44 = v43 & v38;
                        v45 = v37 + (uint64_t)v44 * 592;
                        v46 = *(uint128_t *)v45;
                        v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v47 != 0), 0)) {
                            v48 = v45 + 16;
                            v49 = (uint16_t)v47;
                            for (;;) {
                                v50 = ctz32(v49);
                                v51 = *(uint32_u *)(v48 + (uint64_t)v50 * 36);
                                if (__builtin_expect(!!(v51 == v36 && (v51 & 0x7fff) != 0x7fff), 1)) {
                                    v52 = v50 | (v44 << 4);
                                    if (v52 == -1) goto break_b29;
                                    sub_1404ad670(v52);
                                    goto break_b29;
                                }
                                v53 = (v49 - 1) & v49;
                                if (v53 == 0) break;
                                v49 = v53;
                            }
                        }
                        if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
                        v43 = v44 + 1;
                    }
                }
            }
        break_b29:
            if (v27 == v26) {
                v54 = v26;
                goto continue_b36;
            }
            v54 = v27 + 1;
            for (;;) {
                if (v54 >= v26) {
                    if (__builtin_expect(!!(v54 == v26), 1)) {
                        v54 = v26;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v54 >> 4) * 80 + (v54 & 0xf)))) break;
                v54 = v54 + 1;
            }
        continue_b36:
            v33 = (uint64_t)(v54 >> 4) * 80 + ((uint64_t)(v54 & 0xf) << 2) + 16;
            v27 = v54;
        } while (v33 != v32);
        v25 = *(ptr_u *)&g_14a15abe8;
        v31 = *(uint32_u *)&g_14a15abe0;
    }
    if (v31 == 0) {
        *(uint32_u *)&g_14a15abe4 = 0;
        return;
    }
    v55 = v31;
    v56 = (v55 << 4) + (v55 << 6);
    v57 = 0;
    do {
        v58 = v25 + v57;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v58)), 0)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v58 + 1;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v59)), 0)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v58 + 2;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v60)), 0)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = v58 + 3;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v61)), 0)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = v58 + 4;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v62)), 0)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = v58 + 5;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v63)), 0)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = v58 + 6;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v64)), 0)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = v58 + 7;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v65)), 0)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = v58 + 8;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v66)), 0)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = v58 + 9;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v67)), 0)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = v58 + 10;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v68)), 0)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = v58 + 11;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v69)), 0)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = v58 + 12;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v70)), 0)) {
            *(uint8_t *)v70 = 128;
        }
        v71 = v58 + 13;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v71)), 0)) {
            *(uint8_t *)v71 = 128;
        }
        v72 = v58 + 14;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v72)), 0)) {
            *(uint8_t *)v72 = 128;
        }
        v73 = v58 + 15;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v73)), 0)) {
            *(uint8_t *)v73 = 128;
        }
        v57 = v57 + 80;
    } while (v56 != v57);
    *(uint32_u *)&g_14a15abe4 = 0;
    return;
}

void sub_1452b48b0(struct s_1452b48b0_0 *a1, uint64_t a2)
{
    void *rbp;
    uint8_t v1, v24, v30, v37, v41, v51, v70, v78, v84, v88, v98;
    int32_t v2;
    void *v3, *v8, *v17, *v25, *v27, *v28, *v29, *v38, *v39, *v64, *v71, *v72, *v73, *v75, *v76, *v77,
        *v85, *v86;
    uint32_t v4, v5, v6, v10, v13, v16, v18, v22, v26, v31, v35, v43, v44, v55, v56, v61, v63, v65, v68,
        v74, v79, v82, v90, v91, v102, v103, v108, v109, v110, v111;
    uint64_t v7, v11, v12, v19, v32, v45, v46, v49, v50, v52, v57, v58, v92, v93, v96, v97, v99, v104,
        v105;
    struct s_1452b48b0_32 *v9;
    bool v14, v23, v36, v69, v83;
    struct s_1452b48b0_43 *v15;
    struct s_1452b48b0_44 *v20;
    uint16_t v21, v34, v40, v53, v67, v81, v87, v100;
    struct s_1452b48b0_46 *v33;
    struct s_1452b48b0_48 *v42;
    struct s_1452b48b0_52 *v47;
    int8_t v48, v60, v95, v107;
    struct s_1452b48b0_47 *v54;
    struct s_1452b48b0_50 *v59;
    struct s_1452b48b0_33 *v62;
    struct s_1452b48b0_34 *v66;
    struct s_1452b48b0_36 *v80;
    struct s_1452b48b0_38 *v89;
    struct s_1452b48b0_42 *v94;
    struct s_1452b48b0_37 *v101;
    struct s_1452b48b0_39 *v106;
    uint64_t local_78;
    uint8_t local_69;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_5c[20];
    uint32_t local_44;

    v1 = a1->f0xca0_32;
    v2 = a1->f0x8f4_32;
    if (v2 >= 0) {
        if (v2 < (int32_t)(a1->f0x940_32 - 1)) {
            v3 = (void *)a1 + ((int64_t)v2 << 6);
            sub_1452b6580(local_5c, a1);
            v4 = *(uint32_u *)local_5c;
            sub_1452b65c0(v3, local_5c);
            v5 = *(uint32_u *)local_5c;
            sub_1404ab900(v4, v5, 0xffffffff);
            if (v2 < (int32_t)(a1->f0x940_32 - 3)) {
                sub_1452b5040((void *)a1 + ((uint64_t)(uint32_t)v2 << 6) + 64, &local_44);
                v6 = local_44;
                local_68 = *(uint64_u *)&g_14a9e88c0;
                v7 = sub_1452b5150(v4, v5, v6);
                v8 = (void *)(uint64_t)(uint32_t)v7;
                if (((a2 == 0) | ((uint8_t)v7 ^ 1)) == 0) {
                    v9 = (struct s_1452b48b0_32 *)sub_1404ab5a0(v4);
                    v10 = v9->f0x4_32;
                    if (v10 != 0) {
                        local_78 = a2;
                        local_60 = v5;
                        local_69 = v7;
                        *(ptr_u *)&local_5c[4] = (void *)v9 + ((uint64_t)v10 << 2) + 8;
                        v11 = (uint64_t)v9 + 8;
                        v12 = v4;
                        for (;;) {
                            *(uint64_u *)&local_5c[12] = v11;
                            v13 = *(uint32_u *)v11;
                            v14 = ((uint8_t)v13 & 1) == 0;
                            if (v14 || v13 > 0x95ffffff) {
                                if (!v14 && v13 <= 0x95ffffff) {
                                    v15 = *(ptr_u *)(local_68 + ((uint64_t)(v13 >> 19) << 3) + 3120);
                                    if (v15 != NULL) {
                                        v16 = (v13 >> 5) & 0x3fff;
                                        if (v16 < v15->f0x18_16) {
                                            v17 = (void *)v15->f0x10_64;
                                            if (v17 != NULL) {
                                                v18 = *(uint32_u *)(v17 + (v16 << 5));
                                                v19 = (uint64_t)v18 & 0xffff;
                                                if (v19 != 0xffff) {
                                                    if ((uint32_t)v19 <= 4799) {
                                                        v20 = *(ptr_u *)(local_68 + (v19 << 3) + 3120);
                                                        if (v20 != NULL) {
                                                            v21 = v20->f0x8_16;
                                                            v22 = v18 >> 16;
                                                            v23 = v21 != 0;
                                                            v24 = v20->f0x48_16 != 0;
                                                            if (v22 < v21 && (v23 | v24) != 0) {
                                                                rbp = (void *)v20->f0x0_64;
                                                                if (rbp != NULL) {
                                                                    rbp = rbp + (uint64_t)v22 * 52;
                                                                    v25 = rbp + 44;
                                                                    if (*(uint8_t *)v25 != 0) {
                                                                        v26 = 0;
                                                                        do {
                                                                            v27 = rbp + 20;
                                                                            v8 = *(ptr_u *)(*(uint64_u *)(local_68 + ((uint64_t)*(uint16_u *)v27 << 3) + 3120) + 16);
                                                                            v28 = v8 + ((uint64_t)(*(int16_u *)(rbp + 38) + v26) << 5);
                                                                            v29 = v28 + 26;
                                                                            v30 = *(uint8_t *)v29;
                                                                            v12 = (v12 & 0xffffffffffffff00) | v30;
                                                                            if (v30 == 0) goto continue_b90;
                                                                            v31 = *(uint32_u *)(v28 + 4);
                                                                            v32 = (uint64_t)v31 & 0xffff;
                                                                            if (v32 == 0xffff || (uint32_t)v32 > 4799) {
                                                                                v8 = v28;
                                                                                goto continue_b90;
                                                                            }
                                                                            v33 = *(ptr_u *)(local_68 + (v32 << 3) + 3120);
                                                                            if (v33 == NULL) {
                                                                                v8 = v28;
                                                                                goto continue_b90;
                                                                            }
                                                                            v34 = v33->f0x8_16;
                                                                            v35 = v31 >> 16;
                                                                            v36 = v34 != 0;
                                                                            v37 = v33->f0x48_16 != 0;
                                                                            if (v35 >= v34 || (v36 | v37) == 0) {
                                                                                v8 = v28;
                                                                                goto continue_b90;
                                                                            }
                                                                            v38 = (void *)v33->f0x0_64;
                                                                            if (v38 == NULL) {
                                                                                v8 = v28;
                                                                                goto continue_b90;
                                                                            }
                                                                            v39 = v38 + (uint64_t)v35 * 52;
                                                                            v40 = (uint16_t)sub_1452b4ff0(local_68, v39, *(uint32_u *)v27);
                                                                            if (v40 > 8191) {
                                                                                if (local_60 == 0) {
                                                                                    v8 = v28;
                                                                                    goto continue_b90;
                                                                                }
                                                                                v41 = 0;
                                                                                for (;;) {
                                                                                    v42 = (struct s_1452b48b0_48 *)sub_1452b66e0(0);
                                                                                    if (v42 != NULL && v42->f0x4_32 != 0) {
                                                                                        v43 = *(uint32_u *)(local_78 + 4);
                                                                                        v44 = *(uint32_u *)v42->f0x8_64;
                                                                                        v45 = (uint64_t)v43 << 2;
                                                                                        if (v43 != 0) {
                                                                                            v46 = 0;
                                                                                            do {
                                                                                                if (*(uint32_u *)(local_78 + v46 + 8) == v44) goto L_b95;
                                                                                                v46 = v46 + 4;
                                                                                            } while (v45 != v46);
                                                                                        }
                                                                                        if (v43 != *(uint32_u *)local_78) {
                                                                                            v47 = (struct s_1452b48b0_52 *)local_78;
                                                                                            v47->f0x4_32 = v43 + 1;
                                                                                            *(uint32_u *)((void *)v47 + v45 + 8) = v44;
                                                                                            v12 = (v12 & 0xffffffffffffff00) | *(uint8_t *)v29;
                                                                                        }
                                                                                    }
                                                                                L_b95:
                                                                                    v48 = v41 + 1;
                                                                                    v41 = v48;
                                                                                    if (v48 >= (int32_t)(uint32_t)(uint8_t)v12) {
                                                                                        v8 = v28;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            } else {
                                                                                v49 = (uint32_t)v40 << 5;
                                                                                v50 = 0;
                                                                                do {
                                                                                    v51 = v50 + 8;
                                                                                    if (v51 > 15) {
                                                                                        v52 = 0;
                                                                                    } else {
                                                                                        v53 = *(uint16_u *)(v39 + 20);
                                                                                        if (v53 > 4799) {
                                                                                            v52 = 0;
                                                                                        } else {
                                                                                            v52 = ((uint32_t)v53 << 19) | (uint32_t)(v49 + ((uint64_t)v51 << 1) + 1);
                                                                                        }
                                                                                    }
                                                                                    if ((uint32_t)v52 == local_60) goto continue_b89;
                                                                                    v54 = (struct s_1452b48b0_47 *)sub_1452b66e0(v52);
                                                                                    if (v54 == NULL || v54->f0x4_32 == 0) goto continue_b89;
                                                                                    v55 = *(uint32_u *)(local_78 + 4);
                                                                                    v56 = *(uint32_u *)v54->f0x8_64;
                                                                                    v57 = (uint64_t)v55 << 2;
                                                                                    if (v55 != 0) {
                                                                                        v58 = 0;
                                                                                        do {
                                                                                            if (*(uint32_u *)(local_78 + v58 + 8) == v56) goto continue_b89;
                                                                                            v58 = v58 + 4;
                                                                                        } while (v57 != v58);
                                                                                    }
                                                                                    if (v55 != *(uint32_u *)local_78) {
                                                                                        v59 = (struct s_1452b48b0_50 *)local_78;
                                                                                        v59->f0x4_32 = v55 + 1;
                                                                                        *(uint32_u *)((void *)v59 + v57 + 8) = v56;
                                                                                        v12 = (v12 & 0xffffffffffffff00) | *(uint8_t *)v29;
                                                                                    }
                                                                                continue_b89:
                                                                                    v60 = (uint8_t)v50 + 1;
                                                                                    v50 = (v50 & 0xffffffffffffff00) | (uint8_t)v60;
                                                                                } while (v60 < (int32_t)(uint32_t)(uint8_t)v12);
                                                                                v8 = v28;
                                                                            }
                                                                        continue_b90:
                                                                            v61 = v26 + 1;
                                                                            v26 = v61;
                                                                        } while (v26 < *(uint8_t *)v25);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                v62 = *(ptr_u *)(local_68 + ((uint64_t)(v13 >> 19) << 3) + 3120);
                                if (v62 != NULL) {
                                    v63 = (v13 >> 5) & 0x3fff;
                                    if (v63 < v62->f0x18_16) {
                                        v64 = (void *)v62->f0x10_64;
                                        if (v64 != NULL) {
                                            v65 = *(uint32_u *)(v64 + (v63 << 5));
                                            if ((uint16_t)v65 <= 4799) {
                                                v66 = *(ptr_u *)(local_68 + ((uint64_t)(uint16_t)v65 << 3) + 3120);
                                                if (v66 != NULL) {
                                                    v67 = v66->f0x8_16;
                                                    v68 = v65 >> 16;
                                                    v69 = v67 != 0;
                                                    v70 = v66->f0x48_16 != 0;
                                                    if (v68 < v67 && (v69 | v70) != 0) {
                                                        v71 = (void *)v66->f0x0_64;
                                                        if (v71 != NULL) {
                                                            v72 = v71 + (uint64_t)v68 * 52;
                                                            v73 = v72 + 44;
                                                            if (*(uint8_t *)v73 != 0) {
                                                                v74 = 0;
                                                                do {
                                                                    v75 = v72 + 20;
                                                                    v12 = *(uint64_u *)(*(uint64_u *)(local_68 + ((uint64_t)*(uint16_u *)v75 << 3) + 3120) + 16);
                                                                    v76 = (void *)(v12 + ((uint64_t)(*(int16_u *)(v72 + 38) + v74) << 5));
                                                                    v77 = v76 + 26;
                                                                    v78 = *(uint8_t *)v77;
                                                                    rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | v78);
                                                                    if (v78 == 0) goto continue_b35;
                                                                    v79 = *(uint32_u *)(v76 + 4);
                                                                    if ((uint16_t)v79 > 4799) {
                                                                        v12 = (uint64_t)v76;
                                                                        goto continue_b35;
                                                                    }
                                                                    v80 = *(ptr_u *)(local_68 + ((uint64_t)(uint16_t)v79 << 3) + 3120);
                                                                    if (v80 == NULL) {
                                                                        v12 = (uint64_t)v76;
                                                                        goto continue_b35;
                                                                    }
                                                                    v81 = v80->f0x8_16;
                                                                    v82 = v79 >> 16;
                                                                    v83 = v81 != 0;
                                                                    v84 = v80->f0x48_16 != 0;
                                                                    if (v82 >= v81 || (v83 | v84) == 0) {
                                                                        v12 = (uint64_t)v76;
                                                                        goto continue_b35;
                                                                    }
                                                                    v85 = (void *)v80->f0x0_64;
                                                                    if (v85 == NULL) {
                                                                        v12 = (uint64_t)v76;
                                                                        goto continue_b35;
                                                                    }
                                                                    v86 = v85 + (uint64_t)v82 * 52;
                                                                    v87 = (uint16_t)sub_1452b4ff0(local_68, v86, *(uint32_u *)v75);
                                                                    if (v87 > 8191) {
                                                                        if (local_60 == 0) {
                                                                            v12 = (uint64_t)v76;
                                                                            goto continue_b35;
                                                                        }
                                                                        v88 = 0;
                                                                        for (;;) {
                                                                            v89 = (struct s_1452b48b0_38 *)sub_1452b66e0(0);
                                                                            if (v89 != NULL && v89->f0x4_32 != 0) {
                                                                                v90 = *(uint32_u *)(local_78 + 4);
                                                                                v91 = *(uint32_u *)v89->f0x8_64;
                                                                                v92 = (uint64_t)v90 << 2;
                                                                                if (v90 != 0) {
                                                                                    v93 = 0;
                                                                                    for (;;) {
                                                                                        if (*(uint32_u *)(local_78 + v93 + 8) == v91) goto L_b40;
                                                                                        v93 = v93 + 4;
                                                                                        if (v92 == v93) break;
                                                                                    }
                                                                                }
                                                                                if (v90 != *(uint32_u *)local_78) {
                                                                                    v94 = (struct s_1452b48b0_42 *)local_78;
                                                                                    v94->f0x4_32 = v90 + 1;
                                                                                    *(uint32_u *)((void *)v94 + v92 + 8) = v91;
                                                                                    rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v77);
                                                                                }
                                                                            }
                                                                        L_b40:
                                                                            v95 = v88 + 1;
                                                                            v88 = v95;
                                                                            if (v95 >= (int32_t)(uint32_t)(uint8_t)(uint64_t)rbp) {
                                                                                v12 = (uint64_t)v76;
                                                                                break;
                                                                            }
                                                                        }
                                                                    } else {
                                                                        v96 = (uint32_t)v87 << 5;
                                                                        v97 = 0;
                                                                        do {
                                                                            v98 = v97 + 8;
                                                                            if (v98 > 15) {
                                                                                v99 = 0;
                                                                            } else {
                                                                                v100 = *(uint16_u *)(v86 + 20);
                                                                                if (v100 > 4799) {
                                                                                    v99 = 0;
                                                                                } else {
                                                                                    v99 = ((uint32_t)v100 << 19) | (uint32_t)(v96 + ((uint64_t)v98 << 1) + 1);
                                                                                }
                                                                            }
                                                                            if ((uint32_t)v99 == local_60) goto continue_b34;
                                                                            v101 = (struct s_1452b48b0_37 *)sub_1452b66e0(v99);
                                                                            if (v101 == NULL || v101->f0x4_32 == 0) goto continue_b34;
                                                                            v102 = *(uint32_u *)(local_78 + 4);
                                                                            v103 = *(uint32_u *)v101->f0x8_64;
                                                                            v104 = (uint64_t)v102 << 2;
                                                                            if (v102 != 0) {
                                                                                v105 = 0;
                                                                                do {
                                                                                    if (*(uint32_u *)(local_78 + v105 + 8) == v103) goto continue_b34;
                                                                                    v105 = v105 + 4;
                                                                                } while (v104 != v105);
                                                                            }
                                                                            if (v102 != *(uint32_u *)local_78) {
                                                                                v106 = (struct s_1452b48b0_39 *)local_78;
                                                                                v106->f0x4_32 = v102 + 1;
                                                                                *(uint32_u *)((void *)v106 + v104 + 8) = v103;
                                                                                rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | *(uint8_t *)v77);
                                                                            }
                                                                        continue_b34:
                                                                            v107 = (uint8_t)v97 + 1;
                                                                            v97 = (v97 & 0xffffffffffffff00) | (uint8_t)v107;
                                                                        } while (v107 < (int32_t)(uint32_t)(uint8_t)(uint64_t)rbp);
                                                                        v12 = (uint64_t)v76;
                                                                    }
                                                                continue_b35:
                                                                    v108 = v74 + 1;
                                                                    v74 = v108;
                                                                } while (v74 < *(uint8_t *)v73);
                                                                v8 = (void *)(uint64_t)v108;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            v8 = (void *)(((uint64_t)v8 & 0xffffffffffffff00) | local_69);
                            v11 = *(uint64_u *)&local_5c[12] + 4;
                            if (v11 == *(uint64_u *)&local_5c[4]) break;
                        }
                    }
                }
                if ((uint8_t)(uint64_t)v8 != 0) {
                    v109 = atomic_or32((uint64_t)&a1->f0xca0_32, 64);
                    return;
                }
                v110 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xffffffbf);
                return;
            }
        }
    }
    v111 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xffffffbf);
    if ((v1 & 0x40) == 0) {
        return;
    }
    sub_1452b6580(local_5c, a1);
    sub_1452b5360(*(uint32_u *)local_5c);
    v110 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xffffffbf);
    return;
}

int32_t sub_1452b4ff0(void *a1, struct s_1452b4ff0_1 *a2, uint32_t a3)
{
    uint64_t rax;
    uint64_t r11;
    uint8_t v1;
    uint32_t v2, v5, v6, v8;
    int16_t v3;
    void *v4;
    uint64_t v7;

    v1 = a2->f0x2c_8;
    v2 = (rax & 0xffffffffffff0000) | 0xffff;
    if (v1 == 0) {
        return v2;
    }
    v3 = a2->f0x26_16;
    v4 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
    v5 = 0;
    v6 = (r11 & 0xffffffffffff0000) | 1;
    for (;;) {
        v7 = v5 + v3;
        if (*(uint32_u *)(v4 + (v7 << 5) + 4) == a3) break;
        v8 = (int16_t)v6;
        if (v1 <= v8) {
            return v2;
        }
        v5 = v8;
        v6 = v6 + 1;
    }
    return v7;
}

void sub_1452b5040(struct s_1452b5040_0 *a1, void *a2)
{
    float v1, v2;
    int32_t v3, v8, v11, v15;
    uint16_t v4;
    int32_t v5, v6, v13;
    void *v7, *v12;
    bool v9;
    struct s_1452b5040_32 *v10;
    uint8_t v14;

    v1 = a1->f0x34_f32;
    if ((a1->f0x3a_8 & 8) == 0) {
        v2 = f32_round_ceil(v1);
    } else {
        v2 = f32_round_floor(v1);
    }
    v4 = a1->f0x20_16;
    v3 = a1->f0x24_32;
    v5 = f32_to_i32_trunc(v2);
    if ((int32_t)v3 < 0) {
        v6 = v5;
    } else {
        v7 = *(ptr_u *)&g_14a9e88c0;
        v8 = v3 > 8191 ? 0 : (v4 > 4799 ? 0 : (uint32_t)(((uint32_t)v4 << 16) + ((uint64_t)v3 << 1) + 1));
        v9 = ((uint8_t)v8 & 1) == 0;
        if (v9 || v8 > 0x12bfffff) {
            if (v9) {
                v6 = v5;
                goto L_b10;
            }
            if (v8 >= 0x12c00000) {
                v6 = v5;
                goto L_b10;
            }
        }
        v10 = *(ptr_u *)(v7 + ((uint64_t)(v8 >> 16) << 3) + 3120);
        if (v10 == NULL) {
            v6 = v5;
        } else {
            v11 = (v8 >> 1) & 0x7fff;
            if (v11 >= v10->f0x18_16) {
                v6 = v5;
            } else {
                v12 = (void *)v10->f0x10_64;
                if (v12 == NULL) {
                    v6 = v5;
                } else {
                    v13 = (uint32_t)*(uint8_t *)(v12 + (v11 << 5) + 27) - 1;
                    v6 = v5 >= v13 ? v13 : v5;
                }
            }
        }
    }
L_b10:
    v14 = (uint8_t)sub_144db6ef0((uint32_t)(~(v6 >> 31) & v6)) + 8;
    if (__builtin_expect(!!(v14 > 15 || v3 > 8191 || v4 > 4799), 0)) {
        v15 = 0;
    } else {
        v15 = ((uint32_t)v4 << 19) | (uint32_t)((v3 << 5) + ((uint64_t)v14 << 1) + 1);
    }
    *(uint32_u *)a2 = v15;
    return;
}

int8_t sub_1452b5150(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint8_t v2;
    uint32_t v3;
    uint8_t local_178[32];
    uint8_t local_158[272];

    *(uint64_u *)local_158 = 4;
    *(uint64_u *)&local_158[16] = 0x8080808080808080;
    *(uint64_u *)&local_158[24] = 0x8080808080808080;
    *(uint64_u *)&local_158[96] = 0x8080808080808080;
    *(uint64_u *)&local_158[104] = 0x8080808080808080;
    *(uint64_u *)&local_158[176] = 0x8080808080808080;
    *(uint64_u *)&local_158[184] = 0x8080808080808080;
    *(uint64_u *)&local_158[256] = 0x8080808080808080;
    *(uint64_u *)&local_158[264] = 0x8080808080808080;
    if (__builtin_expect(!!((uint8_t)sub_1452b68c0(a2, a3, local_158) != 0), 0)) {
        v1 = sub_1452b78e0(a1, local_158);
        if ((uint8_t)v1 != 0) {
            v2 = 1;
        } else {
            sub_1452b5360(a1);
            v2 = 0;
        }
    } else {
        sub_1452b5360(a1);
        v2 = 0;
    }
    v3 = *(uint32_u *)local_158;
    if (v3 == 0) {
        return v2;
    }
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
    v5 = 0;
    do {
        v6 = (uint64_t)local_178 + v5;
        v7 = v6 + 48;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v6 + 49;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v6 + 50;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v6 + 51;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v6 + 52;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v6 + 53;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v6 + 54;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v6 + 55;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v6 + 56;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v6 + 57;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v6 + 58;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v6 + 59;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v6 + 60;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v6 + 61;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v6 + 62;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v6 + 63;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v5 = v5 + 80;
    } while (v4 != v5);
    return v2;
}

void sub_1452b5360(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v19, v23, v24, v25, v28, v29, v32,
        v33, v34, v35, v36, v39, v40, v43, v45, v46, v47, v48, v51, v52, v59, v62, v64, v66, v67, v68,
        v69, v70, v71, v78, v79, v80, v81, v83, v84, v87, v89, v90, v91, v92, v94, v95, v98, v100, v101,
        v102, v103, v104, v105;
    void *v2, *v12, *v15, *v21, *v27, *v30, *v41, *v44, *v50, *v53, *v57, *v58, *v60, *v63, *v72, *v76,
        *v77, *v85, *v88, *v93, *v96, *v99;
    uint128_t v8, v9, v13, v37, v38, v42, v61, v82, v86, v97;
    uint64_t v20, v22, v26, v49, v54, v55, v56, v65, v73, v74, v75;
    bool v31;
    uint32_t local_5c;

    v1 = *(uint32_u *)&g_14a02e320;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((~a1 & 0x7fff) == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_14a02e328;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = v1 - 1;
    v6 = (v4 >> 16) ^ v4;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v5;
        v12 = v2 + (uint64_t)v11 * 1232;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            for (;;) {
                v17 = ctz32(v16);
                v18 = *(uint32_u *)(v15 + (uint64_t)v17 * 76);
                if (__builtin_expect(!!(v18 == a1 && (v18 & 0x7fff) != 0x7fff), 1)) {
                    v19 = (v11 << 4) | v17;
                    if (v19 == -1) {
                        return;
                    }
                    v20 = (uint64_t)(v17 & 0xf) * 76;
                    v21 = v2 + (uint64_t)(v19 >> 4) * 1232;
                    sub_14082ab50(&local_5c, a1);
                    v22 = v20 + (uint64_t)v21;
                    v23 = *(uint32_u *)(v22 + 24);
                    if (v23 == 0) {
                        v24 = v1;
                    } else {
                        v25 = local_5c;
                        v26 = v22 + ((uint64_t)v23 << 2) + 28;
                        v27 = (void *)(v22 + 28);
                        for (;;) {
                            v28 = *(uint32_u *)v27;
                            if (v25 != v28) {
                                v29 = *(uint32_u *)&g_14a02e310;
                                v30 = *(ptr_u *)&g_14a02e318;
                                v31 = v29 == 0;
                                if (__builtin_expect(!!(!v31 && ((uint8_t)v28 & 1) != 0), 0)) {
                                    v32 = v29 - 1;
                                    v33 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
                                    v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
                                    v35 = (v34 >> 16) ^ v34;
                                    v36 = v35 >> 7;
                                    v37 = (uint8_t)v35 & 0x7f;
                                    v38 = v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                    v39 = v36;
                                    for (;;) {
                                        v40 = v39 & v32;
                                        v41 = v30 + (uint64_t)v40 * 1168;
                                        v42 = *(uint128_t *)v41;
                                        v43 = movemask8x16(v_eq8x16(v42, v38));
                                        if (v43 != 0) {
                                            v44 = v41 + 16;
                                            v45 = (uint16_t)v43;
                                            for (;;) {
                                                v46 = ctz32(v45);
                                                v47 = *(uint32_u *)(v44 + (uint64_t)v46 * 72);
                                                if (v47 == v28) {
                                                    if ((v47 & 1) != 0) {
                                                        v48 = (v40 << 4) | v46;
                                                        if (v48 == -1) goto break_b18;
                                                        v49 = (uint64_t)(v48 >> 4) * 1168 + (uint64_t)v30 + (uint64_t)(v46 & 0xf) * 72;
                                                        v50 = (void *)(v49 + 28);
                                                        v51 = *(uint32_u *)v50;
                                                        if (__builtin_expect(!!(v51 != 1), 0)) {
                                                            if (__builtin_expect(!!(v51 == 0), 0)) {
                                                                v52 = 0xffffffff;
                                                                v53 = *(ptr_u *)(v49 + 32);
                                                                v54 = 0;
                                                            } else {
                                                                v53 = *(ptr_u *)(v49 + 32);
                                                                v55 = (uint64_t)v51 << 2;
                                                                v56 = 0;
                                                                while (*(uint32_u *)(v53 + v56) != a1) {
                                                                    v56 = v56 + 4;
                                                                    if (v55 == v56) {
                                                                        v52 = 0xffffffff;
                                                                        v54 = v51;
                                                                        goto L_b73;
                                                                    }
                                                                }
                                                                v52 = v56 >> 2;
                                                                v54 = v51;
                                                            }
                                                        L_b73:
                                                            v57 = v53 + ((uint64_t)v52 << 2);
                                                            v58 = v57 + 4;
                                                            memmove(v57, v58, v53 + (v54 << 2) - (uint64_t)v58);
                                                            *(uint32_u *)v50 = *(uint32_u *)v50 - 1;
                                                            goto L_b14;
                                                        }
                                                        for (;;) {
                                                            v59 = v36 & v32;
                                                            v60 = v30 + (uint64_t)v59 * 1168;
                                                            v61 = *(uint128_t *)v60;
                                                            v62 = movemask8x16(v_eq8x16(v61, v38));
                                                            if (v62 != 0) {
                                                                v63 = v60 + 16;
                                                                v64 = (uint16_t)v62;
                                                                for (;;) {
                                                                    v65 = ctz32(v64);
                                                                    v66 = *(uint32_u *)(v63 + v65 * 72);
                                                                    if (v66 == v28 && (v66 & 1) != 0) {
                                                                        v67 = v59;
                                                                        goto L_b56;
                                                                    }
                                                                    v68 = (v64 - 1) & v64;
                                                                    if (v68 == 0) break;
                                                                    v64 = v68;
                                                                }
                                                            }
                                                            if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) goto L_b14;
                                                            v36 = v59 + 1;
                                                        }
                                                    }
                                                }
                                                v69 = (v45 - 1) & v45;
                                                if (v69 == 0) break;
                                                v45 = v69;
                                            }
                                        }
                                        if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) break;
                                        v39 = v40 + 1;
                                    }
                                }
                            break_b18:
                                v70 = *(uint32_u *)4;
                                if (__builtin_expect(!!(v70 != 1), 0)) {
                                    if (v70 == 0) {
                                        v71 = 0xffffffff;
                                        v72 = *(ptr_u *)8;
                                        v73 = 0;
                                    } else {
                                        v72 = *(ptr_u *)8;
                                        v74 = (uint64_t)v70 << 2;
                                        v75 = 0;
                                        while (*(uint32_u *)(v72 + v75) != a1) {
                                            v75 = v75 + 4;
                                            if (v74 == v75) {
                                                v71 = 0xffffffff;
                                                v73 = v70;
                                                goto L_b66;
                                            }
                                        }
                                        v71 = v75 >> 2;
                                        v73 = v70;
                                    }
                                L_b66:
                                    v76 = v72 + ((uint64_t)v71 << 2);
                                    v77 = v76 + 4;
                                    memmove(v76, v77, v72 + (v73 << 2) - (uint64_t)v77);
                                    *(uint32_u *)4 = *(uint32_u *)4 - 1;
                                    goto L_b14;
                                }
                                if (v31 || ((uint8_t)v28 & 1) == 0) goto L_b14;
                                v78 = v29 - 1;
                                v79 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
                                v80 = ((v79 >> 13) ^ v79) * 0xc2b2ae35;
                                v81 = (v80 >> 16) ^ v80;
                                v82 = (uint8_t)v81 & 0x7f;
                                v83 = v81 >> 7;
                                for (;;) {
                                    v84 = v83 & v78;
                                    v85 = v30 + (uint64_t)v84 * 1168;
                                    v86 = *(uint128_t *)v85;
                                    v87 = movemask8x16(v_eq8x16(v86, v_shuffle8x16(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v87 != 0) {
                                        v88 = v85 + 16;
                                        v89 = (uint16_t)v87;
                                        for (;;) {
                                            v65 = ctz32(v89);
                                            v90 = *(uint32_u *)(v88 + v65 * 72);
                                            if (__builtin_expect(!!(v90 == v28 && (v90 & 1) != 0), 1)) {
                                                v67 = v84;
                                                goto L_b56;
                                            }
                                            v91 = (v89 - 1) & v89;
                                            if (v91 == 0) break;
                                            v89 = v91;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0)) != 0) goto L_b14;
                                    v83 = v84 + 1;
                                }
                            L_b56:
                                v92 = (uint32_t)v65 | (v67 << 4);
                                if (v92 != -1) {
                                    sub_1452b8740(v92);
                                }
                            }
                        L_b14:
                            v27 = v27 + 4;
                            if ((uint64_t)v27 == v26) break;
                        }
                        v24 = *(uint32_u *)&g_14a02e320;
                    }
                    if (v24 == 0) {
                        return;
                    }
                    v93 = *(ptr_u *)&g_14a02e328;
                    v94 = v24 - 1;
                    for (;;) {
                        v95 = v7 & v94;
                        v96 = v93 + (uint64_t)v95 * 1232;
                        v97 = *(uint128_t *)v96;
                        v98 = movemask8x16(v_eq8x16(v97, v9));
                        if (v98 != 0) {
                            v99 = v96 + 16;
                            v100 = (uint16_t)v98;
                            for (;;) {
                                v101 = ctz32(v100);
                                v102 = *(uint32_u *)(v99 + (uint64_t)v101 * 76);
                                if (__builtin_expect(!!(v102 == a1), 0)) {
                                    if ((v102 & 0x7fff) != 0x7fff) {
                                        v103 = v101 | (v95 << 4);
                                        if (v103 == -1) {
                                            return;
                                        }
                                        sub_1404aca80(v103);
                                        return;
                                    }
                                }
                                v104 = (v100 - 1) & v100;
                                if (v104 == 0) break;
                                v100 = v104;
                            }
                        }
                        if (movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0)) != 0) {
                            return;
                        }
                        v7 = v95 + 1;
                    }
                }
                v105 = (v16 - 1) & v16;
                if (v105 == 0) break;
                v16 = v105;
            }
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_1452b58a0(struct s_1452b58a0_0 *a1)
{
    uint64_t r14;
    uint64_t rbx;
    uint32_t v1, v4, v5, v14, v15, v17, v25, v30, v32, v33, v34, v39, v41, v42, v47, v48, v49, v51, v52,
        v59, v64, v65, v66, v67, v72, v73, v74, v76, v77, v80, v87, v88, v89, v90, v91, v92, v93, v95,
        v96, v98, v103, v105, v106, v107, v108, v109, v110, v113, v114, v115, v116, v117, v118, v119,
        v122, v123, v124, v125, v126, v127, v132, v134, v135, v136, v137, v139, v140, v141, v142, v144,
        v145, v148, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v172;
    uint8_t v2, v3, v7, v43, v94, v170;
    bool v6;
    struct s_1452b58a0_41 *v8;
    uint64_t v9, v11, v22, v24, v27, v31, v38, v40, v44, v57, v58, v60, v61, v78, v85, v86, v99, v100,
        v111, v112, v128, v129, v133;
    void *v10, *v23, *v79, *v97, *v101, *v104, *v130, *v131, *v138, *v146, *v149;
    float v12, v13, v19, v20, v21, v28, v36, v37, v45, v46, v53, v55, v56, v62, v70, v71, v82, v84;
    struct s_144eb41a0_0 *v16;
    struct s_1452b58a0_46 *v18, *v35;
    struct s_1452b58a0_42 *v26;
    int32_t v29, v63;
    struct s_144eb41a0_0 *v50, *v68;
    struct s_1452b58a0_34 *v54, *v69;
    struct s_1452b58a0_36 *v75;
    struct s_144eb41a0_0 *v81;
    struct s_1452b58a0_37 *v83;
    uint128_t v102, v120, v121, v143, v147;
    struct s_1451af8f0_0 *v165;
    struct s_1452b58a0_38 *v166, *v168, *v169;
    struct s_1452b58a0_35 *v167;
    struct s_1452b58a0_39 *v171;
    uint8_t local_f8[56];
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[40];
    uint8_t local_90[8];
    uint8_t local_88[32];

    sub_1452b6580(local_90, a1);
    v1 = a1->f0x8f4_32;
    *(uint32_u *)&local_f8[44] = *(uint32_u *)local_90;
    if (__builtin_expect(!!((int32_t)v1 < 0), 1)) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = a1->f0x940_32;
        *(uint64_u *)&local_b8[8] = v1;
        v5 = v4 - 2;
        *(uint64_u *)&local_b8[24] = v5;
        v6 = (int32_t)v1 >= (int32_t)(v4 - 1);
        if (__builtin_expect(!!(v6 || v1 > v5), 0)) {
            *(ptr_u *)&local_f8[48] = a1;
            if (v6) {
                v2 = 0;
                v3 = 0;
                a1 = *(ptr_u *)&local_f8[48];
            } else {
                v7 = *(uint32_u *)(*(uint64_u *)&local_f8[48] + 3232);
                if (__builtin_expect(!!(*(uint32_u *)&local_b8[8] > (uint32_t)*(uint64_u *)&local_b8[24]), 0)) {
                    v2 = 0;
                    v3 = 0;
                    a1 = *(ptr_u *)&local_f8[48];
                } else {
                    v8 = *(ptr_u *)&local_f8[48];
                    v9 = *(uint64_u *)&local_b8[8] << 6;
                    v10 = (void *)v8 + v9;
                    v11 = *(uint8_t *)(v10 + 57);
                    v12 = *(float_u *)(v10 + 48);
                    *(ptr_u *)&local_b8[16] = v10;
                    v13 = v12 + *(float_u *)(g_14a15e260 + (v11 << 2));
                    sub_1452b65c0(v10, &local_bc);
                    sub_1452b6500(&local_c0, *(uint32_u *)&local_f8[44], local_bc);
                    v14 = local_c0;
                    *(uint32_u *)&local_b8[4] = v8->f0xc5c_32;
                    if ((~v14 & 0x7fff) != 0) {
                        if (__builtin_expect(!!(v14 == *(uint32_u *)&local_b8[4]), 1)) {
                            v15 = *(uint32_u *)(*(uint64_u *)&local_f8[48] + 3232);
                            v3 = (uint8_t)v15 >> 7;
                            v2 = 1;
                            goto L_b155;
                        }
                        *(uint32_u *)local_b8 = 0;
                        v16 = (struct s_144eb41a0_0 *)sub_1452b6800(v14);
                        if (__builtin_expect(!!(v16 != NULL), 0)) {
                            v17 = v14;
                            goto L_b142;
                        }
                        v18 = (struct s_1452b58a0_46 *)sub_1452b6870(v14);
                        if (v18 != NULL) {
                            v17 = v14;
                            v19 = v18->f0xc14_f32;
                            v20 = v19 + v19;
                            goto L_b132;
                        }
                    }
                    v21 = f32_min_x86(v13, 100.0f);
                    if (v12 >= v21) {
                        v2 = 0;
                        v3 = 0;
                        a1 = *(ptr_u *)&local_f8[48];
                        goto L_b33;
                    }
                    if (*(uint32_u *)&local_b8[8] >= (uint32_t)*(uint64_u *)&local_b8[24]) {
                        v2 = 0;
                        v3 = 0;
                        a1 = *(ptr_u *)&local_f8[48];
                        goto L_b33;
                    }
                    v22 = *(uint64_u *)&local_b8[8];
                    v23 = *(ptr_u *)&local_f8[48];
                    a1 = *(ptr_u *)&local_f8[48];
                    v24 = v22 + 1;
                    *(uint64_u *)&local_b8[32] = v24;
                    *(ptr_u *)&local_88[24] = v23 + (v24 << 6);
                    v25 = v22;
                    v26 = v23 + v9 + 64;
                    v27 = ~v22 + v24;
                    v28 = v12;
                    for (;;) {
                        v29 = v25 + 1;
                        if (*(int32_u *)&local_b8[8] < v29) {
                            v30 = v26->f0x20_32;
                            if (v30 == *(uint32_u *)(*(uint64_u *)&local_b8[16] + 32)) {
                                if (v26->f0x24_32 == *(uint32_u *)(*(uint64_u *)&local_b8[16] + 36)) {
                                    v2 = 0;
                                    v3 = 0;
                                    a1 = *(ptr_u *)&local_f8[48];
                                    goto L_b33;
                                }
                            }
                            if ((v7 & 0x40) != 0 && *(int32_u *)&local_b8[32] < v29 && v30 == *(uint32_u *)(*(uint64_u *)&local_88[24] + 32) && v26->f0x24_32 == *(uint32_u *)(*(uint64_u *)&local_88[24] + 36)) {
                                v2 = 0;
                                v3 = 0;
                                a1 = *(ptr_u *)&local_f8[48];
                                goto L_b33;
                            }
                        }
                        v31 = v27 - 1;
                        v32 = (v7 & 0x40) == 0 ? 0x7fff : (v27 == 0 ? *(uint32_u *)&local_f8[44] : 0x7fff);
                        sub_1452b65c0(v26, &local_bc);
                        sub_1452b6500(&local_c0, v32, local_bc);
                        v33 = local_c0;
                        if (__builtin_expect(!!((~v33 & 0x7fff) != 0), 0)) {
                            if (v33 == *(uint32_u *)&local_b8[4]) {
                                v34 = *(uint32_u *)(*(uint64_u *)&local_f8[48] + 3232);
                                v3 = (uint8_t)v34 >> 7;
                                v2 = 1;
                                goto L_b155;
                            }
                            *(uint32_u *)local_b8 = 0;
                            v16 = (struct s_144eb41a0_0 *)sub_1452b6800(v33);
                            if (v16 != NULL) {
                                v17 = v33;
                                rbx = 0;
                                break;
                            }
                            v35 = (struct s_1452b58a0_46 *)sub_1452b6870(v33);
                            if (__builtin_expect(!!(v35 != NULL), 1)) {
                                v17 = v33;
                                r14 = 0;
                                rbx = 0;
                                v36 = v35->f0xc14_f32;
                                v20 = v36 + v36;
                                goto L_b132;
                            }
                        }
                        v37 = v28 + v26->f0x30_f32;
                        v28 = v37;
                        if (!(v37 >= v21)) goto continue_1452b6312;
                        v2 = 0;
                        v3 = 0;
                        a1 = *(ptr_u *)&local_f8[48];
                        goto L_b33;
                    continue_1452b6312:
                        if (*(int32_u *)&local_b8[24] <= v29) {
                            v2 = 0;
                            v3 = 0;
                            goto L_b33;
                        }
                        v25 = v29;
                        v26 = (void *)v26 + 64;
                        v27 = v31;
                    }
                L_b142:
                    sub_144fe3370(v16, local_90, local_b8, 1);
                    v20 = *(float_u *)local_b8;
                    *(uint32_u *)&local_b8[4] = *(uint32_u *)(*(uint64_u *)&local_f8[48] + 3164);
                    r14 = (uint64_t)local_b8;
                L_b132:
                    if (__builtin_expect(!!(*(uint32_u *)&local_b8[4] != v17), 0)) {
                        *(uint32_u *)(*(uint64_u *)&local_f8[48] + 3164) = v17;
                        if (!(v20 >= 6.0f)) {
                            v38 = *(uint64_u *)&local_f8[48] + 3232;
                            v39 = atomic_and32(v38, 0xffffff7f);
                            v2 = 1;
                            v3 = 0;
                            a1 = *(ptr_u *)&local_f8[48];
                            goto L_b33;
                        }
                        v40 = *(uint64_u *)&local_f8[48] + 3232;
                        v41 = atomic_or32(v40, 128);
                        v3 = 1;
                        v2 = 1;
                        a1 = *(ptr_u *)&local_f8[48];
                        goto L_b33;
                    }
                    v42 = *(uint32_u *)(*(uint64_u *)&local_f8[48] + 3232);
                    v3 = (uint8_t)v42 >> 7;
                    v2 = 1;
                L_b155:
                    a1 = *(ptr_u *)&local_f8[48];
                }
            }
        } else {
            v43 = a1->f0xca0_32;
            v44 = (uint64_t)a1 + ((uint64_t)v1 << 6);
            v45 = *(float_u *)(v44 + 48);
            v46 = v45 + *(float_u *)(g_14a15e260 + ((uint64_t)*(uint8_t *)(v44 + 57) << 2));
            sub_1452b65c0(v44, &local_bc);
            sub_1452b6500(&local_c0, *(uint32_u *)&local_f8[44], local_bc);
            v47 = local_c0;
            v48 = a1->f0xc5c_32;
            if ((~v47 & 0x7fff) != 0) {
                if (v47 == v48) {
                    v49 = a1->f0xca0_32;
                    v2 = 1;
                    v3 = (uint8_t)v49 >> 7;
                    goto L_b33;
                }
                *(uint32_u *)local_b8 = 0;
                v50 = (struct s_144eb41a0_0 *)sub_1452b6800(v47);
                if (__builtin_expect(!!(v50 != NULL), 0)) {
                    v51 = v47;
                    sub_144fe3370(v50, local_90, local_b8, 1);
                    v52 = a1->f0xc5c_32;
                    v53 = *(float_u *)local_b8;
                    v44 = (uint64_t)local_b8;
                    goto L_b22;
                }
                v54 = (struct s_1452b58a0_34 *)sub_1452b6870(v47);
                if (__builtin_expect(!!(v54 != NULL), 0)) {
                    v52 = v48;
                    v51 = v47;
                    v55 = v54->f0xc14_f32;
                    v53 = v55 + v55;
                    goto L_b22;
                }
            }
            v56 = f32_min_x86(v46, 100.0f);
            if (!(v45 >= v56)) {
                v57 = *(uint64_u *)&local_b8[8];
                if ((uint32_t)v57 < *(uint32_u *)&local_b8[24]) {
                    *(uint32_u *)&local_b8[32] = v48;
                    v58 = v57 + 1;
                    *(ptr_u *)&local_b8[16] = (void *)a1 + (v58 << 6);
                    v59 = v57;
                    v60 = v44 + 64;
                    v61 = ~v57 + v58;
                    v62 = v45;
                    for (;;) {
                        v63 = v59 + 1;
                        if ((int32_t)v57 < v63) {
                            v64 = *(uint32_u *)(v60 + 32);
                            if (v64 == *(uint32_u *)(v44 + 32) && *(uint32_u *)(v60 + 36) == *(uint32_u *)(v44 + 36)) break;
                            if ((v43 & 0x40) != 0 && (int32_t)v58 < v63 && v64 == *(uint32_u *)(*(uint64_u *)&local_b8[16] + 32) && *(uint32_u *)(v60 + 36) == *(uint32_u *)(*(uint64_u *)&local_b8[16] + 36)) break;
                        }
                        rbx = v61 - 1;
                        v65 = (v43 & 0x40) == 0 ? 0x7fff : (v61 == 0 ? *(uint32_u *)&local_f8[44] : 0x7fff);
                        sub_1452b65c0(v60, &local_bc);
                        sub_1452b6500(&local_c0, v65, local_bc);
                        v66 = local_c0;
                        if ((~v66 & 0x7fff) != 0) {
                            if (v66 == *(uint32_u *)&local_b8[32]) {
                                v67 = a1->f0xca0_32;
                                v2 = 1;
                                v3 = (uint8_t)v67 >> 7;
                                goto L_b33;
                            }
                            *(uint32_u *)local_b8 = 0;
                            v68 = (struct s_144eb41a0_0 *)sub_1452b6800(v66);
                            if (v68 != NULL) {
                                v51 = v66;
                                sub_144fe3370(v68, local_90, local_b8, 1);
                                v52 = a1->f0xc5c_32;
                                v53 = *(float_u *)local_b8;
                                v44 = (uint64_t)local_b8;
                                goto L_b22;
                            }
                            v69 = (struct s_1452b58a0_34 *)sub_1452b6870(v66);
                            if (v69 != NULL) {
                                v52 = *(uint32_u *)&local_b8[32];
                                v51 = v66;
                                v70 = v69->f0xc14_f32;
                                v53 = v70 + v70;
                                goto L_b22;
                            }
                        }
                        v71 = v62 + *(float_u *)(v60 + 48);
                        v62 = v71;
                        if (v71 >= v56) break;
                        if (*(int32_u *)&local_b8[24] <= v63) break;
                        v59 = v63;
                        v57 = *(uint64_u *)&local_b8[8];
                        v60 = v60 + 64;
                        v61 = rbx;
                    }
                }
            }
            v2 = 0;
            v3 = 0;
            goto L_b33;
        L_b22:
            if (v52 != v51) {
                a1->f0xc5c_32 = v51;
                if (v53 >= 6.0f) {
                    v72 = atomic_or32((uint64_t)&a1->f0xca0_32, 128);
                    v2 = 1;
                    v3 = 1;
                } else {
                    v73 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xffffff7f);
                    v2 = 1;
                    v3 = 0;
                }
            } else {
                v74 = a1->f0xca0_32;
                v2 = 1;
                v3 = (uint8_t)v74 >> 7;
            }
        }
    }
L_b33:
    *(uint64_u *)local_90 = 6;
    if (((uint8_t)a1->f0xca0_32 & 0x40) != 0) {
        v75 = (struct s_1452b58a0_36 *)sub_1404ab5a0(*(uint32_u *)&local_f8[44]);
        if (v75 != NULL) {
            if (v2 == 0) {
                v76 = 0;
            } else {
                *(uint32_u *)&local_90[4] = 1;
                *(uint32_u *)local_88 = a1->f0xc5c_32;
                v76 = 1;
            }
            v77 = v75->f0x4_32;
            if (v77 != 0) {
                v78 = (uint64_t)v75 + ((uint64_t)v77 << 2) + 8;
                v79 = (void *)v75 + 8;
                do {
                    sub_1452b6500(&local_c0, *(uint32_u *)&local_f8[44], *(uint32_u *)v79);
                    v80 = local_c0;
                    if ((~v80 & 0x7fff) == 0) goto continue_b54;
                    local_bc = 0;
                    v81 = (struct s_144eb41a0_0 *)sub_1452b6800(v80);
                    if (v81 != NULL) {
                        sub_144fe3370(v81, local_b8, &local_bc, 1);
                        v76 = *(uint32_u *)&local_90[4];
                        v82 = as_f32(local_bc);
                    } else {
                        v83 = (struct s_1452b58a0_37 *)sub_1452b6870(v80);
                        if (v83 == NULL) goto continue_b54;
                        v84 = v83->f0xc14_f32;
                        v82 = v84 + v84;
                    }
                    v85 = (uint64_t)v76 << 2;
                    if (v76 != 0) {
                        v86 = 0;
                        do {
                            if (*(uint32_u *)(local_f8 + v86 + 112) == v80) goto continue_b54;
                            v86 = v86 + 4;
                        } while (v85 != v86);
                    }
                    v87 = v76 + 1;
                    *(uint32_u *)&local_90[4] = v87;
                    *(uint32_u *)(local_f8 + v85 + 112) = v80;
                    v76 = v87;
                    v3 = v3 | (v82 >= 6.0f);
                continue_b54:
                    v79 = v79 + 4;
                } while ((uint64_t)v79 != v78);
                if (__builtin_expect(!!(v76 >= 2), 0)) {
                    v88 = *(uint32_u *)&local_f8[44];
                    v89 = v88 & 0x7fff;
                    v90 = ((v88 >> 16) ^ v88) * 0x85ebca6b;
                    v91 = ((v90 >> 13) ^ v90) * 0xc2b2ae35;
                    v92 = (v91 >> 16) ^ v91;
                    v93 = v92 >> 7;
                    v94 = (uint8_t)v92 & 0x7f;
                    for (;;) {
                        v95 = *(uint32_u *)&g_14a15dec0;
                        if (__builtin_expect(!!(v95 == 0), 1)) {
                            v96 = 0;
                        } else {
                            v97 = *(ptr_u *)&g_14a15dec8;
                            v98 = v95 - 1;
                            v99 = v93 & v98;
                            if (v89 != 0x7fff) {
                                for (;;) {
                                    v100 = (uint32_t)v99;
                                    v101 = v97 + v100 * 592;
                                    v102 = *(uint128_t *)v101;
                                    v103 = movemask8x16(v_eq8x16(v102, v_shuffle8x16((uint128_t)v94, (uint128_t)v94, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v103 != 0) {
                                        *(ptr_u *)&local_f8[48] = a1;
                                        v104 = v101 + 16;
                                        v105 = (uint16_t)v103;
                                        for (;;) {
                                            v106 = ctz32(v105);
                                            v107 = *(uint32_u *)(v104 + (uint64_t)v106 * 36);
                                            if (__builtin_expect(!!((~v107 & 0x7fff) != 0 && v107 == *(uint32_u *)&local_f8[44]), 0)) {
                                                a1 = *(ptr_u *)&local_f8[48];
                                                v109 = v106 | ((uint32_t)v99 << 4);
                                                v108 = v95 << 4;
                                                if (v109 == v108) {
                                                    v110 = v108;
                                                    v111 = v110 >> 4;
                                                    v112 = v110 & 0xf;
                                                    goto break_b101;
                                                }
                                                v113 = v109;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(v97 + (uint64_t)(v113 >> 4) * 592 + (v113 & 0xf)))) goto continue_1452b64ab;
                                                    v114 = v113;
                                                    v111 = v114 >> 4;
                                                    v112 = v114 & 0xf;
                                                    goto break_b101;
                                                continue_1452b64ab:
                                                    v115 = v113 + 1;
                                                    v113 = v115;
                                                } while (v108 != v113);
                                                v116 = v108;
                                                v111 = v116 >> 4;
                                                v112 = v116 & 0xf;
                                                goto break_b101;
                                            }
                                            v117 = (v105 - 1) & v105;
                                            if (v117 == 0) {
                                                a1 = *(ptr_u *)&local_f8[48];
                                                break;
                                            }
                                            v105 = v117;
                                        }
                                    }
                                    v118 = movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0));
                                    if (v118 != 0) {
                                        v119 = v118;
                                        break;
                                    }
                                    v99 = ((uint32_t)v99 + 1) & v98;
                                }
                            } else {
                                v120 = *(uint128_t *)(v97 + v99 * 592);
                                v119 = movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0));
                                v100 = v99;
                                while (v119 == 0) {
                                    v99 = ((uint32_t)v99 + 1) & v98;
                                    v121 = *(uint128_t *)(v97 + v99 * 592);
                                    v119 = movemask8x16(v_select8x16(v121, v_neg8x16(v121), v121) & v_ne8x16(v121, 0));
                                    v100 = v99;
                                }
                            }
                            v122 = *(uint32_u *)&g_14a15dec4;
                            if (v122 != v95 * 1392 / 100) {
                                v123 = ctz32(v119);
                                v124 = ((uint32_t)v99 << 4) | v123;
                                *(uint8_t *)(v97 + v100 * 592 + v123) = v94;
                                *(uint32_u *)&g_14a15dec4 = *(uint32_u *)&g_14a15dec4 + 1;
                                v97 = *(ptr_u *)&g_14a15dec8;
                                v125 = *(uint32_u *)&g_14a15dec0 << 4;
                                if (v124 == v125) {
                                    v126 = v124;
                                } else {
                                    v126 = v124;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v97 + (uint64_t)(v126 >> 4) * 592 + (v126 & 0xf)))) break;
                                        v127 = v126 + 1;
                                        if (v125 == v127) {
                                            v126 = v125;
                                            break;
                                        }
                                        v126 = v127;
                                    }
                                }
                                v112 = v126 & 0xf;
                                v111 = v126 >> 4;
                                v128 = v111 * 592 + (uint64_t)v97 + v112 * 36;
                                *(uint32_u *)(v128 + 16) = *(uint32_u *)&local_f8[44];
                                *(uint64_u *)(v128 + 20) = 6;
                                break;
                            }
                            v96 = v122;
                        }
                        sub_1456c35d0(v96 << 1);
                    }
                break_b101:
                    v129 = v111 * 592 + (uint64_t)v97 + v112 * 36;
                    v130 = (void *)(v129 + 20);
                    if ((void *)local_90 != v130) {
                        v131 = (void *)(v129 + 24);
                        *(uint32_u *)v131 = 0;
                        v132 = *(uint32_u *)&local_90[4];
                        if (v132 != 0) {
                            v133 = (uint64_t)v132 << 2;
                            if (__builtin_expect(!!(*(uint32_u *)v130 < v132), 0)) {
                                *(uint32_u *)v130 = v132;
                            }
                            memcpy(v129 + 28, local_88, v133);
                            *(uint32_u *)v131 = v132;
                        }
                    }
                    v134 = atomic_or32((uint64_t)&a1->f0xca0_32, 256);
                    goto L_b37;
                }
            }
        }
    }
    v135 = *(uint32_u *)&g_14a15dec0;
    if (__builtin_expect(!!(v135 == 0), 1)) {
        v136 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xfffffeff);
    } else if ((~*(uint32_u *)&local_f8[44] & 0x7fff) != 0) {
        v137 = *(uint32_u *)&local_f8[44];
        v138 = *(ptr_u *)&g_14a15dec8;
        v139 = v135 - 1;
        v140 = ((v137 >> 16) ^ v137) * 0x85ebca6b;
        v141 = ((v140 >> 13) ^ v140) * 0xc2b2ae35;
        v142 = (v141 >> 16) ^ v141;
        v143 = (uint8_t)v142 & 0x7f;
        v144 = v142 >> 7;
        for (;;) {
            v145 = v144 & v139;
            v146 = v138 + (uint64_t)v145 * 592;
            v147 = *(uint128_t *)v146;
            v148 = movemask8x16(v_eq8x16(v147, v_shuffle8x16(v143, v143, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v148 != 0) {
                v149 = v146 + 16;
                v150 = (uint16_t)v148;
                for (;;) {
                    v151 = ctz32(v150);
                    v152 = *(uint32_u *)(v149 + (uint64_t)v151 * 36);
                    if (__builtin_expect(!!(v152 == *(uint32_u *)&local_f8[44] && (v152 & 0x7fff) != 0x7fff), 1)) {
                        v153 = v151 | (v145 << 4);
                        if (v153 == -1) {
                            v154 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xfffffeff);
                            goto L_b37;
                        }
                        sub_1404ad670(v153);
                        v155 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xfffffeff);
                        goto L_b37;
                    }
                    v156 = (v150 - 1) & v150;
                    if (v156 == 0) break;
                    v150 = v156;
                }
            }
            if (movemask8x16(v_select8x16(v147, v_neg8x16(v147), v147) & v_ne8x16(v147, 0)) != 0) break;
            v144 = v145 + 1;
        }
        v157 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xfffffeff);
    } else {
        v158 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xfffffeff);
    }
L_b37:
    if (*(uint32_u *)&local_90[4] != 0) {
        v159 = *(uint32_u *)local_88;
        if (v159 == a1->f0xc5c_32) {
            v160 = v159;
        } else {
            a1->f0xc5c_32 = v159;
            if ((v3 & 1) != 0) {
                v161 = atomic_or32((uint64_t)&a1->f0xca0_32, 128);
                v160 = v159;
            } else {
                v162 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xffffff7f);
                v160 = v159;
            }
        }
    } else {
        v163 = a1->f0xc5c_32;
        if ((v2 | ((~v163 & 0x7fff) == 0)) == 0) {
            v164 = (v163 & 0xfffe0000) | 0x7fff;
            a1->f0xc5c_32 = v164;
            v160 = v164;
        } else {
            v160 = v163;
        }
    }
    a1->f0xc60_32 = 0x1ffff;
    if ((~v160 & 0x7fff) == 0) {
        return;
    }
    v165 = (struct s_1451af8f0_0 *)sub_1452b6800(v160);
    if (v165 != NULL) {
        v166 = (struct s_1452b58a0_38 *)sub_1451af7e0(v165);
    } else {
        v167 = (struct s_1452b58a0_35 *)sub_1452b6870(v160);
        if (__builtin_expect(!!(v167 == NULL || v167->f0xc98_32 != 0), 0)) {
            return;
        }
        v168 = (struct s_1452b58a0_38 *)sub_1452b6800(v167->f0xc58_32);
        if (__builtin_expect(!!(v168 == NULL), 1)) {
            return;
        }
        v169 = (struct s_1452b58a0_38 *)sub_144e4f2a0(v168->f0x9c_32);
        v166 = v169 == NULL ? v168 : v169;
    }
    v170 = v166->f0x30_8;
    v171 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v170 << 3));
    v172 = (uint32_t)(((uint64_t)v166 - v171->f0x0_64) / v171->f0x8_32) & 0x1ffff;
    a1->f0xc60_32 = (((uint32_t)v170 & 0x1f) << 17) | v172 | ((*(uint32_u *)(v171->f0x28_64 + ((uint64_t)v172 << 2)) << 5) & 0xffc00000);
    return;
}

void sub_1452b6500(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1452b6500_32 *v1;
    int32_t v2, v3;
    void *v4, *v6;
    uint64_t v5, v7, v8;
    bool v9;

    v1 = (struct s_1452b6500_32 *)sub_1452b66e0(a3);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0x7fff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = v1->f0x4_32;
    if (v3 == 0) {
        v2 = 0x7fff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v4 = (void *)v1->f0x8_64;
    if ((~a2 & 0x7fff) == 0) {
        v5 = v3 - 1;
        v2 = *(uint32_u *)(v4 + (v5 << 2));
        *(uint32_u *)a1 = v2;
        return;
    }
    v6 = v4;
    v7 = (uint64_t)v3 << 2;
    while (*(uint32_u *)v6 != a2) {
        if (v7 == 4) {
            v5 = v3 - 1;
            v2 = *(uint32_u *)(v4 + (v5 << 2));
            *(uint32_u *)a1 = v2;
            return;
        }
        v6 = v6 + 4;
        v7 = v7 - 4;
    }
    v8 = (uint64_t)v6 - (uint64_t)v4;
    v9 = (uint32_t)(v8 >> 2) == 0;
    if (v9) {
        v2 = 0x7fff;
        *(uint32_u *)a1 = v2;
        return;
    }
    if (!(v9 | ((v8 >> 33) & 1))) {
        v5 = (uint32_t)(v8 >> 2) - 1;
        v2 = *(uint32_u *)(v4 + (v5 << 2));
        *(uint32_u *)a1 = v2;
        return;
    }
    v5 = v3 - 1;
    v2 = *(uint32_u *)(v4 + (v5 << 2));
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1452b6580(void *a1, void *a2)
{
    struct s_1452b6580_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    *(uint32_u *)a1 = (v2 & 0x7fff) + (uint64_t)(*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2)) & 0xfffe0000) + 0x10000;
    return;
}

void sub_1452b65c0(struct s_1452b65c0_0 *a1, void *a2)
{
    int32_t v1, v2, v5, v7, v13;
    float v3, v4;
    uint8_t v6, v16;
    void *v8, *v14;
    int32_t v9, v11, v15;
    bool v10;
    struct s_1452b65c0_32 *v12;

    v1 = a1->f0x24_32;
    if (__builtin_expect(!!((int32_t)v1 < 0), 0)) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = a1->f0x34_f32;
    if ((a1->f0x3a_8 & 8) == 0) {
        v4 = f32_round_floor(v3);
    } else {
        v4 = f32_round_ceil(v3);
    }
    v5 = a1->f0x20_32;
    v6 = (v1 < 8192) & ((uint16_t)v5 < 4800);
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = (v5 << 16) + ((uint64_t)v1 << 1) + 1;
    }
    v8 = *(ptr_u *)&g_14a9e88c0;
    v9 = f32_to_i32_trunc(v4);
    v10 = ((uint8_t)v7 & 1) == 0;
    if (__builtin_expect(!!(v10 || v7 > 0x12bfffff), 0)) {
        if (v10) {
            v11 = v9;
            goto L_b12;
        }
        if (v7 >= 0x12c00000) {
            v11 = v9;
            goto L_b12;
        }
    }
    v12 = *(ptr_u *)(v8 + ((uint64_t)(v7 >> 16) << 3) + 3120);
    if (v12 == NULL) {
        v11 = v9;
    } else {
        v13 = (v7 >> 1) & 0x7fff;
        if (v13 >= v12->f0x18_16) {
            v11 = v9;
        } else {
            v14 = (void *)v12->f0x10_64;
            if (v14 == NULL) {
                v11 = v9;
            } else {
                v15 = (uint32_t)*(uint8_t *)(v14 + (v13 << 5) + 27) - 1;
                v11 = v9 >= v15 ? v15 : v9;
            }
        }
    }
L_b12:
    v16 = (uint8_t)sub_144db6ef0((uint32_t)(~(v11 >> 31) & v11)) + 8;
    if (((v6 ^ 1) | (v16 > 15)) != 0) {
        v2 = 0;
    } else {
        v2 = ((uint32_t)(uint16_t)v5 << 19) | (uint32_t)((v1 << 5) + ((uint64_t)v16 << 1) + 1);
    }
    *(uint32_u *)a2 = v2;
    return;
}

void *sub_1452b66e0(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18, v19;
    void *v3, *v12, *v15;
    bool v4;
    uint128_t v9, v13;

    v1 = *(uint32_u *)&g_14a02e310;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14a02e318;
    } else {
        v3 = *(ptr_u *)&g_14a02e318;
        if (((uint8_t)a1 & 1) == 0) {
            v2 = 0xffffffff;
            v4 = v2 == -1;
            return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v2 >> 4) * 1168 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 72 + 16) + 8);
        }
        v5 = v1 - 1;
        v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = v3 + (uint64_t)v11 * 1168;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                for (;;) {
                    v17 = ctz32(v16);
                    v18 = *(uint32_u *)(v15 + (uint64_t)v17 * 72);
                    if (__builtin_expect(!!(v18 == a1 && (v18 & 1) != 0), 1)) {
                        v2 = v17 | (v11 << 4);
                        v4 = v2 == -1;
                        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v2 >> 4) * 1168 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 72 + 16) + 8);
                    }
                    v19 = (v16 - 1) & v16;
                    if (v19 == 0) break;
                    v16 = v19;
                }
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
    v4 = v2 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v2 >> 4) * 1168 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 72 + 16) + 8);
}

void *sub_1452b6800(uint32_t a1)
{
    struct s_1452b6800_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    bool v7, v8;

    if (__builtin_expect(!!((a1 & 0x18000) != 0x8000), 1)) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14abbe8c8;
    v3 = a1 & 0x7fff;
    v2 = a1 & 0xfffe0000;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v1->f0x30_32;
    v6 = v4 & 0x7fe0000;
    v7 = v6 == v2;
    v8 = v5 == 0;
    if ((v5 != 0 || v6 != v2) && (v8 & v7) != 1) {
        return NULL;
    }
    return (void *)(v3 * v1->f0x8_32 + v1->f0x0_64);
}

uint64_t sub_1452b6870(uint32_t a1)
{
    struct s_1452b6870_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;

    if ((a1 & 0x18000) != 0x10000) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = a1 & 0x7fff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = 0;
    } else {
        v5 = v2 * v1->f0x8_32 + v1->f0x0_64;
    }
    return v5;
}

int8_t sub_1452b68c0(uint32_t a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v9, *v10, *v17, *v33, *v123, *v124, *v132, *v151;
    bool v2, v6, v15, v16, v23, v31, v32, v46, v69, v75, v130, v140, v148, v149, v163, v187;
    struct s_1452b68c0_32 *v3;
    uint32_t v4, v8, v11, v14, v18, v22, v25, v30, v40, v42, v50, v51, v54, v55, v56, v57, v59, v60, v62,
        v63, v64, v65, v70, v76, v77, v79, v80, v81, v82, v83, v84, v85, v88, v91, v92, v101, v105, v106,
        v109, v110, v114, v116, v117, v118, v119, v122, v125, v129, v133, v138, v141, v147, v153, v156,
        v159, v167, v168, v171, v173, v174, v175, v177, v178, v179, v180, v182, v183, v191, v192, v194,
        v196, v197, v198, v200, v203, v207, v208, v211, v215, v217, v222, v225, v227, v228, v233, v234,
        v235, v236, v238, v239;
    struct s_1452b68c0_33 *v5;
    struct s_1452b68c0_34 *v7;
    struct s_1452b68c0_35 *v12;
    uint16_t v13, v21, v29, v128, v137, v146;
    struct s_14006a390_1 *v19;
    struct s_1452b68c0_36 *v20;
    uint8_t v24, v34, v35, v37, v38, v39, v52, v61, v71, v78, v86, v89, v94, v96, v98, v107, v115, v131,
        v139, v150, v152, v154, v157, v166, v169, v190, v193, v202, v204, v210, v213, v214, v223;
    uint64_t v26, v36, v41, v43, v53, v90, v93, v95, v108, v126, v134, v142, v143, v155, v158, v160, v170,
        v205, v209, v224;
    struct s_1452b68c0_38 *v27;
    struct s_1452b68c0_37 *v28;
    int8_t v44, v67, v68, v97, v99, v100, v161, v185, v186, v212, v216;
    int32_t v45, v48, v49, v58, v66, v72, v73, v87, v102, v103, v104, v111, v112, v113, v120, v162, v164,
        v165, v176, v184, v188, v189, v201, v218, v219, v220, v221, v229, v230, v231, v232, v240;
    struct s_1452b68c0_39 *v47;
    struct s_1452b68c0_40 *v74;
    struct s_1452b68c0_41 *v121;
    struct s_1452b68c0_42 *v127;
    struct s_14006a390_1 *v135;
    struct s_1452b68c0_43 *v136;
    struct s_1452b68c0_45 *v144;
    struct s_1452b68c0_44 *v145;
    struct s_1404ab6d0_0 *v172;
    struct s_1404ab6d0_0 *v181;
    struct s_1404ab6d0_0 *v195;
    struct s_1404ab6d0_0 *v199;
    struct s_1404ab6d0_0 *v206;
    struct s_1404ab6d0_0 *v226;
    struct s_1404ab6d0_0 *v237;
    uint8_t local_98[24];
    uint8_t local_80[64];

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = ((uint8_t)a1 & 1) == 0;
    if (v2 || a1 > 0x95ffffff) {
        if (!v2 && a1 <= 0x95ffffff) {
            v3 = *(ptr_u *)(v1 + ((uint64_t)(a1 >> 19) << 3) + 3120);
            if (v3 != NULL) {
                v4 = (a1 >> 5) & 0x3fff;
                goto L_b4;
            }
        }
        v5 = NULL;
        goto L_b6;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)(a1 >> 19) << 3) + 3120);
    if (v3 == NULL) {
        v5 = NULL;
        goto L_b6;
    }
    v4 = (a1 >> 5) & 0x3fff;
L_b4:
    if (v4 >= v3->f0x18_16) {
        v5 = NULL;
    } else {
        v5 = (struct s_1452b68c0_33 *)((v4 << 5) + v3->f0x10_64);
    }
L_b6:
    v6 = ((uint8_t)a2 & 1) == 0;
    if (__builtin_expect(!!(!v6), 0)) {
        if (a2 <= 0x95ffffff) {
            v7 = *(ptr_u *)(v1 + ((uint64_t)(a2 >> 19) << 3) + 3120);
            if (v7 == NULL) {
                return 0;
            }
            v8 = (a2 >> 5) & 0x3fff;
            if (v8 >= v7->f0x18_16) {
                return 0;
            }
            if (v5 == NULL) {
                return 0;
            }
            v9 = (void *)v7->f0x10_64;
            if (v9 == NULL) {
                return 0;
            }
            v10 = v9 + (v8 << 5);
            v11 = *(uint32_u *)(v10 + 4);
            if ((uint16_t)v11 > 4799) {
                return 0;
            }
            v12 = *(ptr_u *)(v1 + ((uint64_t)(uint16_t)v11 << 3) + 3120);
            if (v12 == NULL) {
                return 0;
            }
            v13 = v12->f0x8_16;
            v14 = v11 >> 16;
            v15 = v13 != 0;
            v16 = v12->f0x48_16 != 0;
            if (v14 >= v13 || (v15 | v16) == 0) {
                return 0;
            }
            v17 = (void *)v12->f0x0_64;
            if (v17 == NULL) {
                return 0;
            }
            v18 = v5->f0x0_32;
            if ((uint16_t)v18 > 4799) {
                v19 = NULL;
            } else {
                v20 = *(ptr_u *)(v1 + ((uint64_t)(uint16_t)v18 << 3) + 3120);
                if (v20 == NULL) {
                    v19 = NULL;
                } else {
                    v21 = v20->f0x8_16;
                    v22 = v18 >> 16;
                    v23 = v21 != 0;
                    v24 = v20->f0x48_16 != 0;
                    if (v22 >= v21 || (v23 | v24) == 0) {
                        v19 = NULL;
                    } else {
                        v19 = (struct s_14006a390_1 *)((uint64_t)v22 * 52 + v20->f0x0_64);
                    }
                }
            }
            v25 = *(uint32_u *)v10;
            v26 = (uint64_t)v14 * 52;
            if ((uint16_t)v25 > 4799) {
                v27 = NULL;
            } else {
                v28 = *(ptr_u *)(v1 + ((uint64_t)(uint16_t)v25 << 3) + 3120);
                if (v28 == NULL) {
                    v27 = NULL;
                } else {
                    v29 = v28->f0x8_16;
                    v30 = v25 >> 16;
                    v31 = v29 != 0;
                    v32 = v28->f0x48_16 != 0;
                    if (v30 >= v29 || (v31 | v32) == 0) {
                        v27 = NULL;
                    } else {
                        v27 = (struct s_1452b68c0_38 *)((uint64_t)v30 * 52 + v28->f0x0_64);
                    }
                }
            }
            v33 = v17 + v26;
            v34 = v27->f0x2c_8;
            if (__builtin_expect(!!(v34 != 2), 0)) {
                if (v34 == 1) {
                    return 0;
                }
                v35 = v27->f0xc_32;
                if ((v35 & 4) != 0 && v5->f0x1b_8 == 1) {
                    return 0;
                }
                if (__builtin_expect(!!((((v35 & 0x16) != 0) | (v34 < 3)) != 0), 0)) {
                    v36 = a1;
                    *(uint64_u *)&local_98[8] = a3;
                    *(uint32_u *)&local_98[20] = a2;
                    *(uint32_u *)&local_98[4] = a1;
                    v37 = (uint8_t)a1 >> 1;
                    *(uint8_t *)&local_80[48] = v37;
                    v38 = v37 & 0xf;
                    v39 = (uint8_t)a2 >> 1;
                    v40 = ((v36 & 0xffffffffffffff00) | v38) - 8;
                    *(uint8_t *)&local_80[56] = v39;
                    v41 = ((uint64_t)a2 & 0xffffffffffffff00) | (v39 & 0xf);
                    *(uint32_u *)&local_80[28] = v40;
                    *(uint64_u *)&local_80[40] = v41;
                    v42 = v41 - 8;
                    *(uint8_t *)&local_80[32] = (uint8_t)sub_144eb5580(v1, v19, v27, v33, v5, v10, (uint8_t)v40, 0, 0);
                    *(uint32_u *)&local_80[36] = v42;
                    v43 = sub_14509a7f0(v1, v19, v27, v33, v5, v10, (uint8_t)v42, 0);
                    v44 = *(uint8_t *)&local_80[28];
                    v45 = (int8_t)v43;
                    v46 = v45 - v44 < 0;
                    if (__builtin_expect(!!((int8_t)v43 > v44), 0)) {
                        v47 = *(ptr_u *)&local_98[8];
                        v48 = (uint32_t)v5->f0x1b_8 - 1;
                        v49 = v45 < v48 ? v45 : v48;
                        if (v49 > v44) {
                            v50 = v49 + 8;
                            v51 = *(uint32_u *)&local_98[4] & 0xfffbffe0;
                            v52 = (v38 << 1) + 3;
                            v53 = (uint32_t)*(uint8_t *)&local_80[48] & 0xf;
                            for (;;) {
                                v54 = *(uint32_u *)&local_98[4];
                                v55 = (v54 >> 18) & 1 ? 0 : ((uint8_t)(v53 + 1) > 15 ? 0 : (v54 > 0x95ffffff ? 0 : v52 | v51));
                                *(uint32_u *)local_98 = v55;
                                sub_1404ab6d0(v47, local_80, local_98);
                                if (*(uint8_t *)&local_80[16] == 1) {
                                    v56 = *(uint32_u *)&local_80[12];
                                    *(uint32_u *)((uint64_t)(v56 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v56 & 0xf) << 2) + 16) = v55;
                                }
                                v47 = *(ptr_u *)&local_98[8];
                                v57 = (uint32_t)v53 + 1;
                                v52 = v52 + 2;
                                if (v50 == v57) break;
                                v53 = v57;
                            }
                        }
                    } else {
                        v47 = *(ptr_u *)&local_98[8];
                        if (v46) {
                            v58 = ~(v45 >> 31) & v45;
                            if (__builtin_expect(!!(v58 < v44), 0)) {
                                v59 = *(uint32_u *)&local_98[4];
                                v60 = v59 & 0xfffbffe0;
                                v61 = !((v59 >> 18) & 1) & (v59 < 0x96000000);
                                v62 = ((uint64_t)((uint32_t)*(uint8_t *)&local_80[48] & 0xf) << 1) - 1;
                                v63 = v44;
                                for (;;) {
                                    v64 = v61 == 0 ? 0 : (uint8_t)v62 | v60;
                                    *(uint32_u *)local_98 = v64;
                                    sub_1404ab6d0(v47, local_80, local_98);
                                    if (*(uint8_t *)&local_80[16] == 1) {
                                        v65 = *(uint32_u *)&local_80[12];
                                        *(uint32_u *)((uint64_t)(v65 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v65 & 0xf) << 2) + 16) = v64;
                                    }
                                    v47 = *(ptr_u *)&local_98[8];
                                    v66 = v63 - 1;
                                    v62 = v62 - 2;
                                    if (v66 <= v58) break;
                                    v63 = v66;
                                }
                            }
                        }
                    }
                    v67 = *(uint8_t *)&local_80[32];
                    v68 = *(uint8_t *)&local_80[36];
                    v69 = v67 - (int32_t)v68 < 0;
                    if (v67 > v68) {
                        v70 = *(uint32_u *)&local_98[20];
                        v71 = *(uint64_u *)&local_80[40];
                        v72 = (uint32_t)*(uint8_t *)(v10 + 27) - 1;
                        v73 = v67 < v72 ? (int32_t)v67 : v72;
                        if (v73 < v68) {
                            v74 = (struct s_1452b68c0_40 *)(uint64_t)v70;
                            v75 = v47->f0x4_32 == 0;
                            return !v75;
                        }
                        v76 = v73 + 9;
                        v77 = v70 & 0xffffffe0;
                        v78 = (v71 << 1) + 1;
                        v79 = (uint32_t)*(uint8_t *)&local_80[56] & 0xf;
                        v74 = (struct s_1452b68c0_40 *)(uint64_t)v70;
                        for (;;) {
                            v80 = ((uint64_t)v74 >> 18) & 1 ? 0 : ((uint8_t)v79 > 15 ? 0 : v78 | v77);
                            *(uint32_u *)local_98 = v80;
                            sub_1404ab6d0(v47, local_80, local_98);
                            if (*(uint8_t *)&local_80[16] == 1) {
                                v81 = *(uint32_u *)&local_80[12];
                                *(uint32_u *)((uint64_t)(v81 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v81 & 0xf) << 2) + 16) = v80;
                            }
                            v47 = *(ptr_u *)&local_98[8];
                            v74 = (struct s_1452b68c0_40 *)(uint64_t)*(uint32_u *)&local_98[20];
                            v82 = v79 + 1;
                            v78 = v78 + 2;
                            if (v76 == v82) {
                                v75 = v47->f0x4_32 == 0;
                                return !v75;
                            }
                            v79 = v82;
                        }
                    }
                    v83 = *(uint32_u *)&local_98[20];
                    if (!v69) {
                        *(uint32_u *)local_98 = v83;
                        ((void (*)(FD_ANYARGS))sub_1404ab6d0)(v47, local_80, local_98,   &v74);
                        if (*(uint8_t *)&local_80[16] == 1) {
                            v84 = *(uint32_u *)&local_80[12];
                            v85 = *(uint32_u *)&local_98[20];
                            *(uint32_u *)((uint64_t)(v84 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v84 & 0xf) << 2) + 16) = v85;
                            v74 = (struct s_1452b68c0_40 *)(uint64_t)v85;
                        }
                        v47 = *(ptr_u *)&local_98[8];
                        v75 = v47->f0x4_32 == 0;
                        return !v75;
                    }
                    v86 = *(uint64_u *)&local_80[40];
                    v87 = ~((int32_t)v67 >> 31) & v67;
                    if (v87 > v68) {
                        v74 = (struct s_1452b68c0_40 *)(uint64_t)v83;
                        v75 = v47->f0x4_32 == 0;
                        return !v75;
                    }
                    v88 = v83 & 0xffffffe0;
                    v89 = (v86 << 1) + 1;
                    v90 = (uint32_t)*(uint8_t *)&local_80[56] & 0xf;
                    v74 = (struct s_1452b68c0_40 *)(uint64_t)v83;
                    for (;;) {
                        v91 = ((uint64_t)v74 >> 18) & 1 ? 0 : ((uint8_t)v90 > 15 ? 0 : v89 | v88);
                        *(uint32_u *)local_98 = v91;
                        sub_1404ab6d0(v47, local_80, local_98);
                        if (*(uint8_t *)&local_80[16] == 1) {
                            v92 = *(uint32_u *)&local_80[12];
                            *(uint32_u *)((uint64_t)(v92 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v92 & 0xf) << 2) + 16) = v91;
                        }
                        v89 = v89 - 2;
                        v47 = *(ptr_u *)&local_98[8];
                        v93 = (uint32_t)(v90 - 1);
                        v74 = (struct s_1452b68c0_40 *)(uint64_t)*(uint32_u *)&local_98[20];
                        if (__builtin_expect(!!((int32_t)((uint32_t)v90 - 8) <= v87), 1)) {
                            v75 = v47->f0x4_32 == 0;
                            return !v75;
                        }
                        v90 = v93;
                    }
                }
            } else {
                v94 = v5->f0x1b_8;
                if (__builtin_expect(!!(v94 == 1 || (v94 == *(uint8_t *)(v10 + 27) && ((uint8_t)(a2 ^ a1) & 0x1e) == 0)), 0)) {
                    return 0;
                }
            }
            v95 = a1;
            *(uint64_u *)&local_98[8] = a3;
            *(uint32_u *)&local_98[4] = a1;
            v96 = (uint8_t)a1 >> 1;
            v97 = (((uint8_t)a2 >> 1) & 0xf) - 8;
            v98 = v96 & 0xf;
            v99 = ((v95 & 0xffffffffffffff00) | v98) - 8;
            v100 = (uint8_t)sub_144eb5580(v1, v19, v27, v33, v5, v10, v99, 0, 0);
            if (__builtin_expect(!!(v100 == v97), 1)) {
                return 0;
            }
            v101 = v97 - (int32_t)v100;
            if (__builtin_expect(!!(v97 > v100), 1)) {
                v47 = *(ptr_u *)&local_98[8];
                v103 = (uint32_t)v5->f0x1b_8 - 1;
                v102 = v101 + v99;
                v104 = v102 >= v103 ? v103 : v102;
                v105 = *(uint32_u *)&local_98[4];
                if (v103 <= v99) {
                    v74 = (struct s_1452b68c0_40 *)(uint64_t)v105;
                    v75 = v47->f0x4_32 == 0;
                    return !v75;
                }
                v106 = v105 & 0xfffbffe0;
                v107 = (v98 << 1) + 3;
                v108 = (uint32_t)v99;
                v74 = (struct s_1452b68c0_40 *)(uint64_t)v105;
                for (;;) {
                    v109 = ((uint64_t)v74 >> 18) & 1 ? 0 : ((uint8_t)(v108 + 9) > 15 ? 0 : ((uint32_t)(uint64_t)v74 > 0x95ffffff ? 0 : v107 | v106));
                    *(uint32_u *)local_98 = v109;
                    sub_1404ab6d0(v47, local_80, local_98);
                    if (*(uint8_t *)&local_80[16] == 1) {
                        v110 = *(uint32_u *)&local_80[12];
                        *(uint32_u *)((uint64_t)(v110 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v110 & 0xf) << 2) + 16) = v109;
                    }
                    v47 = *(ptr_u *)&local_98[8];
                    v74 = (struct s_1452b68c0_40 *)(uint64_t)*(uint32_u *)&local_98[4];
                    v111 = (uint32_t)v108 + 1;
                    v107 = v107 + 2;
                    if (v111 >= v104) {
                        v75 = v47->f0x4_32 == 0;
                        return !v75;
                    }
                    v108 = (uint32_t)v111;
                }
            }
            v47 = *(ptr_u *)&local_98[8];
            v112 = v101 + v99;
            v113 = ~(v112 >> 31) & v112;
            v114 = *(uint32_u *)&local_98[4];
            if (v113 >= v99) {
                v74 = (struct s_1452b68c0_40 *)(uint64_t)v114;
                v75 = v47->f0x4_32 == 0;
                return !v75;
            }
            v115 = !((v114 >> 18) & 1) & (v114 < 0x96000000);
            v116 = ((uint64_t)((uint32_t)v96 & 0xf) << 1) - 1;
            v74 = (struct s_1452b68c0_40 *)(uint64_t)(v114 & 0xfffbffe0);
            v117 = v99;
            for (;;) {
                v118 = v115 == 0 ? 0 : (uint8_t)v116 | (uint32_t)(uint64_t)v74;
                *(uint32_u *)local_98 = v118;
                sub_1404ab6d0(v47, local_80, local_98);
                if (*(uint8_t *)&local_80[16] == 1) {
                    v119 = *(uint32_u *)&local_80[12];
                    *(uint32_u *)((uint64_t)(v119 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v119 & 0xf) << 2) + 16) = v118;
                }
                v47 = *(ptr_u *)&local_98[8];
                v120 = v117 - 1;
                v116 = v116 - 2;
                v74 = (struct s_1452b68c0_40 *)(uint64_t)(uint32_t)(uint64_t)v74;
                if (v120 <= v113) {
                    v75 = v47->f0x4_32 == 0;
                    return !v75;
                }
                v117 = v120;
            }
        }
    }
    *(uint32_u *)&local_98[4] = a1;
    *(uint64_u *)&local_98[8] = a3;
    if (v6) {
        return 0;
    }
    if (a2 > 0x95ffffff) {
        return 0;
    }
    v121 = *(ptr_u *)(v1 + ((uint64_t)(a2 >> 19) << 3) + 3120);
    if (v121 == NULL) {
        return 0;
    }
    v122 = (a2 >> 5) & 0x3fff;
    if (v122 >= v121->f0x18_16) {
        return 0;
    }
    if (v5 == NULL) {
        return 0;
    }
    v123 = (void *)v121->f0x10_64;
    if (v123 == NULL) {
        return 0;
    }
    v124 = v123 + (v122 << 5);
    v125 = *(uint32_u *)(v124 + 4);
    v126 = (uint64_t)v125 & 0xffff;
    if (v126 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v126 > 4799) {
        return 0;
    }
    v127 = *(ptr_u *)(v1 + (v126 << 3) + 3120);
    if (v127 == NULL) {
        return 0;
    }
    v128 = v127->f0x8_16;
    v129 = v125 >> 16;
    v130 = v128 != 0;
    v131 = v127->f0x48_16 != 0;
    if (v129 >= v128 || (v130 | v131) == 0) {
        return 0;
    }
    v132 = (void *)v127->f0x0_64;
    if (v132 == NULL) {
        return 0;
    }
    v133 = v5->f0x0_32;
    v134 = (uint64_t)v133 & 0xffff;
    if (v134 == 0xffff) {
        v135 = NULL;
    } else if ((uint32_t)v134 > 4799) {
        v135 = NULL;
    } else {
        v136 = *(ptr_u *)(v1 + (v134 << 3) + 3120);
        if (v136 == NULL) {
            v135 = NULL;
        } else {
            v137 = v136->f0x8_16;
            v138 = v133 >> 16;
            v139 = v137 != 0;
            v140 = v136->f0x48_16 != 0;
            if (v138 >= v137 || (v139 | v140) == 0) {
                v135 = NULL;
            } else {
                v135 = (struct s_14006a390_1 *)((uint64_t)v138 * 52 + v136->f0x0_64);
            }
        }
    }
    v141 = *(uint32_u *)v124;
    v142 = (uint64_t)v129 * 52;
    v143 = (uint64_t)v141 & 0xffff;
    if (v143 == 0xffff) {
        v144 = NULL;
    } else if ((uint32_t)v143 > 4799) {
        v144 = NULL;
    } else {
        v145 = *(ptr_u *)(v1 + (v143 << 3) + 3120);
        if (v145 == NULL) {
            v144 = NULL;
        } else {
            v146 = v145->f0x8_16;
            v147 = v141 >> 16;
            v148 = v146 != 0;
            v149 = v145->f0x48_16 != 0;
            if (v147 >= v146 || (v148 | v149) == 0) {
                v144 = NULL;
            } else {
                v144 = (struct s_1452b68c0_45 *)((uint64_t)v147 * 52 + v145->f0x0_64);
            }
        }
    }
    v150 = v144->f0x2c_8;
    v151 = v132 + v142;
    if (v150 != 2) {
        if (v150 == 1) {
            return 0;
        }
        v152 = v144->f0xc_32;
        if ((v152 & 4) != 0 && v5->f0x1b_8 == 1) {
            return 0;
        }
        if ((((v152 & 0x16) != 0) | (v150 < 3)) != 0) {
            v153 = *(uint32_u *)&local_98[4];
            v154 = (uint8_t)v153 >> 1;
            *(uint8_t *)&local_80[28] = v154;
            v155 = ((uint64_t)v153 & 0xffffffffffffff00) | (v154 & 0xf);
            v156 = v155 - 8;
            *(uint64_u *)&local_80[56] = v155;
            v157 = (uint8_t)a2 >> 1;
            *(uint32_u *)&local_80[32] = v156;
            *(uint8_t *)&local_80[40] = v157;
            v158 = ((uint64_t)a2 & 0xffffffffffffff00) | (v157 & 0xf);
            *(uint64_u *)&local_80[48] = v158;
            v159 = v158 - 8;
            *(uint8_t *)&local_80[36] = (uint8_t)sub_144eb5580(v1, v135, v144, v151, v5, v124, (uint8_t)v156, 0, 0);
            *(uint32_u *)&local_98[20] = v159;
            v160 = sub_14509a7f0(v1, v135, v144, v151, v5, v124, (uint8_t)v159, 0);
            v161 = *(uint8_t *)&local_80[32];
            v162 = (int8_t)v160;
            v163 = v162 - v161 < 0;
            if ((int8_t)v160 > v161) {
                v164 = (uint32_t)v5->f0x1b_8 - 1;
                v165 = v162 < v164 ? v162 : v164;
                if (v165 > v161) {
                    v166 = *(uint64_u *)&local_80[56];
                    v167 = v165 + 8;
                    v168 = *(uint32_u *)&local_98[4] & 0xfffbffe0;
                    v169 = (v166 << 1) + 3;
                    v170 = (uint32_t)*(uint8_t *)&local_80[28] & 0xf;
                    for (;;) {
                        v171 = *(uint32_u *)&local_98[4];
                        v172 = *(ptr_u *)&local_98[8];
                        v173 = (v171 >> 18) & 1 ? 0 : ((uint8_t)(v170 + 1) > 15 ? 0 : (v171 > 0x95ffffff ? 0 : v169 | v168));
                        *(uint32_u *)local_98 = v173;
                        sub_1404ab6d0(v172, local_80, local_98);
                        if (*(uint8_t *)&local_80[16] == 1) {
                            v174 = *(uint32_u *)&local_80[12];
                            *(uint32_u *)((uint64_t)(v174 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v174 & 0xf) << 2) + 16) = v173;
                        }
                        v175 = (uint32_t)v170 + 1;
                        v169 = v169 + 2;
                        if (v167 == v175) break;
                        v170 = v175;
                    }
                }
            } else if (v163) {
                v176 = ~(v162 >> 31) & v162;
                if (v176 < v161) {
                    v177 = *(uint32_u *)&local_98[4] & 0xfffbffe0;
                    v178 = ((uint64_t)((uint32_t)*(uint8_t *)&local_80[28] & 0xf) << 1) - 1;
                    v179 = v161;
                    for (;;) {
                        v180 = *(uint32_u *)&local_98[4];
                        v181 = *(ptr_u *)&local_98[8];
                        v182 = v180 > 0x95ffffff ? 0 : ((v180 >> 18) & 1 ? 0 : (uint8_t)v178 | v177);
                        *(uint32_u *)local_98 = v182;
                        sub_1404ab6d0(v181, local_80, local_98);
                        if (*(uint8_t *)&local_80[16] == 1) {
                            v183 = *(uint32_u *)&local_80[12];
                            *(uint32_u *)((uint64_t)(v183 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v183 & 0xf) << 2) + 16) = v182;
                        }
                        v184 = v179 - 1;
                        v178 = v178 - 2;
                        if (v184 <= v176) break;
                        v179 = v184;
                    }
                }
            }
            v185 = *(uint8_t *)&local_80[36];
            v186 = *(uint8_t *)&local_98[20];
            v187 = v185 - (int32_t)v186 < 0;
            if (v185 > v186) {
                v188 = (uint32_t)*(uint8_t *)(v124 + 27) - 1;
                v189 = v185 < v188 ? (int32_t)v185 : v188;
                if (v189 < v186) {
                    v74 = *(ptr_u *)&local_98[8];
                    v75 = v74->f0x4_32 == 0;
                    return !v75;
                }
                v190 = *(uint64_u *)&local_80[48];
                v191 = v189 + 9;
                v192 = a2 & 0xffffffe0;
                v193 = (v190 << 1) + 1;
                v194 = (uint32_t)*(uint8_t *)&local_80[40] & 0xf;
                for (;;) {
                    v195 = *(ptr_u *)&local_98[8];
                    v196 = (a2 >> 18) & 1 ? 0 : ((uint8_t)v194 > 15 ? 0 : v193 | v192);
                    *(uint32_u *)local_98 = v196;
                    sub_1404ab6d0(v195, local_80, local_98);
                    if (*(uint8_t *)&local_80[16] == 1) {
                        v197 = *(uint32_u *)&local_80[12];
                        *(uint32_u *)((uint64_t)(v197 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v197 & 0xf) << 2) + 16) = v196;
                    }
                    v198 = v194 + 1;
                    v193 = v193 + 2;
                    if (v191 == v198) {
                        v74 = *(ptr_u *)&local_98[8];
                        v75 = v74->f0x4_32 == 0;
                        return !v75;
                    }
                    v194 = v198;
                }
            }
            if (!v187) {
                v199 = *(ptr_u *)&local_98[8];
                *(uint32_u *)local_98 = a2;
                sub_1404ab6d0(v199, local_80, local_98);
                if (*(uint8_t *)&local_80[16] != 1) {
                    v74 = *(ptr_u *)&local_98[8];
                    v75 = v74->f0x4_32 == 0;
                    return !v75;
                }
                v200 = *(uint32_u *)&local_80[12];
                *(uint32_u *)((uint64_t)(v200 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v200 & 0xf) << 2) + 16) = a2;
                v74 = *(ptr_u *)&local_98[8];
                v75 = v74->f0x4_32 == 0;
                return !v75;
            }
            v201 = ~((int32_t)v185 >> 31) & v185;
            if (v201 > v186) {
                v74 = *(ptr_u *)&local_98[8];
                v75 = v74->f0x4_32 == 0;
                return !v75;
            }
            v202 = *(uint64_u *)&local_80[48];
            v203 = a2 & 0xffffffe0;
            v204 = (v202 << 1) + 1;
            v205 = (uint32_t)*(uint8_t *)&local_80[40] & 0xf;
            for (;;) {
                v206 = *(ptr_u *)&local_98[8];
                v207 = (a2 >> 18) & 1 ? 0 : ((uint8_t)v205 > 15 ? 0 : v204 | v203);
                *(uint32_u *)local_98 = v207;
                sub_1404ab6d0(v206, local_80, local_98);
                if (*(uint8_t *)&local_80[16] == 1) {
                    v208 = *(uint32_u *)&local_80[12];
                    *(uint32_u *)((uint64_t)(v208 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v208 & 0xf) << 2) + 16) = v207;
                }
                v204 = v204 - 2;
                v209 = (uint32_t)(v205 - 1);
                if ((int32_t)((uint32_t)v205 - 8) <= v201) {
                    v74 = *(ptr_u *)&local_98[8];
                    v75 = v74->f0x4_32 == 0;
                    return !v75;
                }
                v205 = v209;
            }
        }
    } else {
        v210 = v5->f0x1b_8;
        if (v210 == 1 || (v210 == *(uint8_t *)(v124 + 27) && ((uint8_t)(a2 ^ *(uint32_u *)&local_98[4]) & 0x1e) == 0)) {
            return 0;
        }
    }
    v211 = *(uint32_u *)&local_98[4];
    v212 = (((uint8_t)a2 >> 1) & 0xf) - 8;
    v213 = (uint8_t)v211 >> 1;
    v214 = v213 & 0xf;
    v215 = (((uint64_t)v211 & 0xffffffffffffff00) | v214) - 8;
    *(uint32_u *)&local_98[20] = v215;
    v216 = (uint8_t)sub_144eb5580(v1, v135, v144, v151, v5, v124, (uint8_t)v215, 0, 0);
    if (v216 == v212) {
        return 0;
    }
    v217 = v212 - (int32_t)v216;
    if (v212 > v216) {
        v218 = *(int8_t *)&local_98[20];
        v219 = (uint32_t)v5->f0x1b_8 - 1;
        v220 = v217 + v218;
        v221 = v220 >= v219 ? v219 : v220;
        if (v219 <= v218) {
            v74 = *(ptr_u *)&local_98[8];
            v75 = v74->f0x4_32 == 0;
            return !v75;
        }
        v222 = *(uint32_u *)&local_98[4] & 0xfffbffe0;
        v223 = (v214 << 1) + 3;
        v224 = (uint32_t)v218;
        for (;;) {
            v225 = *(uint32_u *)&local_98[4];
            v226 = *(ptr_u *)&local_98[8];
            v227 = (v225 >> 18) & 1 ? 0 : ((uint8_t)(v224 + 9) > 15 ? 0 : (v225 > 0x95ffffff ? 0 : v223 | v222));
            *(uint32_u *)local_98 = v227;
            sub_1404ab6d0(v226, local_80, local_98);
            if (*(uint8_t *)&local_80[16] == 1) {
                v228 = *(uint32_u *)&local_80[12];
                *(uint32_u *)((uint64_t)(v228 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v228 & 0xf) << 2) + 16) = v227;
            }
            v229 = (uint32_t)v224 + 1;
            v223 = v223 + 2;
            if (v229 >= v221) {
                v74 = *(ptr_u *)&local_98[8];
                v75 = v74->f0x4_32 == 0;
                return !v75;
            }
            v224 = (uint32_t)v229;
        }
    }
    v230 = *(int8_t *)&local_98[20];
    v231 = v217 + v230;
    v232 = ~(v231 >> 31) & v231;
    if (v232 >= v230) {
        v74 = *(ptr_u *)&local_98[8];
        v75 = v74->f0x4_32 == 0;
        return !v75;
    }
    v233 = *(uint32_u *)&local_98[4] & 0xfffbffe0;
    v234 = ((uint64_t)((uint32_t)v213 & 0xf) << 1) - 1;
    v235 = v230;
    for (;;) {
        v236 = *(uint32_u *)&local_98[4];
        v237 = *(ptr_u *)&local_98[8];
        v238 = v236 > 0x95ffffff ? 0 : ((v236 >> 18) & 1 ? 0 : (uint8_t)v234 | v233);
        *(uint32_u *)local_98 = v238;
        sub_1404ab6d0(v237, local_80, local_98);
        if (*(uint8_t *)&local_80[16] == 1) {
            v239 = *(uint32_u *)&local_80[12];
            *(uint32_u *)((uint64_t)(v239 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v239 & 0xf) << 2) + 16) = v238;
        }
        v240 = v235 - 1;
        v234 = v234 - 2;
        if (v240 <= v232) {
            v74 = *(ptr_u *)&local_98[8];
            v75 = v74->f0x4_32 == 0;
            return !v75;
        }
        v235 = v240;
    }
}

int8_t sub_1452b78e0(uint32_t a1, struct s_1452b78e0_1 *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18, v19, v23, v24, v26, v27, v30, v31,
        v32, v33, v34, v36, v37, v40, v42, v43, v44, v45, v47, v49, v50, v51, v52, v53, v57, v58, v59,
        v62, v63, v64, v65, v66, v67, v70, v71, v72, v73, v74, v75, v76, v77, v78, v82, v83, v87, v88,
        v89, v90, v95, v96, v98, v99, v101, v106, v109, v110, v111, v112, v114, v115, v118, v120, v121,
        v122, v123, v124, v125, v127, v128, v129, v133, v134, v138, v141, v142, v144, v145, v146, v147,
        v148, v150, v151, v153, v158, v160, v161, v162, v163, v164, v165, v168, v169, v170, v171, v172,
        v173, v174, v175, v178, v179, v180, v181, v182, v183, v184;
    void *v4, *v12, *v15, *v21, *v25, *v28, *v38, *v41, *v54, *v60, *v84, *v100, *v102, *v104, *v105,
        *v107, *v108, *v116, *v119, *v126, *v136, *v137, *v140, *v152, *v156, *v159, *v187, *v188;
    uint128_t v9, v13, v35, v39, v55, v56, v61, v69, v81, v94, v113, v117, v157, v176, v177;
    uint64_t v20, v22, v48, v68, v79, v80, v85, v86, v91, v92, v93, v97, v103, v130, v131, v132, v135,
        v139, v143, v154, v155, v166, v167, v185, v186;
    bool v29, v46;
    uint8_t v149;
    uint8_t local_108[68];
    uint8_t local_c4[12];
    uint8_t local_b8[16];
    uint8_t local_98[8];

    v1 = *(uint32_u *)&g_14a02e320;
    v2 = a1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v3 = 0;
    } else if ((~a1 & 0x7fff) != 0) {
        v4 = *(ptr_u *)&g_14a02e328;
        v5 = v1 - 1;
        v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = v4 + (uint64_t)v11 * 1232;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                for (;;) {
                    v17 = ctz32(v16);
                    v18 = *(uint32_u *)(v15 + (uint64_t)v17 * 76);
                    if (__builtin_expect(!!(v18 == a1 && (v18 & 0x7fff) != 0x7fff), 0)) {
                        v19 = (v11 << 4) | v17;
                        if (__builtin_expect(!!(v19 == -1), 0)) {
                            v3 = 0;
                            goto L_b2;
                        }
                        v20 = (uint64_t)(v17 & 0xf) * 76;
                        v21 = v4 + (uint64_t)(v19 >> 4) * 1232;
                        sub_14082ab50(local_b8, a1);
                        v22 = v20 + (uint64_t)v21;
                        v23 = *(uint32_u *)(v22 + 24);
                        if (__builtin_expect(!!(v23 == 0), 0)) {
                            v3 = 0;
                            goto L_b2;
                        }
                        v24 = *(uint32_u *)local_b8;
                        *(uint32_u *)&local_108[32] = a1;
                        *(uint64_u *)&local_108[56] = v22 + ((uint64_t)v23 << 2) + 28;
                        *(uint32_u *)&local_108[64] = v24;
                        v25 = (void *)(v22 + 28);
                        v3 = 0;
                        for (;;) {
                            v26 = *(uint32_u *)v25;
                            v27 = *(uint32_u *)&g_14a02e310;
                            v28 = *(ptr_u *)&g_14a02e318;
                            v29 = v27 == 0;
                            if (__builtin_expect(!!(v29 || ((uint8_t)v26 & 1) == 0), 0)) {
                                v30 = 0xffffffff;
                            } else {
                                v31 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
                                v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
                                v33 = (v32 >> 16) ^ v32;
                                v34 = v27 - 1;
                                v35 = (uint8_t)v33 & 0x7f;
                                v36 = v33 >> 7;
                                for (;;) {
                                    v37 = v36 & v34;
                                    v38 = v28 + (uint64_t)v37 * 1168;
                                    v39 = *(uint128_t *)v38;
                                    v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v40 != 0), 0)) {
                                        v41 = v38 + 16;
                                        v42 = (uint16_t)v40;
                                        for (;;) {
                                            v43 = ctz32(v42);
                                            v44 = *(uint32_u *)(v41 + (uint64_t)v43 * 72);
                                            if (__builtin_expect(!!(v44 == v26 && (v44 & 1) != 0), 1)) {
                                                v30 = v43 | (v37 << 4);
                                                goto break_b59;
                                            }
                                            v45 = (v42 - 1) & v42;
                                            if (v45 == 0) break;
                                            v42 = v45;
                                        }
                                    }
                                    if (__builtin_expect(!!(movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0), 0)) {
                                        v30 = 0xffffffff;
                                        break;
                                    }
                                    v36 = v37 + 1;
                                }
                            }
                        break_b59:
                            v46 = v30 == -1;
                            v47 = a2->f0x0_32;
                            v48 = v46 ? 0 : (v46 ? 0 : (uint64_t)(v30 >> 4) * 1168 + (uint64_t)v28 + (uint64_t)(v30 & 0xf) * 72 + 16) + 8;
                            if (v47 != 0 && ((uint8_t)v26 & 1) != 0) {
                                v49 = v47 - 1;
                                *(uint32_u *)&local_108[36] = v49;
                                v50 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
                                v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                                v52 = (v51 >> 16) ^ v51;
                                v53 = v52 >> 7;
                                v54 = (void *)a2 + 16;
                                *(ptr_u *)&local_108[40] = v54;
                                v55 = (uint8_t)v52 & 0x7f;
                                v56 = v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                v57 = v53;
                                v58 = v49;
                                for (;;) {
                                    v59 = v57 & v58;
                                    v60 = v54 + (uint64_t)v59 * 80;
                                    v61 = *(uint128_t *)v60;
                                    v62 = movemask8x16(v_eq8x16(v61, v56));
                                    if (__builtin_expect(!!(v62 != 0), 1)) {
                                        v63 = (uint16_t)v62;
                                        for (;;) {
                                            v64 = ctz32(v63);
                                            v65 = *(uint32_u *)(v60 + ((uint64_t)v64 << 2) + 16);
                                            if (v65 == v26) {
                                                if (__builtin_expect(!!((v65 & 1) != 0), 0)) {
                                                    if ((v64 | (v59 << 4)) == -1) goto break_b61;
                                                    for (;;) {
                                                        v66 = *(uint32_u *)&local_108[36];
                                                        v2 = *(uint32_u *)&local_108[32];
                                                        v67 = v53 & v66;
                                                        v68 = *(uint64_u *)&local_108[40] + (uint64_t)v67 * 80;
                                                        v69 = *(uint128_t *)v68;
                                                        v70 = movemask8x16(v_eq8x16(v69, v56));
                                                        if (v70 != 0) {
                                                            v71 = (uint16_t)v70;
                                                            for (;;) {
                                                                v72 = ctz32(v71);
                                                                v73 = *(uint32_u *)(v68 + ((uint64_t)v72 << 2) + 16);
                                                                if (__builtin_expect(!!(v73 == v26 && (v73 & 1) != 0), 1)) {
                                                                    v74 = (v67 << 4) | v72;
                                                                    if (v74 == -1) {
                                                                        *(uint32_u *)(local_108 + ((uint64_t)v3 << 2) + 112) = v26;
                                                                        v3 = v3 + 1;
                                                                        goto L_b69;
                                                                    }
                                                                    v75 = v74 >> 4;
                                                                    v76 = v75;
                                                                    v77 = v72 & 0xf;
                                                                    v78 = v66;
                                                                    for (;;) {
                                                                        v79 = v75;
                                                                        v80 = *(uint64_u *)&local_108[40] + v79 * 80;
                                                                        v81 = *(uint128_t *)v80;
                                                                        v82 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                                                                        v83 = v82 == 0 ? 16 : ctz32(v82);
                                                                        if (__builtin_expect(!!(v75 != v76), 1)) {
                                                                            *(uint64_u *)&local_c4[4] = v80;
                                                                            *(uint32_u *)&local_108[52] = v3;
                                                                            if (v83 == 0) {
                                                                                v84 = *(ptr_u *)&local_108[40];
                                                                                v3 = *(uint32_u *)&local_108[52];
                                                                                break;
                                                                            }
                                                                            v85 = 0;
                                                                            for (;;) {
                                                                                v86 = v85 << 2;
                                                                                v87 = *(uint32_u *)(*(uint64_u *)&local_c4[4] + v86 + 16);
                                                                                v88 = ((v87 >> 16) ^ v87) * 0x85ebca6b;
                                                                                v89 = ((v88 >> 13) ^ v88) * 0xc2b2ae35;
                                                                                v90 = ((v89 >> 7) ^ (v89 >> 23)) & *(uint32_u *)&local_108[36];
                                                                                if (v76 - v90 + (v76 < v90 ? v47 : 0) <= (v75 < v90 ? v47 : 0) + (v75 - v90)) break;
                                                                                v85 = v85 + 1;
                                                                                if (v83 == v85) {
                                                                                    v91 = v83;
                                                                                    v78 = *(uint32_u *)&local_108[36];
                                                                                    v3 = *(uint32_u *)&local_108[52];
                                                                                    v84 = *(ptr_u *)&local_108[40];
                                                                                    goto L_b115;
                                                                                }
                                                                            }
                                                                            v80 = *(uint64_u *)&local_c4[4];
                                                                            v92 = v77;
                                                                            v3 = *(uint32_u *)&local_108[52];
                                                                            v78 = *(uint32_u *)&local_108[36];
                                                                            v93 = (uint64_t)v76 * 80 + *(uint64_u *)&local_108[40];
                                                                            *(uint8_t *)(v92 + v93) = *(uint8_t *)(v80 + v85);
                                                                            *(uint32_u *)(v93 + (v92 << 2) + 16) = *(uint32_u *)(v80 + v86 + 16);
                                                                            v94 = *(uint128_t *)v80;
                                                                            v95 = movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0));
                                                                            v91 = v95 != 0 ? ctz32(v95) : 16;
                                                                        } else {
                                                                            v91 = v83;
                                                                            v85 = v77;
                                                                        }
                                                                        v84 = *(ptr_u *)&local_108[40];
                                                                        v96 = v91 - 1;
                                                                        if (v96 != (uint32_t)v85) {
                                                                            v97 = (uint32_t)v85;
                                                                            *(uint8_t *)(v80 + v97) = *(uint8_t *)(v80 + v96);
                                                                            *(uint32_u *)(v80 + (v97 << 2) + 16) = *(uint32_u *)(v80 + ((uint64_t)v96 << 2) + 16);
                                                                            v76 = v79;
                                                                            v77 = v96;
                                                                            v84 = *(ptr_u *)&local_108[40];
                                                                        } else {
                                                                            v76 = v79;
                                                                            v77 = v85;
                                                                        }
                                                                    L_b115:
                                                                        if ((uint32_t)v91 != 16) break;
                                                                        v75 = (v75 + 1) & v78;
                                                                    }
                                                                    *(uint8_t *)(v84 + (uint64_t)v76 * 80 + v77) = 128;
                                                                    a2->f0x4_32 = a2->f0x4_32 - 1;
                                                                    *(uint32_u *)(local_108 + ((uint64_t)v3 << 2) + 112) = v26;
                                                                    v3 = v3 + 1;
                                                                    goto L_b69;
                                                                }
                                                                v98 = (v71 - 1) & v71;
                                                                if (v98 == 0) break;
                                                                v71 = v98;
                                                            }
                                                        }
                                                        if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) break;
                                                        v53 = v67 + 1;
                                                    }
                                                    *(uint32_u *)(local_108 + ((uint64_t)v3 << 2) + 112) = v26;
                                                    v3 = v3 + 1;
                                                    goto L_b69;
                                                }
                                            }
                                            v99 = (v63 - 1) & v63;
                                            if (v99 == 0) break;
                                            v63 = v99;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) break;
                                    v57 = v59 + 1;
                                    v58 = *(uint32_u *)&local_108[36];
                                    v54 = *(ptr_u *)&local_108[40];
                                }
                            }
                        break_b61:
                            if (*(uint32_u *)&local_108[64] == v26) {
                                v2 = *(uint32_u *)&local_108[32];
                            } else {
                                v100 = (void *)(v48 + 4);
                                v101 = *(uint32_u *)v100;
                                if (v101 != 0) {
                                    v102 = *(ptr_u *)(v48 + 8);
                                    v3 = v3;
                                    v103 = (uint64_t)v101 << 2;
                                    v104 = v102 + v103;
                                    v105 = v102;
                                    for (;;) {
                                        if (*(uint32_u *)v105 == *(uint32_u *)&local_108[32]) {
                                            v106 = ((uint64_t)v105 - (uint64_t)v102) >> 2;
                                            break;
                                        }
                                        if (v103 == 4) {
                                            v106 = 0xffffffff;
                                            break;
                                        }
                                        v105 = v105 + 4;
                                        v103 = v103 - 4;
                                    }
                                    if (v101 != 1) {
                                        v107 = v102 + ((uint64_t)v106 << 2);
                                        v108 = v107 + 4;
                                        memmove(v107, v108, v104 - (uint64_t)v108);
                                        *(uint32_u *)v100 = *(uint32_u *)v100 - 1;
                                        v2 = *(uint32_u *)&local_108[32];
                                        goto L_b69;
                                    }
                                }
                                if (__builtin_expect(!!(v29), 1)) {
                                    v2 = *(uint32_u *)&local_108[32];
                                } else {
                                    v2 = *(uint32_u *)&local_108[32];
                                    if (((uint8_t)v26 & 1) != 0) {
                                        v109 = v27 - 1;
                                        v110 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
                                        v111 = ((v110 >> 13) ^ v110) * 0xc2b2ae35;
                                        v112 = (v111 >> 16) ^ v111;
                                        v113 = (uint8_t)v112 & 0x7f;
                                        v114 = v112 >> 7;
                                        for (;;) {
                                            v115 = v114 & v109;
                                            v116 = v28 + (uint64_t)v115 * 1168;
                                            v117 = *(uint128_t *)v116;
                                            v118 = movemask8x16(v_eq8x16(v117, v_shuffle8x16(v113, v113, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v118 != 0) {
                                                v119 = v116 + 16;
                                                v120 = (uint16_t)v118;
                                                for (;;) {
                                                    v121 = ctz32(v120);
                                                    v122 = *(uint32_u *)(v119 + (uint64_t)v121 * 72);
                                                    if (__builtin_expect(!!(v122 == v26 && (v122 & 1) != 0), 1)) {
                                                        v123 = v121 | (v115 << 4);
                                                        if (v123 == -1) goto L_b69;
                                                        sub_1452b8740(v123);
                                                        goto L_b69;
                                                    }
                                                    v124 = (v120 - 1) & v120;
                                                    if (v124 == 0) break;
                                                    v120 = v124;
                                                }
                                            }
                                            if (movemask8x16(v_select8x16(v117, v_neg8x16(v117), v117) & v_ne8x16(v117, 0)) != 0) break;
                                            v114 = v115 + 1;
                                        }
                                    }
                                }
                            }
                        L_b69:
                            v25 = v25 + 4;
                            if ((uint64_t)v25 == *(uint64_u *)&local_108[56]) goto L_b2;
                        }
                    }
                    v125 = (v16 - 1) & v16;
                    if (v125 == 0) break;
                    v16 = v125;
                }
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v3 = 0;
    } else {
        v3 = 0;
    }
L_b2:
    v126 = (void *)a2 + 16;
    v127 = a2->f0x0_32 << 4;
    if (v127 == 0) {
        v128 = 0;
    } else {
        v128 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v126 + (uint64_t)(v128 >> 4) * 80 + (v128 & 0xf)))) break;
            v129 = v128 + 1;
            if (v127 == v129) {
                v128 = v127;
                break;
            }
            v128 = v129;
        }
    }
    v130 = (uint64_t)v127 * 5;
    v131 = (uint64_t)(v128 >> 4) * 80 + ((uint64_t)(v128 & 0xf) << 2);
    if (__builtin_expect(!!(v131 != v130), 0)) {
        *(uint64_u *)&local_108[56] = v130 + 16;
        v132 = v131 + 16;
        for (;;) {
            v133 = *(uint32_u *)(v126 + v132);
            *(uint32_u *)local_c4 = v133;
            sub_1452b84c0(local_b8, local_c4);
            v134 = *(uint32_u *)&local_b8[12];
            v135 = (uint64_t)(v134 >> 4) * 1168 + *(uint64_u *)local_b8 + (uint64_t)(v134 & 0xf) * 72;
            v136 = (void *)(v135 + 24);
            v137 = (void *)(v135 + 28);
            v138 = *(uint32_u *)v137;
            if (v138 == *(uint32_u *)v136) {
                sub_144a5d340(v136, (v138 < 2 ? 1 : v138 >> 1) + v138);
                v139 = *(uint32_u *)v137;
            } else {
                v139 = v138;
            }
            v140 = *(ptr_u *)(v135 + 32);
            *(uint32_u *)v137 = v139 + 1;
            v141 = v2;
            *(uint32_u *)(v140 + ((uint64_t)(uint32_t)v139 << 2)) = v2;
            *(uint32_u *)(local_108 + ((uint64_t)v3 << 2) + 112) = v133;
            if (__builtin_expect(!!(v128 == v127), 0)) {
                v142 = v127;
                goto continue_b17;
            }
            v142 = v128 + 1;
            for (;;) {
                if (v142 >= v127) {
                    if (__builtin_expect(!!(v142 == v127), 1)) {
                        v142 = v127;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v126 + (uint64_t)(v142 >> 4) * 80 + (v142 & 0xf)))) break;
                v142 = v142 + 1;
            }
        continue_b17:
            v3 = v3 + 1;
            v132 = (uint64_t)(v142 >> 4) * 80 + ((uint64_t)(v142 & 0xf) << 2) + 16;
            if (v132 != *(uint64_u *)&local_108[56]) {
                v2 = v141;
                v128 = v142;
            } else {
                v2 = v141;
                break;
            }
        }
    }
    if (!(v3 == 0)) {
        v144 = v2 & 0x7fff;
        v145 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v146 = ((v145 >> 13) ^ v145) * 0xc2b2ae35;
        v147 = (v146 >> 16) ^ v146;
        v148 = v147 >> 7;
        v149 = (uint8_t)v147 & 0x7f;
        for (;;) {
            v150 = *(uint32_u *)&g_14a02e320;
            if (__builtin_expect(!!(v150 == 0), 1)) {
                v151 = 0;
            } else {
                v152 = *(ptr_u *)&g_14a02e328;
                v153 = v150 - 1;
                v154 = v148 & v153;
                if (__builtin_expect(!!(v144 != 0x7fff), 0)) {
                    for (;;) {
                        v155 = (uint32_t)v154;
                        v156 = v152 + v155 * 1232;
                        v157 = *(uint128_t *)v156;
                        v158 = movemask8x16(v_eq8x16(v157, v_shuffle8x16((uint128_t)v149, (uint128_t)v149, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v158 != 0) {
                            v159 = v156 + 16;
                            v160 = (uint16_t)v158;
                            for (;;) {
                                v161 = ctz32(v160);
                                v162 = *(uint32_u *)(v159 + (uint64_t)v161 * 76);
                                if (__builtin_expect(!!((~v162 & 0x7fff) != 0 && v162 == v2), 1)) {
                                    v163 = v150 << 4;
                                    v164 = v161 | ((uint32_t)v154 << 4);
                                    if (v164 == v163) {
                                        v165 = v163;
                                        v3 = v3;
                                        v166 = v165 & 0xf;
                                        v167 = v165 >> 4;
                                        v168 = *(uint32_u *)(v152 + v167 * 1232 + v166 * 76 + 20);
                                        goto break_b42;
                                    }
                                    v3 = v3;
                                    v169 = v164;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(v152 + (uint64_t)(v169 >> 4) * 1232 + (v169 & 0xf)))) goto continue_1452b8386;
                                        v170 = v169;
                                        v166 = v170 & 0xf;
                                        v167 = v170 >> 4;
                                        v168 = *(uint32_u *)(v152 + v167 * 1232 + v166 * 76 + 20);
                                        goto break_b42;
                                    continue_1452b8386:
                                        v171 = v169 + 1;
                                        v169 = v171;
                                    } while (v163 != v169);
                                    v172 = v163;
                                    v166 = v172 & 0xf;
                                    v167 = v172 >> 4;
                                    v168 = *(uint32_u *)(v152 + v167 * 1232 + v166 * 76 + 20);
                                    goto break_b42;
                                }
                                v173 = (v160 - 1) & v160;
                                v2 = v2;
                                v3 = v3;
                                if (v173 == 0) break;
                                v160 = v173;
                            }
                        }
                        v174 = movemask8x16(v_select8x16(v157, v_neg8x16(v157), v157) & v_ne8x16(v157, 0));
                        if (v174 != 0) {
                            v175 = v174;
                            break;
                        }
                        v154 = ((uint32_t)v154 + 1) & v153;
                    }
                } else {
                    v176 = *(uint128_t *)(v152 + v154 * 1232);
                    v175 = movemask8x16(v_select8x16(v176, v_neg8x16(v176), v176) & v_ne8x16(v176, 0));
                    v155 = v154;
                    while (v175 == 0) {
                        v154 = ((uint32_t)v154 + 1) & v153;
                        v177 = *(uint128_t *)(v152 + v154 * 1232);
                        v175 = movemask8x16(v_select8x16(v177, v_neg8x16(v177), v177) & v_ne8x16(v177, 0));
                        v155 = v154;
                    }
                }
                v178 = *(uint32_u *)&g_14a02e324;
                if (__builtin_expect(!!(v178 != v150 * 1392 / 100), 0)) {
                    v179 = ctz32(v175);
                    v180 = v150 << 4;
                    v181 = ((uint32_t)v154 << 4) | v179;
                    *(uint8_t *)(v152 + v155 * 1232 + v179) = v149;
                    *(uint32_u *)&g_14a02e324 = v178 + 1;
                    if (v181 == v180) {
                        v182 = v180;
                    } else {
                        v183 = v181;
                        do {
                    if (__builtin_expect(!!(v181 == v180), 0)) {
                                v182 = v183;
                                goto L_b41;
                            }
                            v184 = v183 + 1;
                            v183 = v184;
                        } while (v180 != v183);
                        v182 = v180;
                    }
                L_b41:
                    v166 = v182 & 0xf;
                    v167 = v182 >> 4;
                    v185 = v166 * 76 + (v167 * 1232 + (uint64_t)v152);
                    *(uint32_u *)(v185 + 16) = v2;
                    *(uint64_u *)(v185 + 20) = 16;
                    v168 = 16;
                    break;
                }
                v151 = v178;
            }
            sub_1404ad8b0(v151 << 1);
        }
    break_b42:
        v186 = v166 * 76 + ((uint64_t)v152 + v167 * 1232);
        v187 = (void *)(v186 + 20);
        if (v168 < v3) {
            *(uint32_u *)v187 = v3;
        }
        v188 = (void *)(v186 + 28);
        if (v3 != 1) {
            if (v3 != 2) {
                memcpy(v188, local_98, (uint64_t)v3 << 2);
            } else {
                *(uint64_u *)v188 = *(uint64_u *)local_98;
            }
        } else {
            *(uint32_u *)v188 = *(uint32_u *)local_98;
        }
        *(uint32_u *)(v186 + 24) = v3;
    } else {
        v143 = sub_144a5d3b0(v2);
        if ((uint32_t)v143 != -1) {
            sub_1404aca80((uint32_t)v143);
        }
    }
    return v3 != 0;
}

void sub_1452b84c0(struct s_1452b84c0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v29,
        v30, v31, v32, v33, v34, v35;
    void *v6, *v12, *v15;
    uint8_t v9;
    uint64_t v10, v11, v36;
    uint128_t v13, v27, v28;

    for (;;) {
        v1 = *(uint32_u *)&g_14a02e310;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = *(ptr_u *)&g_14a02e318;
            v7 = (v5 >> 16) ^ v5;
            v8 = v1 - 1;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v8;
            if (((uint8_t)v3 & 1) != 0) {
                for (;;) {
                    v11 = (uint32_t)v10;
                    v12 = v6 + v11 * 1168;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = v12 + 16;
                        v16 = (uint16_t)v14;
                        for (;;) {
                            v17 = ctz32(v16);
                            v18 = *(uint32_u *)(v15 + (uint64_t)v17 * 72);
                            if (((v18 != v3) | (((uint8_t)v18 & 1) == 0)) == 0) {
                                v19 = v1 << 4;
                                v20 = v17 | ((uint32_t)v10 << 4);
                                if (v20 == v19) {
                                    v21 = v19;
                                } else {
                                    v22 = v20;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v22 >> 4) * 1168 + (v22 & 0xf)))) {
                                            v21 = v22;
                                            goto L_b24;
                                        }
                                        v23 = v22 + 1;
                                        v22 = v23;
                                    } while (v19 != v22);
                                    v21 = v19;
                                }
                            L_b24:
                                a1->f0x8_32 = v19;
                                a1->f0xc_32 = v21;
                                a1->f0x10_8 = 0;
                                a1->f0x0_64 = (uint64_t)v6;
                                return;
                            }
                            v24 = (v16 - 1) & v16;
                            if (v24 == 0) break;
                            v16 = v24;
                        }
                    }
                    v25 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                    if (v25 != 0) {
                        v26 = v25;
                        break;
                    }
                    v10 = ((uint32_t)v10 + 1) & v8;
                }
            } else {
                v27 = *(uint128_t *)(v6 + v10 * 1168);
                v26 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                v11 = v10;
                while (v26 == 0) {
                    v10 = ((uint32_t)v10 + 1) & v8;
                    v28 = *(uint128_t *)(v6 + v10 * 1168);
                    v26 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                    v11 = v10;
                }
            }
            v29 = *(uint32_u *)&g_14a02e314;
            if (v29 != v1 * 1392 / 100) {
                v30 = ctz32(v26);
                v31 = v1 << 4;
                v32 = ((uint32_t)v10 << 4) | v30;
                *(uint8_t *)(v6 + v11 * 1168 + v30) = v9;
                *(uint32_u *)&g_14a02e314 = v29 + 1;
                if (v32 == v31) {
                    v33 = v31;
                } else {
                    v34 = v32;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v34 >> 4) * 1168 + (v34 & 0xf)))) {
                            v33 = v34;
                            goto L_b14;
                        }
                        v35 = v34 + 1;
                        v34 = v35;
                    } while (v31 != v34);
                    v33 = v31;
                }
            L_b14:
                a1->f0x0_64 = (uint64_t)v6;
                a1->f0x8_32 = v31;
                a1->f0xc_32 = v33;
                a1->f0x10_8 = 1;
                v36 = (uint64_t)(v33 >> 4) * 1168 + (uint64_t)v6 + (uint64_t)(v33 & 0xf) * 72;
                *(uint32_u *)(v36 + 16) = *(uint32_u *)a2;
                *(uint64_u *)(v36 + 32) = v36 + 40;
                *(uint64_u *)(v36 + 24) = 12;
                break;
            }
            v2 = v29;
        }
        sub_1407957e0(v2 << 1);
    }
    return;
}
