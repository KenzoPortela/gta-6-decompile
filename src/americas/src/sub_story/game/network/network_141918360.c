#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141918360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/scene/scene_14133cc10.h"
#include "americas/src/sub_story/game/peds/peds_142dc68a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145efc6c0.h"

void sub_141918360(struct s_141918360_0 *a1, struct s_140872980_1 *a2)
{
    int32_t v1;
    void *v2, *v6, *v9, *v11, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v24, *v29;
    uint8_t v3;
    uint64_t v4, v5, v7, v8, v12, v13, v22, v23, v25, v27, v28, v30;
    struct s_141918360_33 *v10;
    uint32_t v21, v26;
    v256_t v31;
    struct s_1450cb0e0_0 *v32;
    uint64_t local_98;
    uint8_t local_8c[12];
    uint8_t local_80[17];

    local_98 = (uint64_t)a2;
    sub_1450caf90(a2, &local_98);
    v1 = a1->f0x1ea8_32;
    v2 = (void *)a1 + 7800;
    v3 = 1;
    if (v1 >= 1) {
        v4 = local_98;
        v5 = (int64_t)v1 << 3;
        v6 = v2;
        v7 = v5;
        while (*(uint64_u *)v6 != v4) {
            v6 = v6 + 8;
            if (v7 == 8) break;
            v7 = v7 - 8;
        }
        if ((uint64_t)v6 != (uint64_t)v2 + v5) {
            v3 = (uint32_t)(~((uint64_t)v6 - (uint64_t)v2) >> 3) == 0;
        }
    }
    if (__builtin_expect(!!(v1 <= 5), 1)) {
        if (__builtin_expect(!!(v3 != 0), 0)) {
            if (a1->f0x1eb0_64 != 0) {
                v8 = v1;
            } else {
                v9 = (void *)a1 + 7792;
                v10 = (struct s_141918360_33 *)sub_144f97130(1424);
                if (v10 != NULL) {
                    v11 = (void *)*(uint64_t __seg_gs *)0x58;
                    v12 = *(uint64_u *)v11 + 5192;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    v13 = *(uint64_u *)v12;
                    if (v13 == 0) {
                        v10->f0x88_64 = 0;
                    }
                    *(ptr_u *)&local_8c[4] = (void *)v10 + 136;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                        v13 = *(uint64_u *)v12;
                    }
                    if (v13 == 0) {
                        v10->f0x90_64 = 0;
                    }
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                        v13 = *(uint64_u *)v12;
                    }
                    if (v13 == 0) {
                        v10->f0x98_64 = 0;
                    }
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                        v13 = *(uint64_u *)v12;
                    }
                    if (v13 == 0) {
                        v10->f0xa0_64 = 0;
                    }
                    v10->f0xa8_32 = 4;
                    v10->f0xb0_8 = 0;
                    v10->f0xb4_64 = 0;
                    v10->f0xd7_8 = 0;
                    *(uint128_t *)((void *)v10 + 192) = 0;
                    v10->f0xd0_32 = 0;
                    *(uint128_t *)&v10->f0xe0_32 = 0;
                    *(uint128_u *)((void *)v10 + 236) = 0;
                    v14 = (void *)v10 + 288;
                    *(uint64_u *)v14 = 0x7f8000007f800000;
                    *(uint64_u *)(v14 + 8) = 0x7f8000007f800000;
                    v10->f0x130_32 = 0x7f7fffff;
                    v15 = (void *)v10 + 320;
                    *(uint64_u *)v15 = 0x7f8000007f800000;
                    *(uint64_u *)(v15 + 8) = 0x7f8000007f800000;
                    v10->f0x150_32 = 0x7f7fffff;
                    v16 = (void *)v10 + 352;
                    *(uint64_u *)v16 = 0x7f8000007f800000;
                    *(uint64_u *)(v16 + 8) = 0x7f8000007f800000;
                    v10->f0x170_32 = 0x7f7fffff;
                    v17 = (void *)v10 + 384;
                    *(uint64_u *)v17 = 0x7f8000007f800000;
                    *(uint64_u *)(v17 + 8) = 0x7f8000007f800000;
                    v10->f0x190_32 = 0x7f7fffff;
                    v18 = (void *)v10 + 416;
                    *(uint64_u *)v18 = 0x7f8000007f800000;
                    *(uint64_u *)(v18 + 8) = 0x7f8000007f800000;
                    v10->f0x1b0_32 = 0x7f7fffff;
                    v19 = (void *)v10 + 448;
                    *(uint64_u *)v19 = 0x7f8000007f800000;
                    *(uint64_u *)(v19 + 8) = 0x7f8000007f800000;
                    v10->f0x1d0_32 = 0x7f7fffff;
                    sub_140f063b0((void *)v10 + 688);
                    v10->f0x330_32 = 0;
                    v20 = (void *)v10 + 1264;
                    v10->f0x338_64 = 0x400000004;
                    *(v256_u *)((void *)v10 + 864) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v10 + 880) = v256(0, 0, 0, 0);
                    v10->f0x4b8_64 = 0xa0000000a;
                    *(v256_u *)((void *)v10 + 1216) = v256(0, 0, 0, 0);
                    v10->f0x4e0_64 = 0;
                    *(v256_u *)((void *)v10 + 832) = v256(0, 0, 0, 0);
                    *(uint128_u *)((void *)v10 + 1256) = 0;
                    v10->f0x4f8_64 = 0;
                    *(uint32_u *)local_8c = 0x12110fe4;
                    sub_141918b60(v20, local_80, local_8c);
                    v21 = *(uint32_u *)&local_80[12];
                    if (__builtin_expect(!!(*(uint8_t *)&local_80[16] == 0), 0)) {
                        v23 = v21 & 0xf;
                        v22 = v21 >> 4;
                        v24 = *(ptr_u *)local_80;
                    } else {
                        v23 = v21 & 0xf;
                        v24 = *(ptr_u *)local_80;
                        v22 = v21 >> 4;
                        v25 = v22 * 400 + (uint64_t)v24 + v23 * 24;
                        *(uint32_u *)(v25 + 16) = 0x12110fe4;
                        *(uint128_u *)(v25 + 24) = 0;
                    }
                    *(uint128_u *)(v24 + v22 * 400 + v23 * 24 + 24) = 0;
                    *(uint32_u *)local_8c = 0xc9b4499c;
                    sub_141918b60(v20, local_80, local_8c);
                    v26 = *(uint32_u *)&local_80[12];
                    if (*(uint8_t *)&local_80[16] == 0) {
                        v27 = v26 >> 4;
                        v28 = v26 & 0xf;
                        v29 = *(ptr_u *)local_80;
                    } else {
                        v29 = *(ptr_u *)local_80;
                        v28 = v26 & 0xf;
                        v27 = v26 >> 4;
                        v30 = v27 * 400 + (uint64_t)v29 + v28 * 24;
                        *(uint32_u *)(v30 + 16) = 0xc9b4499c;
                        *(uint128_u *)(v30 + 24) = 0;
                    }
                    *(uint128_u *)(v29 + v27 * 400 + v28 * 24 + 24) = 0;
                    *(v256_u *)((void *)v10 + 104) = v256(0, 0, 0, 0);
                    *(uint64_u *)((void *)v10 + 920) = 0xbf800000;
                    *(uint64_u *)((void *)v10 + 928) = 0;
                    v31 = *(v256_t *)&g_1461784c0;
                    v10->f0x3cc_32 = 0;
                    *(uint64_u *)((void *)v10 + 1048) = 0xbf800000;
                    *(uint64_u *)((void *)v10 + 1056) = 0x3f80000000000000;
                    v10->f0x42c_64 = 0;
                    v10->f0x434_32 = 0x3f800000;
                    v10->f0x48f_16 = 0;
                    v10->f0x492_16 = 0;
                    v10->f0x494_8 = 0;
                    v10->f0x4a8_16 = 0;
                    v10->f0x4aa_8 = 0;
                    v10->f0x4ac_8 = 0;
                    v10->f0x487_32 = 0;
                    v10->f0x48b_8 = 0;
                    v10->f0x49a_64 = 0;
                    *(v256_u *)((void *)v10 + 940) = v31;
                    v10->f0xd8_32 = 0;
                    v10->f0xe0_32 = 0;
                    v10->f0xe8_64 = 0;
                    v10->f0x4b0_32 = 0;
                    *(uint64_u *)v14 = 0x7f8000007f800000;
                    *(uint64_u *)(v14 + 8) = 0x7f8000007f800000;
                    v10->f0x130_32 = 0x7f7fffff;
                    *(uint64_u *)v15 = 0x7f8000007f800000;
                    *(uint64_u *)(v15 + 8) = 0x7f8000007f800000;
                    v10->f0x150_32 = 0x7f7fffff;
                    *(uint64_u *)v16 = 0x7f8000007f800000;
                    *(uint64_u *)(v16 + 8) = 0x7f8000007f800000;
                    v10->f0x170_32 = 0x7f7fffff;
                    *(uint64_u *)v17 = 0x7f8000007f800000;
                    *(uint64_u *)(v17 + 8) = 0x7f8000007f800000;
                    v10->f0x190_32 = 0x7f7fffff;
                    *(uint64_u *)v18 = 0x7f8000007f800000;
                    *(uint64_u *)(v18 + 8) = 0x7f8000007f800000;
                    v10->f0x1b0_32 = 0x7f7fffff;
                    *(uint64_u *)v19 = 0x7f8000007f800000;
                    *(uint64_u *)(v19 + 8) = 0x7f8000007f800000;
                    v10->f0x1d0_32 = 0x7f7fffff;
                    sub_141918ed0(v10);
                    *(v256_u *)*(uint64_u *)&local_8c[4] = v256(0, 0, 0, 0);
                    sub_141918970(v10);
                    v10->f0x528_8 = 0;
                    v10->f0x520_64 = 0;
                    v10->f0x52c_64 = 0xbf800000bf800000;
                    v10->f0x534_32 = 0x3f800000;
                    v10->f0x538_8 = 0;
                    v10->f0x53c_32 = 0;
                    v10->f0x540_64 = 0;
                    v10->f0x57c_32 = 0;
                    v10->f0x580_8 = 0;
                    v10->f0x584_64 = 0;
                    v10->f0x58c_32 = 0xbf800000;
                }
                sub_141918990(v9, v10);
                v8 = a1->f0x1ea8_32;
            }
            a1->f0x1ea8_32 = v8 + 1;
            sub_140872980(v2 + ((int64_t)(int32_t)v8 << 3), a2);
        }
    }
    v32 = (struct s_1450cb0e0_0 *)local_98;
    if (v32 != NULL) {
        sub_1450cb0e0(v32, &local_98);
    }
    return;
}

void sub_141918970(struct s_141918970_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x33c_32;
    if (v1 == 0) {
        return;
    }
    memset((void *)a1 + 832, 0, (uint64_t)v1 << 3); return;
}

void sub_141918990(struct s_141918990_0 *a1, struct s_141918990_1 *a2)
{
    struct s_141918990_1 *v1;
    void *v2, *v5, *v7, *v8, *v9;
    uint32_t v3, v12, v14;
    uint64_t v4, v6, v10, v11, v13, v17;
    struct s_141918990_32 *v15, *v16;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_141918990_1 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x40_64 = (uint64_t)a2;
        return;
    }
    v2 = (void *)v1->f0x4f8_64;
    v3 = v1->f0x4f0_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (uint64_t)v3 * 400 + (uint64_t)v2;
        v5 = v2 + 32;
        do {
            v6 = 0;
            v7 = v5;
            do {
                v8 = v2 + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b6;
                *(uint8_t *)v8 = 128;
                v9 = v7 - 8;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    local_48 = (uint64_t)a2;
                    local_50 = (uint64_t)v2;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 200);
                    *(uint64_u *)v9 = 0;
                }
                v11 = *(uint64_u *)v7;
                if (v11 != 0) {
                    local_48 = (uint64_t)a2;
                    local_50 = (uint64_t)v2;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 72);
                    *(uint64_u *)v7 = 0;
                }
            continue_b6:
                v6 = v6 + 1;
                v7 = v7 + 24;
            } while (v6 != 16);
            v2 = v2 + 400;
            v5 = v5 + 400;
        } while ((uint64_t)v2 != v4);
        v2 = (void *)v1->f0x4f8_64;
    }
    v1->f0x4f4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    v1->f0x4f0_32 = 0;
    v1->f0x4f8_64 = 0;
    v1->f0x4b8_64 = 10;
    v1->f0x338_64 = 4;
    v12 = v1->f0xc8_32;
    if (v12 != 0) {
        v13 = 0;
        v14 = v12;
        do {
            v15 = *(ptr_u *)(v1->f0xc0_64 + (v13 << 3));
            if (v15 == NULL) goto continue_b19;
            do {
                v16 = (struct s_141918990_32 *)v15->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 16);
                v15 = v16;
            } while (v15 != NULL);
            v14 = v1->f0xc8_32;
        continue_b19:
            v13 = v13 + 1;
        } while (v13 < v14);
    }
    v17 = v1->f0xc0_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    a1->f0x40_64 = (uint64_t)a2;
    return;
}

void sub_141918b60(struct s_141918b60_0 *a1, struct s_141918b60_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v48, v49, v50, v51, v52, v56;
    void *v2, *v12, *v27, *v42, *v43, *v45, *v46, *v47, *v54, *v58;
    uint8_t v10;
    uint128_t v13, v55;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v53, v57;
    uint64_t local_60;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v11 = (v9 >> 7) & v6;
            v10 = (uint8_t)v9 & 0x7f;
            for (;;) {
                v12 = v2 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v14 != 0), 1)) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + (uint64_t)v16 * 24 + 16) == v5) {
                            v17 = v1 << 4;
                            v18 = v16 | (v11 << 4);
                            if (__builtin_expect(!!(v18 != v17), 0)) {
                                v19 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                                        v20 = v19;
                                        goto L_b21;
                                    }
                                    v21 = v19 + 1;
                                    v19 = v21;
                                } while (v17 != v19);
                                v20 = v17;
                            } else {
                                v20 = v17;
                            }
                        L_b21:
                            a2->f0x8_32 = v17;
                            a2->f0xc_32 = v20;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return;
                        }
                        v22 = (v15 - 1) & v15;
                        if (v22 == 0) break;
                        v15 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v28 = a1->f0x0_32 << 4;
                v27 = (void *)a1->f0x8_64;
                if (__builtin_expect(!!(v26 == v28), 1)) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 400;
        v39 = sub_144d9c140(16, v38);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 400;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = (uint64_t)v4 * 400 + (uint64_t)v2;
            v42 = v2;
            for (;;) {
                v43 = v42 + 16;
                local_60 = (uint64_t)v43;
                v44 = 0;
                do {
                    v45 = v42 + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b37;
                    v46 = (void *)a1->f0x8_64;
                    v47 = v43 + v44 * 24;
                    v48 = *(uint32_u *)v47;
                    v49 = a1->f0x0_32 - 1;
                    v50 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                    v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                    v52 = (v51 >> 16) ^ v51;
                    v53 = (v52 >> 7) & v49;
                    for (;;) {
                        v54 = v46 + v53 * 400;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        if (v56 != 0) break;
                        v53 = ((uint32_t)v53 + 1) & v49;
                    }
                    v57 = ctz32(v56);
                    *(uint8_t *)(v54 + v57) = (uint8_t)v52 & 0x7f;
                    v58 = v54 + v57 * 24;
                    *(uint64_u *)(v58 + 32) = *(uint64_u *)(v47 + 16);
                    *(uint128_u *)(v58 + 16) = *(uint128_u *)v47;
                    *(uint8_t *)v45 = 128;
                    sub_145efc6c0(v47 + 8);
                continue_b37:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v42 = v42 + 400;
                if ((uint64_t)v42 == v41) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

void sub_141918ed0(struct s_141918ed0_0 *a1)
{
    v256_t v1;
    int32_t v2, v3, v5, v6, v7, v10, v12, v13, v14, v19, v21, v22, v23, v24, v27, v29, v30, v31;
    void *v4, *v8, *v11, *v20, *v25, *v28;
    uint128_t v9, v26;
    bool v15, v32;
    uint64_t v16, v33;
    struct s_141918ed0_32 *v17;
    struct s_141918ed0_33 *v18;
    struct s_141918ed0_34 *v34;
    struct s_141918ed0_35 *v35;

    a1->f0xdc_32 = 0;
    a1->f0xe4_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    a1->f0x60_64 = 0;
    *(uint128_t *)((void *)a1 + 240) = 0;
    a1->f0x100_32 = 0;
    *(uint64_u *)((void *)a1 + 260) = 0xffffffff;
    *(uint64_u *)((void *)a1 + 268) = 0xffffffff00000000;
    a1->f0x480_32 = 0;
    a1->f0x330_32 = 0x1bbbad68;
    a1->f0x114_32 = 0;
    a1->f0x390_64 = 0;
    *(v256_u *)((void *)a1 + 544) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 576) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 608) = 0x3f0000003f000000;
    *(uint64_u *)((void *)a1 + 616) = 0x3f0000003f000000;
    *(uint64_u *)((void *)a1 + 624) = 0x3f0000003f000000;
    *(uint64_u *)((void *)a1 + 632) = 0x3f0000003f000000;
    *(v256_u *)((void *)a1 + 640) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 656) = v256(0, 0, 0, 0);
    v1 = *(v256_t *)&g_1461784e0;
    *(uint64_u *)((void *)a1 + 480) = 0;
    *(uint64_u *)((void *)a1 + 488) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 496) = 0;
    *(uint64_u *)((void *)a1 + 512) = 0;
    *(uint64_u *)((void *)a1 + 520) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 528) = 0;
    a1->f0x3f0_64 = 0x7f7fffff00000000;
    a1->f0x3f8_32 = 0x7f7fffff;
    *(uint128_u *)((void *)a1 + 1020) = 0;
    a1->f0x454_32 = 0xbf800000;
    a1->f0x40c_64 = 0xbf800000bf800000;
    a1->f0x414_32 = 0xbf800000;
    a1->f0x510_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 1280) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 1288) = 0xffffffffffffffff;
    a1->f0x428_32 = 0;
    a1->f0x484_16 = 0;
    a1->f0x486_8 = 0;
    a1->f0x48c_16 = 0;
    a1->f0x48e_8 = 0;
    a1->f0x4a2_16 = 0;
    a1->f0x448_64 = 0x3e00000000000000;
    *(uint128_u *)((void *)a1 + 1080) = 0;
    *(uint64_u *)((void *)a1 + 1132) = 0x200000002;
    *(uint64_u *)((void *)a1 + 1140) = 0x200000002;
    a1->f0x47c_32 = 2;
    a1->f0x495_32 = 0;
    a1->f0x499_8 = 0;
    *(uint128_t *)((void *)a1 + 864) = 0;
    a1->f0x4a4_32 = 0;
    *(v256_u *)((void *)a1 + 976) = v1;
    a1->f0x491_8 = 0;
    sub_141919350((void *)a1 + 688);
    a1->f0x468_32 = 0;
    *(uint128_u *)((void *)a1 + 1112) = 0;
    v2 = a1->f0x4f0_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x4f8_64;
    } else {
        v4 = (void *)a1->f0x4f8_64;
        v5 = v2 - 1;
        v6 = 0x774b77;
        for (;;) {
            v7 = v6 & v5;
            v8 = v4 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, u128(0x1818181818181818, 0x1818181818181818)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v11 + (uint64_t)v13 * 24) == 0x12110fe4) {
                        v3 = v13 | (v7 << 4);
                        goto break_b6;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
break_b6:
    v15 = v3 == -1;
    v16 = v15 ? 0 : (v15 ? 0 : (uint64_t)(v3 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
    v17 = *(ptr_u *)v16;
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        *(uint128_u *)((void *)v17 + 696) = 0;
        v17->f0x288_64 = 0xbf800000bf800000;
        v17->f0x290_16 = 0;
        v17->f0x295_32 = 0;
        sub_142dc68a0(v17);
    }
    v18 = *(ptr_u *)(v16 + 8);
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        *(uint64_u *)((void *)v18 + 40) = 0;
        *(uint64_u *)((void *)v18 + 48) = 0x8451f94f00000000;
        v18->f0x38_64 = 0;
        v18->f0x40_32 = 0;
    }
    v19 = a1->f0x4f0_32;
    v20 = (void *)a1->f0x4f8_64;
    if (v19 == 0) {
        v21 = 0xffffffff;
    } else {
        v22 = v19 - 1;
        v23 = 0x1ef9d7c;
        for (;;) {
            v24 = v23 & v22;
            v25 = v20 + (uint64_t)v24 * 400;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, u128(0x2b2b2b2b2b2b2b2b, 0x2b2b2b2b2b2b2b2b)));
            if (v27 != 0) {
                v28 = v25 + 16;
                v29 = (uint16_t)v27;
                do {
                    v30 = ctz32(v29);
                    if (*(uint32_u *)(v28 + (uint64_t)v30 * 24) == 0xc9b4499c) {
                        v21 = v30 | (v24 << 4);
                        goto break_b14;
                    }
                    v31 = (v29 - 1) & v29;
                    v29 = v31;
                } while (v29 != 0);
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                v21 = 0xffffffff;
                break;
            }
            v23 = v24 + 1;
        }
    }
break_b14:
    v32 = v21 == -1;
    v33 = v32 ? 0 : (v32 ? 0 : (uint64_t)v20 + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v21 & 0xf) * 24 + 16) + 8;
    v34 = *(ptr_u *)v33;
    if (__builtin_expect(!!(v34 != NULL), 0)) {
        *(uint128_u *)((void *)v34 + 696) = 0;
        v34->f0x288_64 = 0xbf800000bf800000;
        v34->f0x290_16 = 0;
        v34->f0x295_32 = 0;
        sub_142dc68a0(v34);
    }
    v35 = *(ptr_u *)(v33 + 8);
    if (__builtin_expect(!!(v35 != NULL), 0)) {
        *(uint64_u *)((void *)v35 + 40) = 0;
        *(uint64_u *)((void *)v35 + 48) = 0x8451f94f00000000;
        v35->f0x38_64 = 0;
        v35->f0x40_32 = 0;
    }
    return;
}

void sub_141919350(void *a1)
{
    *(v256_u *)(a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return;
}
