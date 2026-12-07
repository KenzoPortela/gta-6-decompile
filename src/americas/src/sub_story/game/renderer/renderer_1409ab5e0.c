#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/scene/scene_1401287a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/control/control_1406fd8c0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/control/control_1407f2f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/animation/animation_141102d60.h"
#include "americas/src/sub_story/game/audio/audio_1411cfd50.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9900.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6c460.h"
#include "americas/src/sub_story/game/task/ai_142364a30.h"
#include "americas/src/sub_story/game/task/ai_1423657d0.h"
#include "americas/src/sub_story/game/task/ai_142365820.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1409ab5e0(struct s_1409ab5e0_0 *a1, struct s_1409ab630_1 *a2, uint16_t a3)
{
    if ((uint8_t)sub_1453df180(a1->f0x0_16, a1->f0x8_64) == 0) {
        return 0xffffffff;
    }
    return sub_1409ab630(a1->f0x8_64, a2, a3);
}

int32_t sub_1409ab630(struct s_1409ab630_0 *a1, struct s_1409ab630_1 *a2, uint16_t a3)
{
    void *v1, *v4, *v8, *v9, *v10, *v11;
    struct s_1409ab630_34 *v2;
    uint128_t v3;
    uint32_t v5, v7, v12;
    uint8_t v6;
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[397];
    uint8_t local_3a[2];

    if (a1->f0x0_16 == 0) {
        return 0xffffffff;
    }
    if (a1->f0x84_32 == a1->f0x80_32) {
        return 0xffffffff;
    }
    sub_140c50580(local_1c8, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    *(uint32_u *)&local_1c8[368] = a2->f0x170_32;
    v3 = *(uint128_u *)((void *)a2 + 381);
    v4 = (void *)v2 + 5192;
    *(uint128_u *)&local_1c8[372] = *(uint128_u *)((void *)a2 + 372);
    *(uint128_u *)&local_1c8[381] = v3;
    sub_1409ab890(local_3a, (void *)a2 + 398);
    *(uint8_t *)&local_1c8[97] = 0;
    v6 = a1->f0x84_8;
    v5 = a1->f0x30_32;
    a1->f0x30_32 = v5 + 1;
    *(uint8_t *)((void *)a1 + v5 + 52) = v6;
    v7 = a1->f0x84_32;
    a1->f0x84_32 = v7 + 1;
    v8 = (void *)a1 + (uint64_t)v7 * 56;
    *(uint128_u *)(v8 + 136) = 0;
    v9 = v8 + 152;
    *(uint64_u *)v9 = 0xffffffff0001ffff;
    *(uint8_t *)(v8 + 160) = 0;
    *(uint64_u *)(v8 + 164) = 0xffffffffffffffff;
    *(uint8_t *)(v8 + 172) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v4 == 0) {
        *(uint32_u *)(v8 + 176) = 0;
    }
    *(uint32_u *)(v8 + 180) = 0xfffcffff;
    v10 = v8 + 184;
    *(uint16_u *)v10 = 0;
    v11 = v8 + 186;
    *(uint8_t *)v11 = 0;
    sub_1412ba0c0(local_258, a1);
    sub_140c50210(local_268, *(uint16_u *)local_258, *(uint64_u *)&local_258[8]);
    *(v256_u *)local_208 = v256(0, 0, 0, 0);
    *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_228 = v256(0, 0, 0, 0);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    v12 = (uint32_t)sub_1409ab8e0(v9, local_248, local_228, local_1c8, a3, local_208, local_1e8, local_268);
    if (__builtin_expect(!!(v12 == -1), 0)) {
        sub_1411cfe90(a1);
    } else {
        *(uint8_t *)v10 = a2->f0x61_8;
        *(uint8_t *)(v8 + 185) = 1;
        *(uint8_t *)v11 = a2->f0x6d_8;
    }
    sub_140c50220(local_1c8);
    return v12;
}

void sub_1409ab890(struct s_1409ab890_0 *a1, struct s_1409ab8a0_1 *a2)
{
    a1->f0x0_16 = 0;
    sub_1409ab8a0(a1, a2); return;
}

struct s_1409ab8a0_0 *sub_1409ab8a0(struct s_1409ab8a0_0 *a1, struct s_1409ab8a0_1 *a2)
{
    sub_1452d56f0(a1);
    if (__builtin_expect(!!((uint8_t)sub_1453080e0(a2) != 0), 0)) {
        sub_1409ab9e0(a2);
        a1->f0x0_16 = a2->f0x0_16;
    }
    return a1;
}

int32_t sub_1409ab8e0(struct s_1409ab8e0_0 *a1, void *a2, void *a3, struct s_140c50860_1 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1;
    void *v2, *v5;
    struct s_1409ab8e0_32 *v3;
    struct s_140c50860_0 *v4;
    uint16_t v6;
    uint64_t v7, v8;
    uint8_t local_d8[16];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a5;
    v2 = (void *)a7;
    v3 = (struct s_1409ab8e0_32 *)a8;
    sub_141102d60(a1);
    v4 = *(ptr_u *)&g_14aad3cd0;
    sub_140c50210(local_d8, v3->f0x0_16, v3->f0x8_64);
    v5 = (void *)a6;
    *(v256_u *)local_68 = *(v256_u *)v2;
    *(v256_u *)local_88 = *(v256_u *)v5;
    v6 = *(uint16_u *)local_d8;
    v7 = *(uint64_u *)&local_d8[8];
    *(v256_u *)local_a8 = *(v256_u *)a3;
    *(v256_u *)local_c8 = *(v256_u *)a2;
    v8 = sub_140c50130(v4, local_c8, local_a8, a4, (uint16_t)(v1 | 0x10), local_88, local_68, v6, v7, a1);
    a1->f0x4_32 = v8;
    return v8;
}

void sub_1409ab9e0(struct s_1409ab9e0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16, v18, v22, v25;
    uint128_t v7, v11;
    uint64_t v10, v13, v17, v20;
    bool v19;
    void *v21;
    uint8_t v23, v24;
    uint8_t local_44[12];
    uint128_t local_38;

    sub_1400fd6e0(&g_1474fc280);
    v1 = *(uint32_u *)g_14750ced0;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = (uint32_t)a1->f0x0_16 & 0x3fff;
    v4 = v3 * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = (uint64_t)v9 * 400;
        v11 = *(uint128_t *)(g_14750cee0 + v10);
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + (uint64_t)&g_14750cef0;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint16_u *)(v13 + (uint64_t)v15 * 24) != (uint16_t)v3) goto continue_1409abb79;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = (uint64_t)(v16 >> 4) * 400 + (uint64_t)g_14750ced0 + (uint64_t)(v15 & 0xf) * 24;
                v18 = (uint32_t)sub_1409abdc0(v17 + 36);
                v19 = v18 == -1;
                v20 = v19 ? 0 : (v19 ? 0 : (uint64_t)(v18 >> 4) * 400 + (uint64_t)g_1475006c0 + (uint64_t)(v18 & 0xf) * 24 + 32) + 20;
                if (v19) {
                    __trap("bp");
                }
                v21 = (void *)(v20 + 2);
                *(uint16_u *)v21 = (uint16_t)((((uint32_t)*(uint16_u *)v21 << 16) + 0x10000) >> 16);
                if (__builtin_expect(!!(*(uint8_t *)(v17 + 55) == 1), 0)) {
                    v22 = *(uint32_u *)(v17 + 48);
                    v23 = *(uint8_t *)(v17 + 53);
                    v24 = *(uint8_t *)(v17 + 52);
                    if ((a1->f0x1_8 & 0x40) != 0) {
                        sub_1451e87f0(local_44);
                        local_38 = 0;
                        sub_1409ac090(v22, v24, local_44, v23 | 1, &local_38);
                    } else {
                        ((int8_t (*)(FD_ANYARGS))sub_1409abba0)(v22, v24, v23 | 1, 0);
                    }
                }
                sub_1406fd8c0();
                return;
            continue_1409abb79:
                v25 = (v14 - 1) & v14;
                v14 = v25;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

int8_t sub_1409abba0(uint32_t a1, uint8_t a2, uint8_t a3)
{
    int32_t v1, v3, v4, v6, v7, v10, v12, v13, v14, v15, v17, v24, v28, v30, v32, v34;
    struct s_1409abba0_32 *v2;
    uint128_t v5, v9;
    uint64_t v8, v11, v19, v20, v21, v22, v25, v29;
    struct s_1409abba0_33 *v16;
    struct s_1409abba0_34 *v18;
    bool v23;
    void *v26, *v27, *v31, *v33;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a1;
    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return 0;
    }
    v2 = (struct s_1409abba0_32 *)sub_144e929d0(a1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x99_8 & 7) != 5) {
        return 0;
    }
    if ((uint8_t)sub_1423657d0(a1, a3, &g_14aaeb6ec) != 0) {
        return 0;
    }
    v3 = *(uint32_u *)&g_1474fc2b0;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = v1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = (uint64_t)v7 * 272;
            v9 = *(uint128_t *)(g_1474fc2c0 + v8);
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + (uint64_t)&g_1474fc2d0;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    v14 = *(uint32_u *)(v11 + (v13 << 4)) & 0x3fffff;
                    if (v14 == 0x3fffff || v1 != v14) goto continue_1409abc68;
                    v15 = (v7 << 4) | v13;
                    if (v15 == -1) goto break_b16;
                    v16 = *(ptr_u *)(g_1474fc280 + (uint64_t)(v15 >> 4) * 272 + ((v13 & 0xf) << 4) + 88);
                    v16->f0x18_16 = v16->f0x18_16 + 1;
                    return 1;
                continue_1409abc68:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b16:
    v18 = *(ptr_u *)&g_14751aa50;
    v19 = v18->f0x20_64;
    for (;;) {
        if ((uint32_t)v19 == 0xfffffe) break;
        v20 = (uint64_t)(uint32_t)v19 << 2;
        v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0xffffff) | (v19 & 0xffffffff00000000);
        v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
        v23 = v19 == v22;
        if (v19 == v22) {
            v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
            v25 = v18->f0x28_64 + v20;
            *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
            v26 = (void *)v18->f0x0_64;
            if (v26 == NULL) break;
            v27 = v26 + v18->f0x8_32 * (uint32_t)v19;
            if (v18->f0x18_64 != 0) {
                sub_14004c030(v18, v27);
            }
            sub_142364a30(v27, local_3c);
            sub_142365820(local_38, &local_3c);
            v28 = *(uint32_u *)&local_38[12];
            if (*(uint8_t *)&local_38[16] == 0) {
                v29 = v28 >> 4;
                v30 = v28 & 0xf;
                v31 = *(ptr_u *)local_38;
            } else {
                v31 = *(ptr_u *)local_38;
                v32 = v28 & 0xf;
                v29 = v28 >> 4;
                *(uint32_u *)(v31 + v29 * 272 + (v32 << 4) + 16) = local_3c;
                v30 = v32;
            }
            *(ptr_u *)(v31 + v29 * 272 + (v30 << 4) + 24) = v27;
            ((void (*)(FD_ANYARGS))sub_141f6c460)(v27, a2,   &v16);
            v33 = v27 + 24;
            *(uint16_u *)v33 = *(uint16_u *)v33 + 2;
            v34 = atomic_add32((uint64_t)&g_14751a594, 0x400000);
            return 1;
        }
        v19 = v23 ? v19 : v22;
    }
    __trap("bp");
}

int32_t sub_1409abdc0(struct s_1409abdc0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v26, v28, v31, v32, v35, v36, v38, v39;
    uint8_t v4, v10, v23, v33;
    uint64_t v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v29,
        v34;
    uint128_t v27, v30;
    void *v37;

    v1 = *(uint32_u *)&g_1475006c0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0xffffffff;
    } else {
        v3 = a1->f0x8_8;
        v4 = a1->f0x12_8;
        v5 = a1->f0xc_32 & 0x3fffff;
        v6 = ((uint64_t)(v3 & 0xf) << 32) | (v3 >> 4);
        v7 = ((a1->f0x0_64 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
        v8 = a1->f0x9_8;
        v9 = ((v7 >> 47) ^ (v6 ^ v7)) * 0x9ddfea08eb382d69;
        v10 = a1->f0x10_8;
        v11 = ((((v9 >> 47) ^ v9) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v8) * 0x9ddfea08eb382d69;
        v12 = ((v11 >> 47) ^ (v8 ^ v11)) * 0x9ddfea08eb382d69;
        v13 = ((v12 >> 47) ^ v12) * 0x9ddfea08eb382d69;
        v14 = (((uint64_t)v10 + 0x651e95c4d06fbfb1) ^ v13) * 0x9ddfea08eb382d69;
        v15 = ((v14 >> 47) ^ (v13 ^ v14)) * 0x9ddfea08eb382d69;
        v16 = ((v15 >> 47) ^ v15) * 0x9ddfea08eb382d69;
        v17 = (((uint64_t)(v5 != 0x3fffff ? v5 : 0xffffffff) + 0x651e95c4d06fbfb1) ^ v16) * 0x9ddfea08eb382d69;
        v18 = ((v17 >> 47) ^ (v16 ^ v17)) * 0x9ddfea08eb382d69;
        v19 = ((((v18 >> 47) ^ v18) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
        v20 = ((v19 >> 47) ^ (v4 ^ v19)) * 0x9ddfea08eb382d69;
        v21 = ((((v20 >> 47) ^ v20) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
        v22 = ((v21 >> 47) ^ (v4 ^ v21)) * 0x9ddfea08eb382d69;
        v23 = a1->f0x11_8;
        v24 = ((((v22 >> 47) ^ v22) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v23) * 0x9ddfea08eb382d69;
        v25 = ((v24 >> 47) ^ (v23 ^ v24)) * 0x9ddfea08eb382d69;
        v26 = ((v25 >> 47) ^ v25) * 0x9ddfea08eb382d69;
        v27 = (uint8_t)v26 & 0x7f;
        v28 = (v1 - 1) & (v26 >> 7);
        for (;;) {
            v29 = (uint64_t)v28 * 400;
            v30 = *(uint128_t *)(g_1475006d0 + v29);
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = a1->f0xc_32 & 0x3fffff;
                v33 = v32 != 0x3fffff;
                v34 = v29 + (uint64_t)&g_1475006e0;
                v35 = (uint16_t)v31;
                v15 = (v15 & 0xffffffffffffff00) | v33;
                do {
                    v36 = ctz32(v35);
                    v37 = (void *)(v34 + (uint64_t)v36 * 24);
                    v38 = *(uint32_u *)(v37 + 12) & 0x3fffff;
                    if ((uint8_t)(v38 != 0x3fffff ? (uint32_t)((v32 == v38) & (uint8_t)v15) : (uint32_t)(v32 == 0x3fffff)) != 1 || *(uint8_t *)(v37 + 18) != v4) goto continue_1409ac048;
                    if ((uint8_t)sub_145037e50(v37, a1) != 0 && *(uint8_t *)(v37 + 16) == v10 && *(uint8_t *)(v37 + 17) == v23 && *(uint8_t *)(v37 + 19) == a1->f0x13_8) {
                        return v36 | (v28 << 4);
                    }
                continue_1409ac048:
                    v15 = (v15 & 0xffffffffffffff00) | v33;
                    v39 = (v35 - 1) & v35;
                    v35 = v39;
                } while (v35 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0), 1)) {
                v2 = 0xffffffff;
                break;
            }
            v28 = (v28 + 1) & (*(uint32_u *)&g_1475006c0 - 1);
        }
    }
    return v2;
}

int8_t sub_1409ac090(uint32_t a1, uint8_t a2, struct s_140b68d90_1 *a3, uint8_t a4, uint64_t a5)
{
    int32_t v1, v4, v5, v7, v8, v11, v13, v14, v15, v16, v18, v25, v28, v30, v32, v34;
    struct s_1409ac090_32 *v2;
    void *v3, *v27, *v31;
    uint128_t v6, v10;
    uint64_t v9, v12, v20, v21, v22, v23, v26, v29, v33;
    struct s_1409ac090_33 *v17;
    struct s_1409ac090_34 *v19;
    bool v24;
    uint32_t local_4c;
    uint8_t local_48[17];

    local_4c = a1;
    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return 0;
    }
    v2 = (struct s_1409ac090_32 *)sub_144e929d0(a1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x99_8 & 7) != 6) {
        return 0;
    }
    if ((uint8_t)sub_1423657d0(a1, a4, a3) != 0) {
        return 0;
    }
    v3 = (void *)a5;
    v4 = *(uint32_u *)&g_1474fc2b0;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = v1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = (uint64_t)v8 * 272;
            v10 = *(uint128_t *)(g_1474fc2c0 + v9);
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + (uint64_t)&g_1474fc2d0;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    v15 = *(uint32_u *)(v12 + (v14 << 4)) & 0x3fffff;
                    if (v15 == 0x3fffff || v1 != v15) goto continue_1409ac169;
                    v16 = (v8 << 4) | v14;
                    if (v16 == -1) goto break_b16;
                    v17 = *(ptr_u *)(g_1474fc280 + (uint64_t)(v16 >> 4) * 272 + ((v14 & 0xf) << 4) + 88);
                    goto L_b27;
                continue_1409ac169:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b16:
    v19 = *(ptr_u *)&g_14751aa50;
    v20 = v19->f0x20_64;
    for (;;) {
        if ((uint32_t)v20 == 0xfffffe) break;
        v21 = (uint64_t)(uint32_t)v20 << 2;
        v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0xffffff) | (v20 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
        v24 = v20 == v23;
        if (v20 == v23) {
            v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
            v26 = v19->f0x28_64 + v21;
            *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
            v27 = (void *)v19->f0x0_64;
            if (v27 == NULL) break;
            v17 = v27 + v19->f0x8_32 * (uint32_t)v20;
            if (v19->f0x18_64 != 0) {
                sub_14004c030(v19, v17);
            }
            sub_142364a30(v17, local_4c);
            sub_142365820(local_48, &local_4c);
            v28 = *(uint32_u *)&local_48[12];
            if (*(uint8_t *)&local_48[16] == 0) {
                v29 = v28 >> 4;
                v30 = v28 & 0xf;
                v31 = *(ptr_u *)local_48;
            } else {
                v31 = *(ptr_u *)local_48;
                v32 = v28 & 0xf;
                v29 = v28 >> 4;
                *(uint32_u *)(v31 + v29 * 272 + (v32 << 4) + 16) = local_4c;
                v30 = v32;
            }
            *(ptr_u *)(v31 + v29 * 272 + (v30 << 4) + 24) = v17;
            sub_141f6c460(v17, a2);
            v17->f0x18_16 = v17->f0x18_16 + 1;
            goto L_b27;
        }
        v20 = v24 ? v20 : v23;
    }
    __trap("bp");
L_b27:
    v33 = sub_140b68d90(v17, a3, a2, v3);
    if ((uint8_t)v33 != 0) {
        v34 = atomic_add32((uint64_t)&g_14751a590, 0x200000);
    }
    v17->f0x18_16 = v17->f0x18_16 + 1;
    return 1;
}
