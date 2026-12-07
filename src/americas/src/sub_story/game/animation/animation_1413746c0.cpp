#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1413746c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/peds/peds_1403e3090.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_140a2bba0.h"
#include "americas/src/sub_story/game/animation/animation_1413753c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

void *sub_1413746c0(struct s_1413746c0_0 *a1, uint64_t a2)
{
    struct s_1413746c0_32 *v1, *v48;
    void *v2, *v11, *v12, *v17, *v18, *v20, *v21, *v40, *v41, *v49, *v53, *v58, *v62, *v67, *v68, *v73,
        *v74, *v75, *v83, *v88, *v91, *v100;
    uint64_t v3, v6, v7, v24, v25, v38, v42, v43, v44, v45, v50, v51, v52, v82, v84, v87, v89, v101, v108;
    uint8_t v4, v5, v9, v47, v61, v76, v80, v81, v90, v93, v98, v106;
    uint32_t v8, v10, v13, v15, v16, v19, v23, v54, v56, v57, v63, v64, v65, v66, v69, v71, v72, v78,
        v79, v85, v86, v95, v96, v99, v103, v104;
    struct s_1413746c0_33 *v14;
    struct s_1413746c0_35 *v22;
    uint128_t v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    struct s_1413746c0_37 *v37;
    struct s_140871920_16 *v39;
    struct s_1413746c0_34 *v46;
    struct s_1413746c0_39 *v55;
    struct s_1413746c0_40 *v59;
    struct s_140872830_2 *v60;
    struct s_1413746c0_41 *v70;
    struct s_1413746c0_42 *v77;
    struct s_140871920_16 *v92;
    struct s_1413746c0_44 *v94;
    struct s_1413750e0_0 *v97;
    struct s_140871920_16 *v102;
    struct s_1450cb0e0_0 *v105;
    struct s_1450cb0e0_0 *v107;
    uint64_t local_390;
    uint64_t local_388;
    uint32_t local_37c;
    uint64_t local_378;
    uint64_t local_370;
    uint64_t local_368;
    uint64_t local_360;
    uint64_t local_358;
    uint64_t local_350;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_308[16];
    uint64_t local_208;
    uint64_t local_1c8;
    uint64_t local_c8;

    v1 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 8));
    v2 = ((char *)((void *)a1)) + 2312;
    local_368 = a2;
    local_388 = (uint64_t)a1;
    local_378 = (uint64_t)a1 + 3520;
    local_350 = (uint64_t)&local_208;
    local_358 = (uint64_t)&local_c8;
    for (;;) {
        if (__builtin_expect(!!(a1->f0x4_32 == 0 && (a1->f0xdd7_8 & 1) == 0), 0)) {
            v3 = 0;
            break;
        }
        ((struct class_14629fb30 *)((struct class_14629fb30 *)&local_1c8))->ctor(((struct s_1400016d0_33 *)(local_368)));
        sub_14082e1f0(((struct class_14626cb90 *)(&local_1c8)), -1.0f);
        v4 = a1->f0xdd7_8;
        v5 = v4;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v6 = 0;
            v7 = (uint64_t)&local_1c8;
        } else {
            v8 = a1->f0x4_32;
            if (__builtin_expect(!!(v8 == 0), 0)) {
                if (v4 == 0) {
                    v6 = 0;
                    v7 = (uint64_t)&local_1c8;
                    a1->f0x4_32 = 0;
                } else {
                    v6 = 0;
                    v7 = (uint64_t)&local_1c8;
                }
            } else {
                local_390 = 0;
                v7 = 0;
                v9 = 0;
                v10 = v8;
                do {
                    v11 = ((char *)((void *)v1)) + v7 * 48;
                    v12 = ((char *)(v2)) + (uint64_t)*(uint8_t *)(((char *)(v11)) + 40) * 400;
                    v13 = *(uint32_u *)(((char *)(v12)) + 392);
                    if (v13 == 0x1ffff) goto continue_b12;
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec958));
                    v15 = v13 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) != 0) goto continue_b12;
                    if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b12;
                    v17 = (void *)v14->f0x0_64;
                    if (v17 == NULL) goto continue_b12;
                    v18 = ((char *)(v11)) + 32;
                    v19 = *(uint32_u *)v18;
                    if (v19 == 4) {
                        v20 = ((char *)(v17)) + v15 * v14->f0x8_32;
                        local_338 = *(uint128_t *)(((char *)(v20)) + 112);
                        sub_144dc3790(&local_338, local_308);
                        v21 = (void *)local_388;
                        v22 = ((struct s_14003aff0_32 *)(*(ptr_u *)v11));
                        *(uint8_t *)(((char *)(v21)) + 3540) = *(uint8_t *)(((char *)(v12)) + 396);
                        v23 = v22->f0x20_32;
                        v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v23 << 4);
                        if (*(uint16_u *)(v24 + 8) != (uint16_t)(v23 >> 16)) {
                            *(uint8_t *)(((char *)(v21)) + 3542) = 0;
                            *(uint128_t *)local_378 = *(uint128_t *)local_308;
                        } else {
                            v25 = *(uint64_u *)v24;
                            *(uint8_t *)(((char *)(v21)) + 3542) = v25 != 0;
                            if (v25 == 0) {
                                *(uint128_t *)local_378 = *(uint128_t *)local_308;
                            } else {
                                v26 = *(uint128_t *)(((char *)(v20)) + 80);
                                v27 = *(uint128_t *)v22;
                                v28 = v_fsub32x4(v27, *(uint128_u *)local_308);
                                v29 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                v32 = rsqrtps(v31);
                                v33 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                v36 = rsqrtps(v35);
                                *(uint128_t *)local_378 = v_fmuladd32x4(u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v35), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v28), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v26)), v27);
                                v37 = (struct s_1413746c0_37 *)sub_14540d1f0(v22->f0x20_32);
                                if (__builtin_expect(!!(v37 != NULL && v37->f0x30_8 == 3), 0)) {
                                    v38 = sub_14506d5a0(v37->f0x9c_32);
                                    local_390 = (uint64_t)v37;
                                    if ((uint8_t)v38 != 0) {
                                        v39 = (struct s_140871920_16 *)sub_140871920(((struct class_14625c0a0 *)(&local_1c8)));
                                        sub_140871790(v37->f0x9c_32, v39);
                                    }
                                } else {
                                    local_390 = 0;
                                }
                            }
                        }
                        sub_144e71130(*(uint32_u *)(((char *)(v11)) + 24));
                        *(uint16_u *)(((char *)(v11)) + 30) = 0;
                        *(uint32_u *)v18 = 0;
                        v40 = *(ptr_u *)v11;
                        if (v40 != NULL) {
                            v41 = ((char *)(v11)) + 28;
                            memset(v40, 0, (uint32_t)*(uint16_u *)v41 << 6);
                            if (*(uint16_u *)v41 != 0) {
                                v42 = 0;
                                v43 = 42;
                                do {
                                    v42 = v42 + 1;
                                    v44 = *(uint64_u *)v11 + v43;
                                    *(uint64_u *)(v44 - 10) = 0xffffffff00000000;
                                    *(uint8_t *)v44 = 0;
                                    *(uint16_u *)(v44 - 2) = 0xffff;
                                    v43 = v43 + 64;
                                } while (v42 < *(uint16_u *)v41);
                            }
                        }
                        v6 = local_390;
                        if (*(uint32_u *)(((char *)(v12)) + 4) != 0) {
                            a1 = (struct s_1413746c0_0 *)local_388;
                            a1->f0xdd7_8 = 1;
                            v5 = 1;
                            goto L_b70;
                        }
                        v10 = *(uint32_u *)(local_388 + 4);
                    } else {
                        v9 = v9 | (v19 == 3);
                    }
                continue_b12:
                    v7 = v7 + 1;
                    v45 = v10;
                } while (v7 < v45);
                v46 = (struct s_1413746c0_34 *)local_388;
                v47 = v46->f0xdd7_8;
                v5 = v47;
                if ((v9 & 1) != 0) {
                    v6 = local_390;
                    a1 = (struct s_1413746c0_0 *)local_388;
                } else if ((v47 & 1) != 0) {
                    v6 = local_390;
                    a1 = (struct s_1413746c0_0 *)local_388;
                } else {
                    a1 = (struct s_1413746c0_0 *)local_388;
                    if (__builtin_expect(!!(v10 != 0), 0)) {
                        v7 = (uint64_t)a1 + v45 * 48 + 8;
                        v48 = v1;
                        do {
                            sub_144e71130(v48->f0x18_32);
                            v48->f0x1e_16 = 0;
                            v48->f0x20_32 = 0;
                            v49 = (void *)v48->f0x0_64;
                            if (v49 == NULL) goto continue_b77;
                            memset(v49, 0, (uint32_t)v48->f0x1c_16 << 6);
                            if (v48->f0x1c_16 == 0) goto continue_b77;
                            v50 = 0;
                            v51 = 42;
                            do {
                                v50 = v50 + 1;
                                v52 = v48->f0x0_64 + v51;
                                *(uint64_u *)(v52 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v52 = 0;
                                *(uint16_u *)(v52 - 2) = 0xffff;
                                v51 = v51 + 64;
                            } while (v50 < v48->f0x1c_16);
                        continue_b77:
                            sub_144e510e0(v48);
                            v48 = ((struct class_1463708a0 *)(((char *)((void *)v48)) + 48));
                        } while ((uint64_t)v48 != v7);
                        v5 = a1->f0xdd7_8;
                    }
                    v6 = local_390;
                    a1->f0x4_32 = 0;
                }
            }
        }
    L_b70:
        if ((v5 & 1) != 0) {
            local_390 = v6;
            v53 = ((char *)(v2)) + (uint64_t)a1->f0xdd4_8 * 400;
            v54 = *(uint32_u *)(((char *)(v53)) + 392);
            if (v54 != 0x1ffff) {
                v55 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec958));
                v56 = v54 & 0x1ffff;
                v57 = *(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2));
                if ((~v57 & v55->f0x30_32) == 0) {
                    if ((v57 & 0x7fe0000) == (v54 & 0xfffe0000)) {
                        v58 = (void *)v55->f0x0_64;
                        if (v58 != NULL) {
                            v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v58)) + v56 * v55->f0x8_32 + 232)));
                            if (v59 != NULL) {
                                v60 = (struct s_140872830_2 *)local_368;
                                v61 = *(uint8_t *)(((char *)(v53)) + 396);
                                local_328 = *(uint128_t *)local_378;
                                ((struct class_14629f5c0 *)((struct class_14629f5c0 *)local_308))->ctor(v60, &local_328, v61);
                                sub_14082e1f0(((struct class_14626cb90 *)(local_308)), -1.0f);
                                v62 = ((char *)(v53)) + 4;
                                v63 = *(uint32_u *)v62;
                                if (v63 == 0) {
                                    v64 = 0;
                                    v7 = 0;
                                } else {
                                    local_370 = (uint64_t)v59;
                                    v65 = 0;
                                    v64 = 0;
                                    v66 = v63;
                                    for (;;) {
                                        v67 = ((char *)(v53)) + ((uint64_t)v65 << 3);
                                        v68 = ((char *)(v67)) + 8;
                                        v69 = *(uint32_u *)v68;
                                        if (v69 != 0x1ffff) {
                                            v70 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                            v71 = v69 & 0x1ffff;
                                            v72 = *(uint32_u *)(v70->f0x28_64 + ((uint64_t)v71 << 2));
                                            if (__builtin_expect(!!((~v72 & v70->f0x30_32) == 0), 1)) {
                                                if ((v72 & 0x7fe0000) == (v69 & 0xfffe0000)) {
                                                    v73 = (void *)v70->f0x0_64;
                                                    if (__builtin_expect(!!(v73 != NULL), 1)) {
                                                        v74 = ((char *)(v73)) + v71 * v70->f0x8_32;
                                                        if (__builtin_expect(!!((uint64_t)v74 != local_390), 0)) {
                                                            v75 = ((char *)(v67)) + 12;
                                                            v76 = *(uint8_t *)v75;
                                                            local_37c = v64;
                                                            if (__builtin_expect(!!(v76 == 0), 0)) {
                                                                v77 = (struct s_1413746c0_42 *)sub_14067d720(((struct s_1400016d0_33 *)(v74)), v59, 0x400000001000001, 0);
                                                                if (v77 != NULL) {
                                                                    if ((uint8_t)sub_145225720(((struct s_1400016d0_33 *)(v74)), v59->f0x30_8, v59->f0x9c_32, v77) != 0) goto L_b44;
                                                                }
                                                                v78 = atomic_add32((uint64_t)&g_14a952bc8, 1);
                                                                if (v78 > 255) {
                                                                    v79 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
                                                                    v80 = 0;
                                                                    v81 = 2;
                                                                    goto L_b47;
                                                                }
                                                                v82 = v78;
                                                                v83 = (void *)g_14a952bd0;
                                                                v84 = 0x400000001000001;
                                                                sub_14037cfd0(((struct s_140152900_33 *)(((char *)(v83)) + (v82 << 5))), ((struct s_1400016d0_33 *)(v74)), v59, v84);
                                                                v80 = 0;
                                                                v81 = 2;
                                                                goto L_b47;
                                                            }
                                                            local_360 = 0x400000021000401;
                                                            v77 = (struct s_1413746c0_42 *)sub_14067d720(((struct s_1400016d0_33 *)(v74)), v59, 0x400000021000401, 0);
                                                            if (v77 != NULL) {
                                                                if ((uint8_t)sub_145225720(((struct s_1400016d0_33 *)(v74)), v59->f0x30_8, v59->f0x9c_32, v77) != 0) goto L_b44;
                                                            }
                                                            v85 = atomic_add32((uint64_t)&g_14a952bc8, 1);
                                                            if (v85 > 255) {
                                                                v86 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
                                                                v80 = 0;
                                                                v81 = 2;
                                                                goto L_b47;
                                                            }
                                                            v87 = v85;
                                                            v88 = (void *)g_14a952bd0;
                                                            v89 = local_360;
                                                            sub_14037cfd0(((struct s_140152900_33 *)(((char *)(v88)) + (v87 << 5))), ((struct s_1400016d0_33 *)(v74)), v59, v89);
                                                            v80 = 0;
                                                            v81 = 2;
                                                            goto L_b47;
                                                        L_b44:
                                                            v90 = v77->f0x104_8;
                                                            v81 = v90;
                                                            if (((v90 == 2) | (v77->f0xfc_32 != 0)) == 0) {
                                                                v77->f0xfc_32 = *(uint32_u *)&g_14abbef40;
                                                                v77 = ((struct s_14034a970_35 *)(((char *)((void *)v77)) + 252));
                                                            }
                                                            v80 = v90 == 1;
                                                            if (__builtin_expect(!!(v90 == 1 && *(uint8_t *)v75 != 0), 0)) {
                                                                v91 = ((char *)(v74)) + 156;
                                                                if ((uint8_t)sub_14506d5a0(*(uint32_u *)v91) != 0) {
                                                                    v92 = (struct s_140871920_16 *)sub_140871920(((struct class_14625c0a0 *)(&local_1c8)));
                                                                    sub_140871790(*(uint32_u *)v91, v92);
                                                                }
                                                                v66 = *(uint32_u *)v62;
                                                                v64 = local_37c;
                                                                v59 = (struct s_1413746c0_40 *)local_370;
                                                                goto L_b95;
                                                            }
                                                        L_b47:
                                                            if (__builtin_expect(!!(*(uint8_t *)(local_388 + 3542) != 1), 0)) {
                                                                v93 = 0;
                                                            } else {
                                                                local_348 = *(uint128_t *)local_378;
                                                                v94 = (struct s_1413746c0_44 *)sub_141375150(((struct s_1400016d0_33 *)(v74)), &local_348, 0x400000001000001, 0);
                                                                if (v94 == NULL) {
                                                                    v95 = atomic_add32((uint64_t)&g_14a952bc8, 1);
                                                                    if (v95 > 255) {
                                                                        v96 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
                                                                        v97 = (struct s_1413750e0_0 *)__clobbered_rcx;
                                                                    } else {
                                                                        v97 = ((struct s_140152900_33 *)(((char *)((void *)g_14a952bd0)) + ((uint64_t)v95 << 5)));
                                                                        local_318 = *(uint128_t *)local_378;
                                                                        sub_1413750e0(v97, ((struct s_1400016d0_33 *)(v74)), &local_318, 0x400000001000001);
                                                                    }
                                                                    v93 = 2;
                                                                } else {
                                                                    v98 = v94->f0x104_8;
                                                                    v93 = v98;
                                                                    if (__builtin_expect(!!(v94->f0xfc_32 == 0 && v98 != 2), 1)) {
                                                                        v94->f0xfc_32 = *(uint32_u *)&g_14abbef40;
                                                                    }
                                                                }
                                                            }
                                                            if ((~v80 & (v93 != 1)) != 0) {
                                                                v99 = local_37c;
                                                                v64 = ((uint64_t)v99 & 0xffffffffffffff00) | ((uint8_t)v99 | ((v93 == 2) | (v81 == 2)));
                                                                v66 = *(uint32_u *)v62;
                                                                v59 = (struct s_1413746c0_40 *)local_370;
                                                                goto L_b57;
                                                            }
                                                            v100 = ((char *)(v74)) + 156;
                                                            v101 = sub_14506d5a0(*(uint32_u *)v100);
                                                            v64 = local_37c;
                                                            if ((uint8_t)v101 == 0) {
                                                                v66 = *(uint32_u *)v62;
                                                                v59 = (struct s_1413746c0_40 *)local_370;
                                                            } else {
                                                                v102 = (struct s_140871920_16 *)sub_140871920(((struct class_14625c0a0 *)(local_308)));
                                                                sub_140871790(*(uint32_u *)v100, v102);
                                                                v66 = *(uint32_u *)v62;
                                                                v59 = (struct s_1413746c0_40 *)local_370;
                                                            }
                                                        }
                                                    L_b95:
                                                        v103 = v66 - 1;
                                                        if (v103 == v65) {
                                                            *(uint32_u *)v62 = v103;
                                                            v65 = v65 - 1;
                                                            v66 = v103;
                                                        } else {
                                                            *(uint64_u *)v68 = *(uint64_u *)(((char *)(v53)) + ((uint64_t)v103 << 3) + 8);
                                                            *(uint32_u *)v62 = v103;
                                                            v65 = v65 - 1;
                                                            v66 = v103;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    L_b57:
                                        v104 = v65 + 1;
                                        if (__builtin_expect(!!(v104 >= v66), 0)) {
                                            v7 = v104;
                                            a1 = (struct s_1413746c0_0 *)local_388;
                                            break;
                                        }
                                        v65 = v104;
                                    }
                                }
                                *(ptr_u *)local_308 = (void *)&g_1467149b0;
                                v105 = (struct s_1450cb0e0_0 *)local_208;
                                if (v105 != NULL) {
                                    sub_1450cb0e0(v105, ((void *)(local_350)));
                                }
                                local_208 = 0;
                                ((struct class_146209880 *)((struct class_146209880 *)local_308))->dtor();
                                if (((uint8_t)v64 & 1) != 0) {
                                    v106 = 0;
                                    goto L_b66;
                                }
                            }
                        }
                    }
                }
            }
            a1->f0xdd7_8 = 0;
            v106 = 1;
        } else {
            v106 = 1;
        }
    L_b66:
        local_1c8 = (uint64_t)&g_1467149b0;
        v107 = (struct s_1450cb0e0_0 *)local_c8;
        if (__builtin_expect(!!(v107 != NULL), 1)) {
            sub_1450cb0e0(v107, ((void *)(local_358)));
        }
        local_c8 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_1c8))->dtor((uint64_t)(&v108));
        if (v106 == 0) {
            v3 = (v108 & 0xffffffffffffff00) | ((a1->f0x4_32 != 0) | a1->f0xdd7_8);
            break;
        }
    }
    return (void *)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1));
}

int32_t sub_1413750e0(struct s_1413750e0_0 *a1, struct s_1413750e0_1 *a2, void *a3, uint64_t a4)
{
    uint8_t v1;
    struct s_1413750e0_32 *v2;
    uint32_t v3;

    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x10_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    a1->f0x14_32 = 0x1ffff;
    *(uint128_t *)a1 = *(uint128_t *)a3;
    a1->f0x18_64 = a4;
    return v3;
}

void *sub_141375150(struct s_141375150_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v8, v9;
    struct s_141375150_32 *v5;
    uint8_t v6;
    struct s_141375150_33 *v7;
    void *v10;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    v1 = sub_141375250(((struct s_14001b8c0_0 *)(&local_28)));
    v2 = *(uint32_u *)&g_14a952398;
    if (v2 == 0) {
        return NULL;
    }
    v3 = ((uint64_t)a1 << 4) ^ a3 ^ v1;
    v4 = ((uint32_t)(v3 >> 32) ^ (uint32_t)v3) * 9;
    v5 = ((struct s_141375150_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a952390 + ((uint64_t)(((v4 >> 11) ^ v4) * 0x8001 % v2) << 3))));
    for (; v5 != NULL; v5 = ((struct s_141375150_32 *)(v5->f0x130_64))) {
        if (v5->f0x0_64 != (uint64_t)a1) continue;
        if (v1 != v5->f0x8_64 || v5->f0x10_64 != a3) continue;
        v6 = a1->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        if (((((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000)) != v5->f0x100_32) break;
        v9 = v5->f0x120_32;
        v10 = ((char *)((void *)v5)) + 32;
        if (v9 == 0) {
            return v10;
        }
        if (a4 == 0 || v9 <= a4) break;
        return v10;
    }
    return NULL;
}

uint64_t sub_141375250(struct s_141375250_0 *a1)
{
    float v1, v3, v4;
    int64_t v2, v5, v6;

    v1 = f32_fma(a1->f0x8_f32, 64.14091f, 1048575.5f);
    v2 = f32_to_i64_trunc(v1);
    v3 = f32_fma(a1->f0x4_f32, 64.14091f, 1048575.5f);
    v4 = f32_fma(64.14091f, a1->f0x0_f32, 1048575.5f);
    v5 = f32_to_i64_trunc(v3);
    v6 = f32_to_i64_trunc(v4);
    return (((f32_to_i64_trunc(v4 - 9.223372e18f) & (v6 >> 63)) | v6) << 21) | (((uint64_t)((uint32_t)v5 | ((uint32_t)f32_to_i64_trunc(v3 - 9.223372e18f) & (uint32_t)(v5 >> 63))) << 42) | ((f32_to_i64_trunc(v1 - 9.223372e18f) & (v2 >> 63)) | v2));
}

struct class_14629fb30 *class_14629fb30::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629fb30_vtbl *)((void *)&g_14629fb30));
    this->f0x10_32 = 540;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

struct class_14629f5c0 *class_14629f5c0::ctor(struct s_1400016d0_33 *a2, void *a3, uint32_t a4)
{
    uint128_t local_38;

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629f5c0_vtbl *)((void *)&g_14629f5c0));
    this->f0x130_32 = a4;
    this->f0x10_32 = 680;
    local_38 = *(uint128_t *)a3;
    sub_140872830(((struct class_14625c0a0 *)(this)), &local_38, a2, 0);
    this->f0x20_8 = this->f0x20_8 | 4;
    this->f0x28_8 = this->f0x28_8 | 0x10;
    sub_1413753c0(((struct class_1467149b0 *)(this)), 0);
    return this;
}
