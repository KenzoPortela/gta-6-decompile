#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140136120.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140efad30.h"
#include "americas/src/sub_story/game/network/network_14190d670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"
#include "americas/src/sub_story/game/renderer/renderer_145440e10.h"
#include "americas/src/sub_story/game/physics/physics_145440e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e54e0.h"

void sub_1409ce280(struct s_1409ce280_0 *a1, uint64_t a2, struct s_1409ce530_1 *a3, void *a4)
{
    uint64_t v1, v3, v4, v6, v9, v12, v15, v16, v17, v19, v21, v27, v28, v31;
    bool v2, v24;
    uint32_t v5, v7, v11, v14;
    void *v8;
    struct s_140137030_0 *v10, *v18;
    struct s_140137030_1 *v13, *v23, *v26, *v30, *v33;
    struct s_140136670_0 *v20;
    struct s_1409ce530_1 *v22, *v32;
    struct s_140137030_0 *v25;
    struct s_1409ce530_1 *v29;
    struct s_1409ce530_0 *v34;
    struct s_1409ce530_0 *v35;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((int64_t)((uint64_t)a4 - (uint64_t)a3) >> 5) * 7905747460161236407;
    v2 = (uint32_t)v1 == 0;
    if (v2) {
        return;
    }
    v3 = a1->f0x4_32;
    v4 = a1->f0x8_64;
    v5 = v3 + v1;
    v6 = v3 * 224 + v4;
    if (v5 > a1->f0x0_32) {
        sub_1456e54e0(a1, v5);
    }
    if (__builtin_expect(!!(v6 != a2), 0)) {
        v7 = a1->f0x4_32;
        v9 = (uint64_t)v7 * 224;
        v8 = (void *)a1->f0x8_64;
        local_60 = (uint64_t)v8;
        local_50 = v9;
        v10 = v8 + v9;
        v11 = ((int64_t)(a2 - v4) >> 5) * 7905747460161236407;
        v12 = (uint64_t)v11 * 224;
        v13 = v8 + v12;
        local_68 = (uint64_t)v13;
        v14 = v7 - v11;
        if (v14 >= (uint32_t)v1) {
            v15 = (uint32_t)v1;
            local_58 = v15;
            v16 = v15 * 0xffffffffffffff20;
            v17 = v16 + (uint64_t)v10;
            local_48 = v17;
            if (!v2) {
                v18 = v10;
                v19 = 0;
                do {
                    if (v18 != NULL) {
                        sub_140137030(v18, (void *)v18 + v16);
                    }
                    v19 = v19 - 224;
                    v18 = (void *)v18 + 224;
                } while (v16 != v19);
            }
            if (v17 != (uint64_t)v13) {
                v20 = (void *)v10 - 224;
                v21 = v12 - v9;
                do {
                    sub_140136670(v20, (void *)v20 + v16);
                    v21 = v21 + 224;
                    v20 = (void *)v20 - 224;
                } while (v16 != v21);
            }
            while (a3 != a4) {
                v22 = (void *)a3 + 224;
                v23 = (void *)v13 + 224;
                sub_140efb770(v13, a3);
                local_68 = (uint64_t)v23;
                a3 = v22;
                v13 = v23;
            }
        } else {
            v24 = v11 == v7;
            if (__builtin_expect(!!(!v24), 1)) {
                v25 = (void *)v10 + (uint64_t)(uint32_t)v1 * 224 + (uint64_t)v14 * 0xffffffffffffff20;
                v26 = v13;
                v27 = v9 - v12;
                do {
                    if (v25 != NULL) {
                        sub_140137030(v25, v26);
                    }
                    v25 = (void *)v25 + 224;
                    v26 = (void *)v26 + 224;
                    v27 = v27 - 224;
                } while (v27 != 0);
            }
            v28 = (uint64_t)v14 * 224;
            v29 = (void *)a3 + v28;
            if (!v24) {
                v30 = v13;
                v31 = v28;
                do {
                    v32 = (void *)a3 + 224;
                    v33 = (void *)v30 + 224;
                    sub_140efb770(v30, a3);
                    a3 = v32;
                    v30 = v33;
                    v31 = v31 - 224;
                } while (v31 != 0);
            }
            if (__builtin_expect(!!(v29 == a4), 1)) {
                a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
                return;
            }
            v34 = (void *)v13 + v28;
            do {
                if (v34 != NULL) {
                    sub_1409ce530(v34, v29);
                }
                v29 = (void *)v29 + 224;
                v34 = (void *)v34 + 224;
            } while (v29 != a4);
        }
    } else {
        if (a3 == a4) {
            a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
            return;
        }
        v35 = (struct s_1409ce530_0 *)((uint64_t)a1->f0x4_32 * 224 + a1->f0x8_64);
        do {
            if (v35 != NULL) {
                sub_1409ce530(v35, a3);
            }
            a3 = (void *)a3 + 224;
            v35 = (void *)v35 + 224;
        } while (a3 != a4);
    }
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v1;
    return;
}

struct s_1409ce530_0 *sub_1409ce530(struct s_1409ce530_0 *a1, struct s_1409ce530_1 *a2)
{
    uint64_t v1, v2, v8;
    void *v3;
    v256_t v4;
    uint32_t v5;
    struct s_1409ce770_0 *v6;
    struct s_1409ce770_1 *v7;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x8_32 = 0;
    }
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x10_32 = 0;
    }
    v3 = (void *)a1 + 160;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_64 = a2->f0x14_64;
    a1->f0x1c_32 = a2->f0x1c_32;
    v4 = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)((void *)a1 + 48) = v4;
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)((void *)a2 + 80);
    a1->f0x60_32 = a2->f0x60_32;
    a1->f0x64_64 = a2->f0x64_64;
    a1->f0x6c_32 = a2->f0x6c_32;
    a1->f0x70_64 = a2->f0x70_64;
    a1->f0x78_64 = a2->f0x78_64;
    a1->f0x80_64 = a2->f0x80_64;
    a1->f0x88_64 = a2->f0x88_64;
    a1->f0x90_32 = a2->f0x90_32;
    a1->f0x94_8 = a2->f0x94_8;
    a1->f0x95_8 = 0;
    a1->f0x96_64 = a2->f0x96_64;
    a1->f0x9e_16 = a2->f0x9e_16;
    *(uint128_t *)v3 = 0;
    sub_140efba10((void *)a1 + 176, (void *)a2 + 176);
    a1->f0xc0_64 = a2->f0xc0_64;
    *(uint128_u *)((void *)a1 + 200) = *(uint128_u *)((void *)a2 + 200);
    sub_1454b5ec0((void *)a1 + 216, (void *)a2 + 216);
    sub_1454b5ec0((void *)a1 + 220, (void *)a2 + 220);
    sub_1409ce9a0(v3, a2->f0xa4_32);
    v5 = a2->f0xa4_32;
    if (v5 != 0) {
        v7 = (struct s_1409ce770_1 *)a2->f0xa8_64;
        v6 = (struct s_1409ce770_0 *)a1->f0xa8_64;
        v8 = ((uint64_t)v5 << 6) + ((uint64_t)v5 << 8);
        do {
            sub_1409ce770(v6, v7);
            v6 = (void *)v6 + 320;
            v7 = (void *)v7 + 320;
            v8 = v8 - 320;
        } while (v8 != 0);
    }
    return a1;
}

struct s_1409ce770_0 *sub_1409ce770(struct s_1409ce770_0 *a1, struct s_1409ce770_1 *a2)
{
    v256_t v1, v2;
    uint32_t v3;
    void *v4, *v5, *v8;
    uint64_t v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x28_64 = a2->f0x28_64;
    *(v256_u *)((void *)a1 + 8) = *(v256_u *)((void *)a2 + 8);
    a1->f0x40_32 = a2->f0x40_32;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 48);
    v1 = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)((void *)a1 + 112) = *(v256_u *)((void *)a2 + 112);
    *(v256_u *)((void *)a1 + 80) = v1;
    a1->f0x4c_32 = a2->f0x4c_32;
    a1->f0x44_64 = a2->f0x44_64;
    local_38 = *(uint128_t *)((void *)a2 + 144);
    sub_1409ce990((void *)a1 + 144, &local_38);
    local_48 = *(uint128_t *)((void *)a2 + 160);
    sub_1409ce990((void *)a1 + 160, &local_48);
    local_58 = *(uint128_t *)((void *)a2 + 176);
    sub_1409ce990((void *)a1 + 176, &local_58);
    a1->f0xc0_64 = a2->f0xc0_64;
    a1->f0xd0_32 = a2->f0xd0_32;
    a1->f0xd4_64 = a2->f0xd4_64;
    a1->f0xdc_32 = a2->f0xdc_32;
    a1->f0xc8_64 = a2->f0xc8_64;
    v2 = *(v256_u *)((void *)a2 + 224);
    *(v256_u *)((void *)a1 + 240) = *(v256_u *)((void *)a2 + 240);
    *(v256_u *)((void *)a1 + 224) = v2;
    if (__builtin_expect(!!((void *)a2 != a1), 0)) {
        a1->f0x114_32 = 0;
        v3 = a2->f0x114_32;
        if (v3 != 0) {
            v4 = (void *)a2->f0x118_64;
            sub_14190d670((void *)a1 + 272, v3);
            v5 = (void *)a1->f0x118_64;
            v6 = (uint64_t)v3 << 3;
            v7 = 0;
            do {
                v8 = v5 + v7;
                if (v8 != NULL) {
                    *(uint64_u *)v8 = *(uint64_u *)(v4 + v7);
                }
                v7 = v7 + 8;
            } while (v6 != v7);
            a1->f0x114_32 = v3;
        }
    }
    sub_1409ce980((void *)a1 + 288, (void *)a2 + 288);
    sub_1409ce980((void *)a1 + 292, (void *)a2 + 292);
    sub_1409ce980((void *)a1 + 296, (void *)a2 + 296);
    sub_1409ce980((void *)a1 + 300, (void *)a2 + 300);
    sub_1409ce980((void *)a1 + 304, (void *)a2 + 304);
    a1->f0x138_64 = a2->f0x138_64;
    return a1;
}

void sub_1409ce980(void *a1, void *a2)
{
    sub_144e9e0a0(a1, a2); return;
}

void *sub_1409ce990(void *a1, void *a2)
{
    *(uint128_u *)a1 = *(uint128_t *)a2;
    return a1;
}

void sub_1409ce9a0(struct s_1409ce9a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v9;
    uint64_t v2, v3, v4, v5, v6, v8, v10, v11, v12, v14;
    void *v7;
    struct s_1409cec20_0 *v13;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= a2), 0)) {
        if (__builtin_expect(!!(v1 <= a2), 1)) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = a2;
        v3 = (v2 << 6) + (v2 << 8);
        v5 = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 8);
        v4 = a1->f0x8_64;
        do {
            v6 = v4 + v3;
            sub_144fefc30(v6 + 308);
            sub_145440e10(v6 + 304);
            sub_145440e10(v6 + 300);
            sub_145440e10(v6 + 296);
            sub_145440e10(v6 + 292);
            sub_145440e10(v6 + 288);
            *(uint32_u *)(v6 + 276) = 0;
            v7 = (void *)(v6 + 280);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 272) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 - 320;
            v4 = v4 + 320;
        } while (v3 != v5);
    } else {
        if (a1->f0x0_32 >= a2) {
            v9 = v1;
        } else {
            sub_1409cead0(a1, a2);
            v9 = a1->f0x4_32;
        }
        if (v9 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v10 = a2;
        v11 = v9;
        v12 = (v11 << 6) + (v11 << 8);
        v13 = (struct s_1409cec20_0 *)(a1->f0x8_64 + v12);
        v14 = (v10 << 6) + (v10 << 8) - v12;
        do {
            if (v13 != NULL) {
                sub_1409cec20(v13);
            }
            v13 = (void *)v13 + 320;
            v14 = v14 - 320;
        } while (v14 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}

void sub_1409cead0(struct s_1409cead0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9, v12, v13;
    struct s_1409cee40_0 *v2, *v4, *v6, *v7;
    uint32_t v3;
    void *v10, *v11;
    uint64_t local_48;

    v1 = a2;
    v2 = (struct s_1409cee40_0 *)sub_144d9c140(16, (v1 << 6) + (v1 << 8));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (struct s_1409cee40_0 *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 6) + ((uint64_t)v3 << 8);
        local_48 = (uint64_t)v2;
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                sub_1409cee40(v6, v7);
            }
            v6 = (void *)v6 + 320;
            v7 = (void *)v7 + 320;
            v8 = v8 - 320;
        } while (v8 != 0);
        v9 = 0;
        do {
            v10 = (void *)v4 + v9;
            sub_144fefc30(v10 + 308);
            sub_145440e10(v10 + 304);
            sub_145440e10(v10 + 300);
            sub_145440e10(v10 + 296);
            sub_145440e10(v10 + 292);
            sub_145440e10(v10 + 288);
            *(uint32_u *)(v10 + 276) = 0;
            v11 = v10 + 280;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v10 + 272) = 0;
            *(uint64_u *)v11 = 0;
            v9 = v9 + 320;
        } while (v5 != v9);
    }
    v13 = a1->f0x8_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

struct s_1409cec20_0 *sub_1409cec20(struct s_1409cec20_0 *a1)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9;
    v256_t v3;

    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = insert128(*(uint128_u *)&g_1468b7095, *(uint64_u *)&g_1468b7101, 64, 64);
    v2 = v_ftosi_rtz64to32x2(v1);
    v3 = *(v256_t *)&g_14615f760;
    __unknown("unlifted vpermps",   v2 | ((uint128_t)v_ftosi_rtz64to32x2(v_fadd64x2(v1, u128(0xc1e0000000000000, 0xc1e0000000000000))) & v_ashr32x4(v2, 31)),   trunc128_256(v3),   0,   extract128_256(v3, 128),   &v4,   &v5);
    *(v256_u *)((void *)a1 + 48) = concat256_128(v4, v5);
    v6 = v_shuffle64x2(v_shuffle32x4(*(uint128_u *)&g_1468b716d, (uint128_t)*(uint32_u *)&g_1468b7171, 0, 4, 2, 3), *(uint128_u *)&g_1468b7175, 0, 2);
    *(uint128_t *)((void *)a1 + 80) = v6;
    *(uint128_t *)((void *)a1 + 96) = v6;
    *(uint128_t *)((void *)a1 + 112) = v6;
    *(uint128_t *)((void *)a1 + 128) = v6;
    sub_140438820((void *)a1 + 144);
    sub_140438820((void *)a1 + 160);
    sub_140438820((void *)a1 + 176);
    *(uint128_t *)((void *)a1 + 192) = v_shuffle64x2(*(uint128_u *)&g_1468b727d, *(uint128_u *)&g_1468b72b1, 0, 2);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xd0_32 = 0;
    }
    a1->f0xd4_64 = v_fconvert64to32x2(insert128(*(uint128_u *)&g_1468b731c, *(uint64_u *)&g_1468b7348, 64, 64));
    a1->f0xdc_32 = f64_to_i64_trunc(*(double_u *)&g_1468b7374);
    v7 = *(uint32_u *)&g_1468b73a0;
    *(uint128_t *)((void *)a1 + 224) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v7, (uint128_t)*(uint32_u *)&g_1468b73b0, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_1468b73c0, 0, 1, 4, 3), v7, 0, 1, 2, 4);
    v8 = *(uint32_u *)&g_1468b73a4;
    *(uint128_t *)((void *)a1 + 240) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v8, (uint128_t)*(uint32_u *)&g_1468b73b4, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_1468b73c4, 0, 1, 4, 3), v8, 0, 1, 2, 4);
    v9 = *(uint32_u *)&g_1468b73a8;
    *(uint128_t *)((void *)a1 + 256) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v9, (uint128_t)*(uint32_u *)&g_1468b73b8, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_1468b73c8, 0, 1, 4, 3), v9, 0, 1, 2, 4);
    *(uint128_t *)((void *)a1 + 272) = 0;
    sub_145440e50((void *)a1 + 288);
    sub_145440e50((void *)a1 + 292);
    sub_145440e50((void *)a1 + 296);
    sub_145440e50((void *)a1 + 300);
    sub_145440e50((void *)a1 + 304);
    a1->f0x134_32 = 0xfffffff;
    return a1;
}

struct s_1409cee40_0 *sub_1409cee40(struct s_1409cee40_0 *a1, struct s_1409cee40_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10;
    v256_t v11, v13;
    struct s_1409cf100_0 *v12;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a1 + 144;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v2 = (void *)a1 + 48;
    *(v256_u *)v2 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    sub_140438820(v1);
    v3 = (void *)a1 + 160;
    sub_140438820(v3);
    v4 = (void *)a1 + 176;
    local_80 = (uint64_t)v4;
    sub_140438820(v4);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xd0_32 = 0;
    }
    v5 = (void *)a1 + 288;
    v6 = (void *)a1 + 272;
    local_98 = (uint64_t)v6;
    *(uint128_t *)v6 = 0;
    sub_145440e50(v5);
    v7 = (void *)a1 + 292;
    sub_145440e50(v7);
    v8 = (void *)a1 + 296;
    sub_145440e50(v8);
    v9 = (void *)a1 + 300;
    local_90 = (uint64_t)v9;
    sub_145440e50(v9);
    v10 = (void *)a1 + 304;
    local_88 = (uint64_t)v10;
    sub_145440e50(v10);
    a1->f0x134_32 = 0xfffffff;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x28_64 = a2->f0x28_64;
    *(v256_u *)((void *)a1 + 8) = *(v256_u *)((void *)a2 + 8);
    a1->f0x40_32 = a2->f0x40_32;
    *(uint128_t *)v2 = *(uint128_t *)((void *)a2 + 48);
    v11 = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)((void *)a1 + 112) = *(v256_u *)((void *)a2 + 112);
    *(v256_u *)((void *)a1 + 80) = v11;
    a1->f0x4c_32 = a2->f0x4c_32;
    a1->f0x44_64 = a2->f0x44_64;
    local_58 = *(uint128_t *)((void *)a2 + 144);
    sub_1409ce990(v1, &local_58);
    local_68 = *(uint128_t *)((void *)a2 + 160);
    sub_1409ce990(v3, &local_68);
    local_78 = *(uint128_t *)((void *)a2 + 176);
    sub_1409ce990(local_80, &local_78);
    v12 = (struct s_1409cf100_0 *)local_98;
    a1->f0xc0_64 = a2->f0xc0_64;
    a1->f0xd0_32 = a2->f0xd0_32;
    a1->f0xd4_64 = a2->f0xd4_64;
    a1->f0xdc_32 = a2->f0xdc_32;
    a1->f0xc8_64 = a2->f0xc8_64;
    v13 = *(v256_u *)((void *)a2 + 224);
    *(v256_u *)((void *)a1 + 240) = *(v256_u *)((void *)a2 + 240);
    *(v256_u *)((void *)a1 + 224) = v13;
    sub_1409cf100(v12, (void *)a2 + 272);
    sub_1409cf0f0(v5, (void *)a2 + 288);
    sub_1409cf0f0(v7, (void *)a2 + 292);
    sub_1409cf0f0(v8, (void *)a2 + 296);
    sub_1409cf0f0(local_90, (void *)a2 + 300);
    sub_1409cf0f0(local_88, (void *)a2 + 304);
    a1->f0x138_64 = a2->f0x138_64;
    return a1;
}

void sub_1409cf0f0(void *a1, void *a2)
{
    sub_1450c0820(a1, a2); return;
}

struct s_1409cf100_0 *sub_1409cf100(struct s_1409cf100_0 *a1, struct s_1409cf100_1 *a2)
{
    uint64_t v1, v7, v8;
    uint32_t v2, v3, v5;
    void *v4, *v6, *v9;

    if (__builtin_expect(!!((void *)a2 == a1), 1)) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (__builtin_expect(!!(((v3 != 0) | (v2 == 0)) != 1), 0)) {
        sub_14190d670(a1, v2);
        v4 = (void *)a1->f0x8_64;
        v5 = a2->f0x4_32;
        if (v5 != 0) {
            v7 = (uint64_t)v5 << 3;
            v6 = (void *)a2->f0x8_64;
            v8 = 0;
            do {
                v9 = v4 + v8;
                if (v9 != NULL) {
                    *(uint64_u *)v9 = *(uint64_u *)(v6 + v8);
                }
                v8 = v8 + 8;
            } while (v7 != v8);
        }
        a2->f0x0_32 = 0;
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = v5;
        a2->f0x4_32 = 0;
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}
