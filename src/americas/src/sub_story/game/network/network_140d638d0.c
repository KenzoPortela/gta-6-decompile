#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d638d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/network/network_140d642d0.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/task/ai_141453290.h"
#include "americas/src/sub_story/game/peds/peds_1424ceb90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_14528b2d0.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/scene/scene_1453063d0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_140d638d0(struct s_140d638d0_0 *a1, struct s_140d638d0_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v14;
    uint64_t v2, v15;
    struct s_140d638d0_32 *v3, *v4;
    struct s_140bc7f80_1 *v7;
    struct s_140d638d0_33 *v8;
    uint128_t v13;
    uint128_t local_8078;
    uint8_t local_8060[32792];

    __chkstk();
    v1 = a2->f0x8_32;
    if ((int8_t)a2->f0xe_8 < 0) {
        v2 = 0;
    } else {
        v3 = (struct s_140d638d0_32 *)a2->f0x20_64;
        if (v3 != NULL) {
            v2 = sub_144de7c70(v3->f0x60_32);
        } else {
            v2 = 0;
        }
    }
    local_8078 = *(uint128_t *)((void *)a1 + 32);
    if (__builtin_expect(!!((v1 >> 25) & 1), 0)) {
        v4 = (struct s_140d638d0_32 *)a2->f0x20_64;
        if (v4 != NULL) {
            sub_141159b80(v4, &local_8078);
        }
    }
    v5 = a1->f0x30_32;
    v6 = v1 >> 5;
    if (v5 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v5 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = NULL;
        } else if ((v10 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v7 = NULL;
        } else {
            v7 = (struct s_140bc7f80_1 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    v11 = (v1 >> 7) & 3;
    v12 = v6 & 0x10;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v13 = a2->f0x1c_32;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_140bc7f80)(a2->f0x12c_32, v7, 0, a2->f0x150_64, 0, 0, 1,   &v13);
    }
    v14 = v11 | v12;
    v15 = a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x36_8 == 1), 0)) {
        if (v15 == 0) {
            v15 = sub_144f97130(0x8018);
            if (v15 != 0) {
                sub_140d63ac0(v15, v14, v2, &local_8078, (uint32_t)v13);
            }
            a1->f0x10_64 = v15;
        }
    } else {
        if (__builtin_expect(!!(v15 != 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
            a1->f0x10_64 = 0;
        }
        sub_140d63ac0(local_8060, v14, v2, &local_8078, (uint32_t)v13);
        v15 = (uint64_t)local_8060;
    }
    return sub_140d63b30(a1, v15, a2, a3);
}

struct s_140d63ac0_0 *sub_140d63ac0(struct s_140d63ac0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2;
    uint128_t local_28;

    v1 = a5;
    a1->f0x8008_64 = 0;
    a1->f0x8000_32 = 0;
    a1->f0x8010_32 = 0;
    if (a4 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint128_t *)a4;
        a2 = (uint32_t)a2 | 0x800;
    }
    local_28 = v2;
    sub_140d63d80(a1, a2, &local_28, v1);
    a1->f0x8008_64 = a3;
    a1->f0x8010_32 = 0;
    return a1;
}

int32_t sub_140d63b30(struct s_140d63c20_0 *a1, struct s_140d78800_0 *a2, struct s_141453290_1 *a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t local_b8[88];

    v1 = sub_140d78800(a2);
    if (v1 == 0) {
        return 1;
    }
    for (;;) {
        if ((uint8_t)sub_14528b2d0(a1) == 0) break;
        *(uint128_t *)local_b8 = 0;
        *(uint64_u *)&local_b8[16] = 0x10001ffff;
        *(uint8_t *)&local_b8[28] = 0;
        *(uint32_u *)&local_b8[24] = 0;
        *(v256_u *)&local_b8[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_b8[80] = 0xffffffff;
        *(uint64_u *)&local_b8[32] = v1;
        sub_140d63c20(a1, a3, a4, local_b8);
        v1 = sub_140d78800(a2);
        if (v1 == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_140d63c20(struct s_140d63c20_0 *a1, struct s_141453290_1 *a2, uint8_t a3, struct s_141453290_3 *a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v6;
    v256_t v4, v5, v7, v8, v9;
    struct s_145560970_0 *v10;
    uint8_t local_d4[4];
    uint8_t local_d0[32];
    uint8_t local_b0[40];
    uint8_t local_88[112];

    if (__builtin_expect(!!(a1->f0x735c_8 != 1), 0)) {
        sub_141453290(a1, a2, a3, a4); return;
    }
    if (__builtin_expect(!!(a1->f0x735d_8 == 1), 0)) {
        v1 = a1->f0x2b4_32;
        if (v1 == a1->f0x2b0_32) {
            sub_143514f80((void *)a1 + 688, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = a1->f0x2b4_32;
        } else {
            v2 = v1;
        }
        v3 = (void *)a1->f0x2c0_64;
        a1->f0x2b4_32 = v2 + 1;
        v4 = *(v256_u *)a4;
        v5 = *(v256_u *)((void *)a4 + 32);
        v6 = v3 + (uint64_t)(uint32_t)v2 * 96;
        *(v256_u *)(v6 + 64) = *(v256_u *)((void *)a4 + 64);
        *(v256_u *)(v6 + 32) = v5;
        *(v256_u *)v6 = v4;
    } else {
        *(ptr_u *)local_88 = a1;
        *(uint8_t *)&local_88[8] = a3;
        v7 = *(v256_u *)((void *)a4 + 32);
        v8 = *(v256_u *)a4;
        v9 = *(v256_u *)((void *)a4 + 64);
        *(ptr_u *)local_d0 = local_88;
        *(uint64_u *)local_b0 = 0;
        *(uint32_u *)&local_b0[24] = 4;
        *(uint64_u *)&local_b0[32] = 0;
        v10 = *(ptr_u *)&g_14a210cb0;
        *(v256_u *)&local_88[48] = v7;
        *(v256_u *)&local_88[16] = v8;
        *(v256_u *)&local_88[80] = v9;
        *(ptr_u *)&local_d0[8] = (void *)sub_143515000;
        *(ptr_u *)&local_d0[16] = (void *)sub_1424ceb90;
        *(ptr_u *)&local_d0[24] = (void *)sub_140004380;
        *(uint64_u *)&local_b0[8] = 12;
        *(uint64_u *)&local_b0[16] = 0x400000005;
        sub_1400548c0(v10, local_d4, local_d0, local_b0);
    }
    return;
}

void sub_140d63d80(struct s_140d63d80_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    bool v1;
    float v2;
    struct s_140d63d80_32 *v3;
    int32_t v4, v5, v6, v14, v15, v16, v24;
    uint8_t v7, v17;
    uint32_t v8, v10, v12, v18, v19, v20, v22;
    void *v9, *v26, *v27, *v29, *v30;
    uint64_t v11, v21, v23, v25, v28, v31, v32, v33, v34;
    struct s_140d63d80_33 *v13;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((uint8_t)a2 & 1) == 0;
    if (!v1) {
        local_78 = *(uint128_t *)a3;
        sub_140d79240(a1, (uint8_t)((a2 >> 11) & 1), &local_78, a4);
    }
    v2 = as_f32((uint32_t)a4) * as_f32((uint32_t)a4);
    if (__builtin_expect(!!(((uint8_t)a2 & 2) != 0), 0)) {
        v3 = *(ptr_u *)&g_14aad4590;
        v4 = 4096 - a1->f0x8000_32;
        v5 = v3->f0xc_32;
        v6 = v4 >= v5 ? v5 : v4;
        if (v6 >= 1) {
            v7 = (a2 >> 11) & 1;
            v8 = 0;
            do {
                v9 = (void *)v3->f0x0_64;
                v10 = v8 & 0x1ffff;
                if (((v9 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v10 << 2)) & v3->f0x30_32) != 0)) == 0) {
                    v11 = *(uint64_u *)(v9 + v10 * v3->f0x8_32 + 8);
                    local_98 = *(uint128_t *)a3;
                    sub_14286b7a0(a1, v11 & 0xfffffffffffffff0, v7, &local_98, v2);
                    v3 = *(ptr_u *)&g_14aad4590;
                }
                v12 = v8 + 1;
                v8 = v12;
            } while ((uint32_t)v6 != v8);
        }
    }
    if (__builtin_expect(!!(((uint8_t)a2 & 4) != 0), 0)) {
        v13 = *(ptr_u *)&g_14a9ec938;
        v14 = 4096 - a1->f0x8000_32;
        v15 = v13->f0xc_32;
        v16 = v14 >= v15 ? v15 : v14;
        if (v16 >= 1) {
            v17 = (a2 >> 11) & 1;
            v18 = 0;
            do {
                v19 = v18 & 0x1ffff;
                v20 = ~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v19 << 2)) & v13->f0x30_32;
                v21 = v19 * v13->f0x8_32 + v13->f0x0_64;
                local_a8 = *(uint128_t *)a3;
                sub_14286b7a0(a1, v20 != 0 ? 0 : v21, v17, &local_a8, v2);
                v22 = v18 + 1;
                v18 = v22;
            } while ((uint32_t)v16 != v18);
        }
    }
    if (((uint8_t)a2 & 0x10) != 0) {
        local_88 = *(uint128_t *)a3;
        sub_140d64050(a1, (uint8_t)((a2 >> 11) & 1), &local_88, a4, v1);
    }
    v23 = (int32_t)a1->f0x8000_32;
    sub_1453064a0(a1, (void *)a1 + (v23 << 3), v23);
    v24 = a1->f0x8000_32;
    v25 = (int64_t)v24 << 3;
    v26 = (void *)a1 + v25;
    if (v24 == 0) {
        v27 = v26;
        sub_140d64000(a1, v27, v26); return;
    }
    v28 = 8;
    do {
        if (v25 == v28) {
            v27 = v26;
            sub_140d64000(a1, v27, v26); return;
        }
        v29 = (void *)a1 + v28;
        v30 = v29 - 8;
        v31 = *(uint64_u *)v30;
        v28 = v28 + 8;
    } while (v31 != *(uint64_u *)v29);
    v32 = (uint64_t)v29 + 8;
    for (v33 = (uint64_t)v26; v32 != v33; v33 = v28 + 8, v32 = v25, v28 = v33) {
        v34 = v31;
        v31 = *(uint64_u *)((void *)a1 + v28);
        if (v34 != v31) {
            v30 = v30 + 8;
            *(uint64_u *)v30 = v31;
        }
    }
    v27 = v30 + 8;
    sub_140d64000(a1, v27, v26); return;
}

void sub_140d64000(struct s_140d64000_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    void *v2, *v3, *v4, *v5;

    if (__builtin_expect(!!(a2 == a3), 1)) {
        return;
    }
    v1 = a1->f0x8000_32;
    v2 = (void *)a1 + ((int64_t)v1 << 3);
    if (__builtin_expect(!!(v2 != a3), 0)) {
        v3 = a3;
        v4 = a2;
        for (;;) {
            v5 = v3 + 8;
            *(uint64_u *)v4 = *(uint64_u *)v3;
            v4 = v4 + 8;
            if (v5 == v2) break;
            v3 = v5;
        }
    }
    a1->f0x8000_32 = v1 - (uint32_t)(((uint64_t)a3 - (uint64_t)a2) >> 3);
    return;
}

void sub_140d64050(struct s_140d64050_0 *a1, uint8_t a2, void *a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_140d64050_32 *v2;
    int32_t v3, v4, v5, v9, v14, v15, v19;
    uint32_t v6, v8, v11;
    void *v7, *v10;
    struct s_1407e7cc0_0 *v12;
    uint64_t v13, v17;
    float v16;
    struct s_140d64200_1 *v18;
    uint8_t local_20c8[72];
    uint32_t local_2080;
    uint32_t local_207c;
    uint128_t local_2078;
    uint128_t local_2068;
    uint8_t local_2058[8192];

    __chkstk();
    v1 = a5;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = *(ptr_u *)&g_14a21b6a0;
        v3 = 4096 - a1->f0x8000_32;
        v4 = v2->f0xc_32;
        v5 = v3 >= v4 ? v4 : v3;
        if (v5 < 1) {
            return;
        }
        v6 = 0;
        do {
            v7 = (void *)v2->f0x0_64;
            v8 = v6 & 0x1ffff;
            if (((v7 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v8 << 2)) & v2->f0x30_32) != 0)) == 0) {
                v9 = a1->f0x8000_32;
                v10 = (void *)(*(uint64_u *)(v7 + v8 * v2->f0x8_32 + 8) & 0xfffffffffffffff0);
                a1->f0x8000_32 = v9 + 1;
                *(ptr_u *)((void *)a1 + ((int64_t)v9 << 3)) = v10;
                sub_140d64200(a1, v10, v1);
            }
            v11 = v6 + 1;
            v6 = v11;
        } while ((uint32_t)v5 != v6);
    } else {
        v12 = *(ptr_u *)&g_14a9ec940;
        local_207c = 128;
        local_2080 = 0;
        local_2068 = *(uint128_t *)a3;
        v13 = sub_1453e2820(v12, &local_2068, insert128(a4, as_u32(as_f32((uint32_t)a4) * 1.5f), 0, 32), local_2058, 1024, &local_207c, &local_2080, 0);
        v14 = 4096 - a1->f0x8000_32;
        v15 = (int32_t)v13 < v14 ? (uint32_t)v13 : (uint32_t)v14;
        if (v15 < 1) {
            return;
        }
        v16 = as_f32((uint32_t)a4) * as_f32((uint32_t)a4);
        v17 = 0;
        do {
            v18 = (struct s_140d64200_1 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_20c8 + (v17 << 3) + 112) - 1780));
            local_2078 = *(uint128_t *)a3;
            if (v16 >= as_f32((uint32_t)sub_140d642d0(v18, &local_2078))) {
                v19 = a1->f0x8000_32;
                a1->f0x8000_32 = v19 + 1;
                *(ptr_u *)((void *)a1 + ((int64_t)v19 << 3)) = v18;
                sub_140d64200(a1, v18, v1);
            }
            v17 = v17 + 1;
        } while ((uint32_t)v15 != v17);
    }
    return;
}

void sub_140d64200(struct s_140d64200_0 *a1, struct s_140d64200_1 *a2, uint8_t a3)
{
    uint32_t v1, v6, v9, v10;
    int32_t v2;
    struct s_140d64200_32 *v3;
    uint64_t v4, v7, v8;
    void *v5;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1452efd70(v1) != 0), 0)) {
        a2 = (struct s_140d64200_1 *)sub_144e72cf0(v1);
        v2 = a1->f0x8000_32;
        a1->f0x8000_32 = v2 + 1;
        *(ptr_u *)((void *)a1 + ((int64_t)v2 << 3)) = a2;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        return;
    }
    v3 = (struct s_140d64200_32 *)sub_144eb3780(a2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x8_64;
    if ((uint32_t)sub_144db6280(v4) == 0) {
        return;
    }
    v5 = (void *)v3 + 64;
    v6 = 0;
    v7 = a1->f0x8000_32;
    for (;;) {
        v8 = sub_144db6390(v5, v6);
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v9 = v7 + 1;
            a1->f0x8000_32 = v9;
            *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v7 << 3)) = v8;
            v4 = v3->f0x8_64;
            v7 = v9;
        }
        v10 = v6 + 1;
        if (v10 < (uint32_t)sub_144db6280(v4)) {
            v6 = v10;
        } else {
            break;
        }
    }
    return;
}
