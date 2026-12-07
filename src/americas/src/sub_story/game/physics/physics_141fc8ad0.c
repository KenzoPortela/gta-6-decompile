#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fc8ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005aef0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/network/network_1407dad90.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/camera/camera_140b39e80.h"
#include "americas/src/sub_story/game/camera/camera_140b43710.h"
#include "americas/src/sub_story/game/renderer/renderer_141076050.h"
#include "americas/src/sub_story/game/system/system_1414a7a90.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141fc8ad0(struct s_141fc8ad0_0 *a1)
{
    struct s_141fc8ad0_34 *v1;
    struct s_1400746e0_0 *v2;
    int32_t v3, v10, v18;
    void *v4, *v11, *v19;
    uint64_t v5, v7, v12, v14, v20, v22;
    int64_t v6, v13, v17, v21;
    struct s_141fc8ad0_36 *v8;
    uint32_t v9, v16, v24;
    struct s_141fc8ad0_40 *v15;
    struct s_141fc8ad0_38 *v23;
    uint8_t local_5c[12];
    uint8_t local_4c[4];
    uint64_t local_48;

    v1 = *(ptr_u *)(sub_144db7870(*(uint64_u *)(a1->f0xc0_64 + 8)) + 128);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1400746e0_0 *)v1->f0x40_64;
    }
    v3 = a1->f0x94_32 - 1;
    if (__builtin_expect(!!(v3 >= 0), 0)) {
        v4 = (void *)a1 + 144;
        v5 = ((uint64_t)(uint32_t)v3 << 5) + ((uint64_t)(uint32_t)v3 << 6);
        v6 = (uint64_t)(uint32_t)v3 + 1;
        for (;;) {
            v7 = a1->f0x98_64 + v5;
            v8 = *(ptr_u *)(*(uint64_u *)(v7 + 80) + 16);
            *(uint32_u *)local_5c = 0;
            sub_140b39e80(v8->f0x30_64, 0, local_5c);
            if ((uint8_t)sub_1400746e0(v2, *(uint32_u *)local_5c, local_4c) == 0) {
                v9 = *(uint32_u *)(v7 + 52);
                *(uint64_u *)&local_5c[4] = a1->f0xc0_64;
                sub_1403e0ba0(v9, &local_48);
                sub_1403e0bc0(*(uint64_u *)&local_5c[4], local_48, 0);
                sub_141fc9a80(v4, a1->f0x98_64 + v5);
            }
            if (v6 > 1) {
                v5 = v5 - 96;
                v6 = v6 - 1;
            } else {
                break;
            }
        }
    }
    v10 = a1->f0xb4_32 - 1;
    if (v10 > -1) {
        v11 = (void *)a1 + 176;
        v12 = ((uint64_t)(uint32_t)v10 << 5) + ((uint64_t)(uint32_t)v10 << 6);
        v13 = (uint64_t)(uint32_t)v10 + 1;
        for (;;) {
            v14 = a1->f0xb8_64 + v12;
            v15 = *(ptr_u *)(*(uint64_u *)(v14 + 80) + 16);
            *(uint32_u *)local_5c = 0;
            sub_140b39e80(v15->f0x30_64, 0, local_5c);
            if ((uint8_t)sub_1400746e0(v2, *(uint32_u *)local_5c, local_4c) == 0) {
                v16 = *(uint32_u *)(v14 + 52);
                *(uint64_u *)&local_5c[4] = a1->f0xc0_64;
                sub_1403e0ba0(v16, &local_48);
                sub_1403e0bc0(*(uint64_u *)&local_5c[4], local_48, 0);
                sub_141fc9a80(v11, a1->f0xb8_64 + v12);
            }
            v12 = v12 - 96;
            v17 = v13 - 1;
            if (v13 < 2) break;
            v13 = v17;
        }
    }
    v18 = a1->f0xa4_32 - 1;
    if (v18 < 0) {
        return;
    }
    v19 = (void *)a1 + 160;
    v20 = ((uint64_t)(uint32_t)v18 << 5) + ((uint64_t)(uint32_t)v18 << 6);
    v21 = (uint64_t)(uint32_t)v18 + 1;
    for (;;) {
        v22 = a1->f0xa8_64 + v20;
        v23 = *(ptr_u *)(*(uint64_u *)(v22 + 80) + 16);
        *(uint32_u *)local_5c = 0;
        sub_140b39e80(v23->f0x30_64, 0, local_5c);
        if ((uint8_t)sub_1400746e0(v2, *(uint32_u *)local_5c, local_4c) == 0) {
            v24 = *(uint32_u *)(v22 + 52);
            *(uint64_u *)&local_5c[4] = a1->f0xc0_64;
            sub_1403e0ba0(v24, &local_48);
            sub_1403e0bc0(*(uint64_u *)&local_5c[4], local_48, 0);
            sub_141fc9a80(v19, a1->f0xa8_64 + v20);
        }
        if (v21 > 1) {
            v20 = v20 - 96;
            v21 = v21 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_141fc8d50(struct class_14633bd40 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_28;
    local_28 = (uint64_t)a1;
    *(ptr_u *)&local_20[8] = (void *)sub_142ba4760;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14005aef0(a1->f0x8_64, 255, local_20);
    return;
}

void sub_141fc8da0(struct s_141fc8da0_0 *a1, struct s_141fc8da0_1 *a2, struct s_1401ef860_0 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    void *v1, *v6, *v14;
    uint32_t v2, v5, v7, v8, v9, v15, v17, v18, v24, v25, v26, v27, v28, v33, v34, v36, v37, v38, v39,
        v40, v41, v44, v48, v49, v54, v57, v59;
    uint64_t v3, v4, v10, v11, v12, v13, v19, v20, v22, v29, v30, v31, v32, v42, v45, v46, v47, v50, v52,
        v53, v55, v58;
    struct s_141fc8da0_32 *v16;
    struct s_141fc8da0_33 *v21;
    struct s_141fc8da0_39 *v23;
    struct s_142ba2590_0 *v35;
    struct class_1463d1380 *v43;
    struct s_142ba2590_0 *v51;
    struct s_1401ef860_0 *v56;
    bool v60;
    uint8_t local_118[80];
    uint8_t local_c8[16];
    uint8_t local_b0[88];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    *(uint64_u *)&local_118[64] = a4;
    v1 = (void *)a1 + 232;
    sub_140004b40(v1);
    *(uint32_u *)&local_b0[4] = 0;
    v2 = a2->f0x0_32 * 1392 / 100;
    v3 = v2 << 4;
    ((void (*)(FD_ANYARGS))__chkstk)(__noarg);
    v4 = (uint64_t)local_118 - v3;
    *(uint64_u *)&local_b0[8] = v4;
    *(uint32_u *)local_b0 = v2;
    v5 = a1->f0x0_32;
    v6 = (void *)a1->f0x8_64;
    v7 = v5 << 4;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 4368 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    } else {
        v8 = 0;
    }
    v10 = (uint64_t)(v5 & 0xfffffff) * 4368;
    v11 = (uint64_t)(v8 >> 4) * 4368 + (v8 & 0xf) * 272;
    if (__builtin_expect(!!(v11 == v10), 1)) {
        sub_144d9dab0(v1);
        return;
    }
    v12 = v10 + 16;
    v13 = v11 + 16;
    for (;;) {
        v14 = v6 + v13;
        v15 = *(uint32_u *)(v14 + 12);
        if (__builtin_expect(!!(v15 != 0), 1)) {
            *(ptr_u *)&local_b0[72] = v14 + 16;
            *(ptr_u *)&local_118[56] = v14 + ((uint64_t)v15 << 6) + 16;
            do {
                v16 = *(ptr_u *)&local_b0[72];
                v17 = v16->f0x14_32;
                v18 = v16->f0x4_32;
                v19 = v16->f0x8_64;
                *(uint32_u *)&local_b0[52] = v16->f0x0_32;
                *(uint32_u *)&local_b0[36] = v18;
                *(uint64_u *)&local_118[72] = v19;
                if (__builtin_expect(!!(v17 != 0 || *(uint32_u *)(*(uint64_u *)&local_b0[72] + 36) != 0), 0)) {
                    v20 = v4 - 32;
                    v21 = (struct s_141fc8da0_33 *)sub_142ba0f40(*(uint32_u *)&local_b0[36], 0, a3, *(uint64_u *)&local_118[72]);
                    if (__builtin_expect(!!(v21 != NULL), 1)) {
                        v22 = sub_144dd0bd0(*(uint32_u *)(*(uint64_u *)(v21->f0x8_64 + 24) + 40));
                        *(uint64_u *)&local_b0[40] = v22;
                        if (__builtin_expect(!!(v22 != 0), 1)) {
                            if ((*(uint8_t *)(*(uint64_u *)&local_b0[40] + 52) & 1) != 0) {
                                *(uint32_u *)&local_b0[4] = 0;
                                sub_141fc92d0(local_118, *(uint64_u *)&local_b0[40], *(uint64_u *)&local_118[64]);
                                v23 = *(ptr_u *)&local_b0[72];
                                v24 = v23->f0x10_32;
                                *(uint64_u *)&local_b0[64] = v23->f0x18_64;
                                v25 = v24 << 4;
                                *(uint32_u *)&local_b0[56] = v25;
                                if (v25 == 0) {
                                    *(uint32_u *)&local_b0[80] = 0;
                                } else {
                                    *(uint32_u *)&local_b0[80] = 0;
                                    while ((v26 = *(uint32_u *)&local_b0[80], sub_overflow_s8(0, *(uint8_t *)((v26 & 0xf) + ((uint64_t)(v26 >> 4) * 208 + *(uint64_u *)&local_b0[64]))))) {
                                        v27 = *(uint32_u *)&local_b0[80] + 1;
                                        *(uint32_u *)&local_b0[80] = v27;
                                        if (*(uint32_u *)&local_b0[56] == v27) {
                                            *(uint32_u *)&local_b0[80] = *(uint32_u *)&local_b0[56];
                                            break;
                                        }
                                    }
                                }
                                v28 = *(uint32_u *)&local_b0[80];
                                v29 = (uint64_t)(v24 & 0xfffffff) * 208;
                                *(uint64_u *)&local_b0[16] = v29;
                                v30 = (uint64_t)(v28 >> 4) * 208 + (v28 & 0xf) * 12;
                                if (__builtin_expect(!!(v30 != v29), 0)) {
                                    *(uint64_u *)&local_b0[16] = *(uint64_u *)&local_b0[16] + 16;
                                    v31 = v30 + 16;
                                    do {
                                        v32 = *(uint64_u *)&local_b0[64] + v31;
                                        v33 = *(uint32_u *)v32;
                                        v34 = *(uint32_u *)&local_b0[52];
                                        v35 = *(ptr_u *)&local_b0[40];
                                        *(uint64_u *)v20 = v32 + 4;
                                        *(uint64_u *)(v4 - 16) = 0;
                                        *(uint32_u *)(v4 - 24) = 0;
                                        *(ptr_u *)(v4 - 48) = local_118;
                                        *(uint32_u *)(v4 - 40) = v34;
                                        sub_142ba1c40(a2, local_b0, v35, v33, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
                                        v36 = *(uint32_u *)&local_b0[56];
                                        if (__builtin_expect(!!(*(uint32_u *)&local_b0[80] == v36), 1)) {
                                            v37 = v36;
                                            goto continue_b40;
                                        }
                                        v38 = *(uint32_u *)&local_b0[80];
                                        for (;;) {
                                            v39 = v38 + 1;
                                            v40 = *(uint32_u *)&local_b0[56];
                                            if (v39 >= v40) {
                                                if (v39 == v40) break;
                                                v38 = v39;
                                            } else {
                                                if (!sub_overflow_s8(0, *(uint8_t *)((v39 & 0xf) + ((uint64_t)(v39 >> 4) * 208 + *(uint64_u *)&local_b0[64])))) {
                                                    v37 = v39;
                                                    goto continue_b40;
                                                }
                                                v38 = v39;
                                            }
                                        }
                                        v37 = *(uint32_u *)&local_b0[56];
                                    continue_b40:
                                        *(uint32_u *)&local_b0[80] = v37;
                                        v31 = (uint64_t)(v37 >> 4) * 208 + (v37 & 0xf) * 12 + 16;
                                    } while (v31 != *(uint64_u *)&local_b0[16]);
                                }
                                v41 = *(uint32_u *)(*(uint64_u *)&local_b0[72] + 36);
                                if (v41 != 0) {
                                    v42 = *(uint64_u *)(*(uint64_u *)&local_b0[72] + 40);
                                    *(uint64_u *)&local_b0[24] = v42;
                                    *(uint64_u *)&local_118[48] = (uint64_t)v41 * 48 + v42;
                                    do {
                                        v43 = *(ptr_u *)&g_14ab7ef10;
                                        *(uint128_t *)local_c8 = 0;
                                        v43->vt->vf32(v43, local_c8, *(uint64_u *)&local_b0[40], *(uint64_u *)&local_b0[24]);
                                        *(uint64_u *)&local_b0[64] = *(uint64_u *)&local_c8[8];
                                        v44 = *(uint32_u *)&local_c8[4];
                                        *(uint64_u *)&local_b0[80] = v44;
                                        if (__builtin_expect(!!(v44 != 0), 0)) {
                                            *(uint64_u *)&local_b0[80] = *(uint64_u *)&local_b0[80] << 2;
                                            v45 = *(uint64_u *)&local_b0[24];
                                            *(uint64_u *)&local_b0[16] = v45 + 40;
                                            v46 = 0;
                                            do {
                                                v47 = *(uint64_u *)&local_b0[64];
                                                *(uint64_u *)&local_b0[56] = v46;
                                                v48 = *(uint32_u *)(v47 + v46);
                                                v49 = *(uint32_u *)&local_b0[52];
                                                v50 = *(uint64_u *)&local_b0[16];
                                                v51 = *(ptr_u *)&local_b0[40];
                                                *(uint64_u *)(v4 - 16) = 0;
                                                *(uint32_u *)(v4 - 24) = 0;
                                                *(ptr_u *)(v4 - 48) = local_118;
                                                *(uint32_u *)(v4 - 40) = v49;
                                                *(uint64_u *)v20 = v50;
                                                sub_142ba1c40(a2, local_b0, v51, v48, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
                                                v46 = *(uint64_u *)&local_b0[56] + 4;
                                            } while (*(uint64_u *)&local_b0[80] != v46);
                                            *(uint64_u *)&local_b0[64] = *(uint64_u *)&local_c8[8];
                                        }
                                        v52 = *(uint64_u *)&local_b0[64];
                                        *(uint32_u *)&local_c8[4] = 0;
                                        if (__builtin_expect(!!(v52 != 0), 0)) {
                                            sub_144d9c130(*(uint64_u *)&local_b0[64]);
                                        }
                                        v53 = *(uint64_u *)&local_b0[24] + 48;
                                        *(uint64_u *)&local_b0[24] = v53;
                                    } while (v53 != *(uint64_u *)&local_118[48]);
                                }
                                if (*(uint32_u *)&local_b0[4] != 0) {
                                    sub_142ba2030(local_b0, *(uint64_u *)&local_b0[40]);
                                }
                            }
                        }
                    }
                }
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&local_b0[72] + 56) == 1), 0)) {
                    v54 = *(uint32_u *)&local_b0[52];
                    v55 = *(uint64_u *)&local_118[64];
                    v56 = *(ptr_u *)&local_118[72];
                    *(uint64_u *)(v4 - 16) = *(uint64_u *)&local_b0[72] + 48;
                    *(uint32_u *)(v4 - 24) = v54;
                    v57 = *(uint32_u *)&local_b0[36];
                    *(uint64_u *)(v4 - 32) = v55;
                    sub_140b43710(a2, v57, v56, a3, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                }
                v58 = *(uint64_u *)&local_b0[72] + 64;
                *(uint64_u *)&local_b0[72] = v58;
            } while (v58 != *(uint64_u *)&local_118[56]);
        }
        if (__builtin_expect(!!(v8 != v7), 0)) {
            v59 = v8 + 1;
            for (;;) {
                v60 = v59 == v7;
                if (v59 >= v7) {
                    if (v60) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v59 >> 4) * 4368 + (v59 & 0xf)))) goto L_b49;
                v59 = v59 + 1;
            }
            v59 = v7;
        } else {
            v59 = v7;
        }
    L_b49:
        v13 = (uint64_t)(v59 >> 4) * 4368 + (v59 & 0xf) * 272 + 16;
        if (v13 == v12) break;
        v8 = v59;
    }
    sub_144d9dab0(v1);
    return;
}

void sub_141fc92d0(void *a1, struct s_141fc92d0_1 *a2, struct s_141fc92d0_2 *a3)
{
    v256_t v1;
    struct s_141fc92d0_32 *v2;
    struct class_1463d1380 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v75, v76, v77, v78, v79, v80,
        v81;
    uint64_t v74;
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)&local_e8[32] = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)local_e8 = v1;
    v2 = (struct s_141fc92d0_32 *)sub_1450ed6c0(a2->f0x9c_32);
    if (v2 != NULL && v2->f0x14c_8 != 0) {
        v3 = *(ptr_u *)&g_14ab7ef10;
        v3->vt->vf18(v3, local_e8, a2, 0);
    }
    v5 = *(uint128_t *)&local_e8[16];
    v4 = *(uint128_t *)&local_e8[32];
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v4), u128(0x3f800000, 0x0));
    v13 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v15 = v_fmuladd32x4(v_fneg32x4(v14), v7, v_fmul32x4(v6, v13));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v18) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v19 = v_fmuladd32x4(u128(0x3f800000, 0x0), v14 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v13));
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v22) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v23 = rsqrtps(v22);
            v24 = v_fmul32x4(v_fmul32x4(v23, v23), v22);
            v25 = v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v24, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
        } else {
            v26 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v7, v_fmul32x4(v6, 0x3f800000));
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v25 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v29), v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30)), 0x3f800000);
        }
    } else {
        v31 = rsqrtps(v18);
        v32 = v_fmul32x4(v_fmul32x4(v31, v31), v18);
        v25 = v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v32, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31));
    }
    v33 = *(uint128_t *)&local_e8[48];
    v34 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7)), v13, v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v14));
    v35 = v_shuffle32x4(v12, v_shuffle32x4(v25, v34, 0, 5, 2, 3), 4, 5, 2, 3);
    v36 = v_shuffle32x4(v_shuffle32x4(v25, v34, 4, 5, 2, 3), v12, 0, 5, 2, 3);
    v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 4);
    v38 = v_fadd32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 6), v_shuffle32x4(v35, v35, 1, 2, 4, 5));
    v39 = v_fadd32x4(v38, v_shuffle32x4(v35, v35, 0, 1, 6, 4));
    v40 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v35, v38), v39, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v41 = rsqrtps(v40);
    v42 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
    v43 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
    v44 = v_shuffle32x4(v_shuffle32x4(v34, v12, 4, 5, 2, 3), v25, 2, 0, 5, 4);
    v45 = (uint32_t)v25;
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = v_fadd32x4(v44, v37);
    v48 = v_fsub32x4(v44, v37);
    v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v50 = v_shuffle32x4(v47, v48, 4, 1, 2, 3);
    v51 = v_shuffle32x4(v47, v48, 0, 5, 2, 3);
    v52 = (uint32_t)v49;
    v53 = (uint32_t)v_fcmp_olt32x4(0, v39);
    v54 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v49, v49, 3, 3, 7, 7), v_shuffle32x4(v48, v40, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v42, v43) & v_fcmp_olt32x4(v46, v43), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v47, v48, 1, 0, 6, 6), v40, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v46, v42), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v51, v51, 1, 2), v40, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v50, v50, 0, 2, 5, 4), v40, 4, 1, 2, 3)))));
    v55 = *(uint128_t *)((void *)a3 + 16);
    local_f8 = v_sub16x8(v33, v55);
    v56 = v_shuffle32x4(v_fsub32x4(v33, v55), local_f8, 0, 1, 2, 7);
    v57 = *(uint128_t *)a3;
    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v59 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v58, v58, 1, 3), v56);
    v60 = *(uint128_t *)((void *)a3 + 32);
    v61 = v_shuffle32x4(v57 ^ u128(0x8000000080000000, 0x8000000080000000), v57, 0, 1, 2, 7);
    v62 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
    v63 = v_fneg32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7));
    v64 = v_fmuladd32x4(v63, v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v62));
    v65 = v_fadd32x4(v64, v64);
    v66 = a3->f0xc_32;
    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    v68 = rcpps(v60);
    v69 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68);
    v70 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v63, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v62)), v_fmuladd32x4(v67, v65, v59)), v69);
    v71 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v72 = a3->f0x8_32;
    v73 = v_fround_rtz32x4(v_fmul32x4(v70, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v71, v71)));
    v74 = v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
    v75 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
    v76 = v_shuffle32x4(v75, v54, 0, 5, 2, 7);
    v77 = a3->f0x4_32;
    v78 = v_shuffle32x4(v_shuffle32x4(v70, v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), v70), 4, 5, 2, 3), ((uint128_t)v74 << 64) | v74, 0, 1, 2, 4);
    v79 = a3->f0x0_32;
    v80 = v_shuffle32x4(v75, v54, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0)), v_shuffle32x4(v80, v80, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle64x2(v54, v75, 1, 2), v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v54, v67))))));
    v81 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v81, v81, 1, 3), v78);
    *(uint128_t *)(a1 + 32) = v_fmul32x4(v69, v_fadd32x4(v_shuffle32x4(v5, v_shuffle32x4(v4, v5, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    return;
}

void sub_141fc9800(struct s_141fc9800_0 *a1, int32_t a2)
{
    struct s_141fc9800_32 *v1, *v3, *v6, *v7;
    int32_t v2;
    uint64_t v4, v10, v12, v14, v19;
    void *v5, *v11, *v13, *v15, *v16;
    v256_t v8, v17, v18;
    uint32_t v9;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_141fc9800_32 *)sub_144d9c140(16, (int64_t)a2 * 112);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_141fc9800_32 *)a1->f0x8_64;
        v4 = (int64_t)v2 * 112;
        local_6c = a2;
        local_68 = (uint64_t)v1;
        v5 = (void *)v3 + v4;
        local_60 = (uint64_t)v5;
        v6 = v1;
        v7 = v3;
        do {
            if (v6 == NULL) goto continue_b14;
            v8 = *(v256_u *)v7;
            *(v256_u *)((void *)v6 + 16) = *(v256_u *)((void *)v7 + 16);
            *(v256_u *)v6 = v8;
            *(uint128_t *)((void *)v6 + 48) = *(uint128_t *)((void *)v7 + 48);
            *(uint128_t *)((void *)v6 + 64) = *(uint128_t *)((void *)v7 + 64);
            v6->f0x50_64 = v7->f0x50_64;
            *(uint128_u *)&v6->f0x58_32 = 0;
            v9 = v7->f0x5c_32;
            if (__builtin_expect(!!(v9 != 0), 1)) {
                v10 = (uint64_t)v9 * 208;
                v11 = (void *)v7->f0x60_64;
                v12 = sub_144d9c140(16, v10);
                v6->f0x60_64 = v12;
                if (__builtin_expect(!!(v12 == 0), 1)) {
                    __trap("bp");
                }
                v13 = v11 + 128;
                v6->f0x58_32 = v9;
                v14 = 0;
                do {
                    v15 = (void *)(v12 + v14);
                    if (v15 != NULL) {
                        v16 = v13 + v14;
                        v17 = *(v256_u *)(v16 - 128);
                        *(v256_u *)(v15 + 32) = *(v256_u *)(v16 - 96);
                        *(v256_u *)v15 = v17;
                        *(uint128_t *)(v15 + 64) = *(uint128_t *)(v16 - 64);
                        *(uint128_t *)(v15 + 80) = *(uint128_t *)(v16 - 48);
                        *(uint128_t *)(v15 + 96) = *(uint128_t *)(v16 - 32);
                        *(uint128_t *)(v15 + 112) = *(uint128_t *)(v16 - 16);
                        *(v256_u *)(v15 + 160) = *(v256_u *)(v16 + 32);
                        v18 = *(v256_u *)(v16 + 45);
                        *(v256_u *)(v15 + 128) = *(v256_u *)v16;
                        *(v256_u *)(v15 + 173) = v18;
                    }
                    v14 = v14 + 208;
                } while (v10 != v14);
                v6->f0x5c_32 = v9;
            }
            v6->f0x68_32 = v7->f0x68_32;
        continue_b14:
            v7 = (void *)v7 + 112;
            v6 = (void *)v6 + 112;
        } while (v7 != v5);
        do {
            sub_1410760e0(v3);
            v3 = (void *)v3 + 112;
            v4 = v4 - 112;
        } while (v4 != 0);
    }
    v19 = a1->f0x8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

uint64_t sub_141fc99f0(struct s_141fc99f0_0 *a1, struct s_141fc99f0_1 *a2)
{
    uint64_t v1, v2;
    void *v3, *v4;
    uint64_t local_20;
    uint8_t local_14[10];

    *(uint64_u *)local_14 = 0xffffffff;
    *(uint16_u *)&local_14[8] = 255;
    v1 = a2->f0x8_64;
    local_20 = 0;
    v2 = sub_1407dad90(a1, a2->f0x0_64, (void *)a2 + 24, local_14, 1, 0, &local_20, v1, 0x3fffff, 0);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        v3 = (void *)(a1->f0x68_64 + (uint64_t)(a1->f0x64_32 - 1) * 56);
        v4 = v3 + 40;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 8;
        v2 = sub_1414a7a90(a1, v3);
    }
    return v2;
}

void sub_141fc9a80(struct s_141fc9a80_0 *a1, struct s_141fc9a80_1 *a2)
{
    uint64_t v1;
    v256_t v2, v3, v4;
    void *v5, *v6, *v7, *v8, *v9, *v11, *v12, *v13;
    uint32_t v10;

    v1 = (uint64_t)(a1->f0x4_32 - 1) * 96 + a1->f0x8_64;
    if (__builtin_expect(!!(v1 != (uint64_t)a2), 0)) {
        v2 = *(v256_u *)v1;
        v3 = *(v256_u *)(v1 + 32);
        v4 = *(v256_u *)(v1 + 48);
        *(v256_u *)((void *)a2 + 48) = v4;
        *(v256_u *)((void *)a2 + 32) = v3;
        *(v256_u *)a2 = v2;
        v5 = (void *)a2->f0x50_64;
        v6 = (void *)(v1 + 80);
        a2->f0x50_64 = *(uint64_u *)v6;
        *(uint64_u *)v6 = 0;
        if (v5 != NULL) {
            VCALL(v5, 2)(v5, trunc128_256(v3), trunc128_256(v4));
        }
        v7 = (void *)(v1 + 88);
        v8 = (void *)a2->f0x58_64;
        a2->f0x58_64 = *(uint64_u *)v7;
        *(uint64_u *)v7 = 0;
        if (v8 != NULL) {
            VCALL(v8, 2)(v8);
        }
    }
    v9 = (void *)a1->f0x8_64;
    v10 = a1->f0x4_32 - 1;
    a1->f0x4_32 = v10;
    v11 = v9 + (uint64_t)v10 * 96;
    v12 = *(ptr_u *)(v11 + 88);
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        VCALL(v12, 2)(v12, v10);
    }
    v13 = *(ptr_u *)(v11 + 80);
    if (v13 != NULL) {
        VCALL(v13, 2)(v13);
    }
    return;
}
