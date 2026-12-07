#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412f5400.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/peds/peds_1403945f0.h"
#include "americas/src/sub_story/game/camera/camera_140394890.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140731730.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/camera/camera_140b98ee0.h"
#include "americas/src/sub_story/game/camera/camera_140b98f20.h"
#include "americas/src/sub_story/game/network/network_144990180.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdddd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b3770.h"
#include "americas/src/sub_story/game/audio/audio_14534af80.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"

void sub_1412f5400(struct s_1412f5400_0 *a1, struct class_1462e6510 *a2, uint32_t a3, void *a4)
{
    uint64_t rsi;
    int32_t v1, v8, v9, v10, v11, v12, v15, v16, v18, v20, v21, v25, v29, v31;
    struct s_1412f5400_33 *v2;
    uint64_t v3, v4, v30;
    struct s_1412f5400_34 *v5;
    uint8_t v6, v7;
    void *v13, *v17, *v19;
    uint128_t v14;
    struct s_1412f5400_36 *v22;
    struct s_1412f5400_37 *v23;
    struct s_1412f5400_38 *v24;
    struct s_1412f58f0_16 *v26;
    struct s_1412f5400_35 *v27, *v28;
    bool v32;
    struct s_1412f5a90_16 *v33;
    struct s_1412f5880_1 *v34;
    struct s_144ffb1c0_3 *v35;
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint64_t local_48;

    v1 = a2->f0x9c_32;
    local_60 = (uint64_t)a4;
    v2 = *(ptr_u *)(sub_144d9f7c0(v1) + 7856);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    v3 = a3;
    v4 = sub_140731730(a3);
    v5 = (struct s_1412f5400_34 *)sub_1452b3770(v2, 0, (uint32_t)v4, 1);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (__builtin_expect(!!(a3 - 2 > 1), 0)) {
            *(uint64_u *)local_58 = 0;
            local_48 = 0;
            *(uint64_u *)local_50 = 0;
            sub_14534af80(v2, 2, 1, local_50, local_58, &local_48);
            v7 = *(uint64_u *)local_58 != 0;
            v6 = *(uint64_u *)local_50 != 0;
        } else {
            v8 = a3 == 2 ? (uint32_t)0x12110fe4 : 0xc9b4499c;
            v10 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v9 = v2->f0x4f0_32 - 1;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            v13 = (void *)v2->f0x4f8_64;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v12 >> 7;
            for (;;) {
                v16 = v15 & v9;
                v17 = v13 + (uint64_t)v16 * 400;
                v18 = movemask8x16(v_eq8x16(v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v17));
                if (v18 == 0) goto continue_1412f581e;
                v19 = v17 + 16;
                v20 = (uint16_t)v18;
                do {
                    v21 = ctz32(v20);
                    rsi = (uint64_t)v21 * 3;
                    if (*(uint32_u *)(v19 + (uint64_t)v21 * 24) != v8) goto continue_1412f5813;
                    v22 = *(ptr_u *)(v13 + (uint64_t)(((v16 << 4) | v21) >> 4) * 400 + (uint64_t)(v21 & 0xf) * 24 + 24);
                    if (v22 == NULL) {
                        v6 = 0;
                        v7 = 0;
                    } else {
                        v23 = (struct s_1412f5400_37 *)v22->f0x2a8_64;
                        if (v23 == NULL) {
                            v6 = 0;
                            v7 = 0;
                        } else {
                            sub_1408e52a0(v23, local_50);
                            if (__builtin_expect(!!(*(uint32_u *)local_50 == 0), 0)) {
                                v6 = 0;
                            } else {
                                sub_140394890(v23, local_58);
                                v6 = *(uint32_u *)local_58 != 0;
                            }
                            v24 = (struct s_1412f5400_38 *)sub_144fdddd0(v23->f0x48_32, v23->f0x4c_32);
                            if (__builtin_expect(!!(v24 == NULL), 0)) {
                                v7 = 0;
                            } else {
                                v7 = v24->f0x18_64 != 0;
                            }
                        }
                    }
                    if (a3 == 0) goto L_b5;
                    goto break_b27;
                continue_1412f5813:
                    v25 = (v20 - 1) & v20;
                    v20 = v25;
                } while (v20 != 0);
            continue_1412f581e:
                v15 = v16 + 1;
            }
        }
    break_b27:
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            return;
        }
        if (v6 != 0 && v5->f0x10_32 <= 2) {
            rsi = 0;
            goto L_b11;
        }
        sub_140b98ee0((void *)a1 + (v3 << 4) + 16);
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v26 = NULL;
            rsi = 0;
            goto L_b43;
        }
        v26 = NULL;
        sub_140b98f20((void *)a1 + (v3 << 4) + 16);
        sub_1412f5880(a3, local_60, v26, 0); return;
    }
    v27 = (struct s_1412f5400_35 *)v2->f0x30_64;
    if (v27 != NULL) {
        v6 = v27->f0x10_64 != 0;
        v7 = v27->f0x18_64 != 0;
    } else {
        v28 = (struct s_1412f5400_35 *)v2->f0x28_64;
        if (v28 == NULL) {
            v6 = 0;
            v7 = 0;
        } else {
            v6 = v28->f0x10_64 != 0;
            v7 = v28->f0x18_64 != 0;
        }
    }
L_b5:
    if (v5 == NULL) {
        a1->f0xb4_16 = 0;
        return;
    }
    v29 = v5->f0x10_32;
    if (__builtin_expect(!!(v29 == 4), 0)) {
        a1->f0xb4_16 = 257;
        sub_1412f5970(a1, a2);
        v30 = v5->f0x10_32;
    } else {
        v31 = v5->f0x14_32;
        v32 = v31 == 4;
        a1->f0xb5_8 = v32;
        if (v29 == 3) {
            a1->f0xb4_8 = 1;
            if (!v32) {
                v30 = 3;
                goto L_b41;
            }
            sub_1412f5970(a1, a2);
            v30 = v5->f0x10_32;
        } else {
            a1->f0xb4_8 = v31 != 3 ? (uint32_t)v32 : 1;
            if (v31 != 4) {
                v30 = v29;
            } else {
                sub_1412f5970(a1, a2);
                v30 = v5->f0x10_32;
            }
        }
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if ((v6 & ((uint32_t)v30 < 3)) == 0) {
    L_b41:
        v26 = (struct s_1412f58f0_16 *)sub_1412f5860(a1, a2, v30, local_60);
        sub_140b98ee0((void *)a1 + 16);
        if (v7 == 0) goto L_b13;
        rsi = (rsi & 0xffffffffffffff00) | 1;
        goto L_b43;
    }
L_b11:
    v26 = (struct s_1412f58f0_16 *)sub_1412f58f0((void *)a1 + (v3 << 4) + 16, a2);
    if (v7 != 0) {
    L_b43:
        if (__builtin_expect(!!(v5->f0x14_32 <= 2), 1)) {
            v33 = (struct s_1412f5a90_16 *)sub_1412f5a90((void *)a1 + (v3 << 4) + 16, a2);
            sub_1412f5880(a3, local_60, v26, v33);
            if ((uint8_t)rsi != 0) {
                sub_1412f5840(local_60); return;
            }
            return;
        }
    }
    if ((uint8_t)rsi == 0) {
        sub_140b98f20((void *)a1 + (v3 << 4) + 16);
        sub_1412f5880(a3, local_60, v26, 0); return;
    }
L_b13:
    v34 = (struct s_1412f5880_1 *)local_60;
    v35 = (struct s_144ffb1c0_3 *)sub_1412f5860(a1, a2, v5->f0x14_32, v34);
    sub_140b98f20((void *)a1 + 16);
    sub_1412f5880(a3, v34, v26, v35);
    sub_1412f5840(local_60); return;
}

void sub_1412f5840(struct s_1412f5840_0 *a1)
{
    sub_14042fa70(a1->f0x50_64, 0xb36eb5e, 0.0); return;
}

uint64_t sub_1412f5860(struct s_1412f59d0_0 *a1, struct class_1462e6510 *a2, uint64_t a3, struct s_1412f59d0_2 *a4)
{
    if (__builtin_expect(!!((uint32_t)(a3 - 3) > 1), 0)) {
        return 0;
    }
    return sub_1412f59d0(a1, a2, a4, (uint32_t)a3 == 4);
}

void sub_1412f5880(uint32_t a1, struct s_1412f5880_1 *a2, struct s_144ffb1c0_3 *a3, struct s_144ffb1c0_3 *a4)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (__builtin_expect(!!(a1 != 1), 1)) {
            return;
        }
        if (__builtin_expect(!!(a3 != NULL), 0)) {
            sub_1402f0770(a2->f0x50_64, 0x1de6e93b, a3);
        }
        v1 = 0x2412ee58;
    } else {
        if (a3 != NULL) {
            sub_1402f0770(a2->f0x50_64, 0x28520c3a, a3);
        }
        v1 = 0x12fe7bc8;
    }
    if (a4 == NULL) {
        return;
    }
    sub_1402f0770(a2->f0x50_64, v1, a4); return;
}

struct s_1412f58f0_16 *sub_1412f58f0(void *a1, struct class_1462e6510 *a2)
{
    struct s_1412f58f0_35 *v1;
    struct s_1412f58f0_16 *v2;

    sub_140b98ee0(a1);
    v1 = (struct s_1412f58f0_35 *)sub_144db7870(*(uint64_u *)(*(uint64_u *)(sub_144f124c0(*(uint64_u *)(sub_144f12500(a2->f0x9c_32) + 48), 0) + 464) + 8));
    v2 = (struct s_1412f58f0_16 *)sub_144f97130(64);
    sub_14521d3d0(v2, v1->f0x88_64, 0, 0, 1);
    *(ptr_u *)a1 = v2;
    v2->f0x10_64 = v1->f0xa8_64;
    return v2;
}

void sub_1412f5970(struct s_1412f5970_0 *a1, struct class_1462e6510 *a2)
{
    uint64_t v1;
    struct s_1455b9fd0_0 *v2;
    uint8_t local_9;

    if (a1->f0xb6_8 == 0) {
        v1 = sub_144e6ea40(a2->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(v1);
            local_9 = 255;
            sub_1409e5a90(v2, 0xb1ae4a3d, sub_144990180, a1, &local_9);
            a1->f0xb6_8 = 1;
        }
    }
    return;
}

uint64_t sub_1412f59d0(struct s_1412f59d0_0 *a1, struct class_1462e6510 *a2, struct s_1412f59d0_2 *a3, uint8_t a4)
{
    struct s_1412f59d0_32 *v1;
    struct s_1412f59d0_33 *v2;

    if (__builtin_expect(!!(a1->f0xb8_64 == 0), 0)) {
        v1 = (struct s_1412f59d0_32 *)class_1462e6510__vf36(a2);
        v2 = (struct s_1412f59d0_33 *)sub_144f97130(64);
        if (v2 == NULL) {
            a1->f0xb8_64 = 0;
        } else {
            sub_14521d3d0(v2, v1->f0x88_64, 0, 0, 1);
            a1->f0xb8_64 = (uint64_t)v2;
            v2->f0x10_64 = v1->f0xa8_64;
            sub_1402f0770(a3->f0x50_64, 0x2bf81d7a, v2);
        }
    }
    if (a4 != 0) {
        sub_14025cea0(a3->f0x50_64, 0x4d494941, 1);
    }
    return a1->f0xb8_64;
}

struct s_1412f5a90_16 *sub_1412f5a90(struct s_1412f5a90_0 *a1, struct class_1462e6510 *a2)
{
    struct s_1412f5a90_35 *v1;
    struct s_1412f5a90_16 *v2;

    sub_140b98f20(a1);
    v1 = (struct s_1412f5a90_35 *)sub_144db7870(*(uint64_u *)(*(uint64_u *)(sub_144f124c0(*(uint64_u *)(sub_144f12500(a2->f0x9c_32) + 48), 0) + 464) + 8));
    v2 = (struct s_1412f5a90_16 *)sub_144f97130(64);
    sub_14521d3d0(v2, v1->f0x88_64, 0, 0, 1);
    a1->f0x8_64 = (uint64_t)v2;
    v2->f0x10_64 = v1->f0xa8_64;
    return v2;
}
