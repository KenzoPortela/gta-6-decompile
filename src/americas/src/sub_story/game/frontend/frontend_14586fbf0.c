#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14586fbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/frontend/frontend_141b6d560.h"
#include "americas/src/sub_story/game/frontend/frontend_141b6d640.h"
#include "americas/src/sub_story/game/frontend/frontend_14257fc20.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145544750.h"
#include "americas/src/sub_story/game/frontend/frontend_1456a9260.h"
#include "americas/src/sub_story/game/frontend/frontend_145743d80.h"

void sub_14586fbf0(struct s_14586fbf0_0 *a1, struct s_14586fbf0_1 *a2)
{
    uint32_t v1, v6, v10, v14;
    uint64_t v2, v8, v12, v16;
    void *v3, *v4, *v5, *v7, *v9, *v11, *v13, *v15;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_14586fdf0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = v3 + (uint64_t)(uint32_t)v2 * 72;
    *(uint8_t *)(v4 + 4) = a2->f0x4_8;
    *(uint32_u *)v4 = a2->f0x0_32;
    v5 = v4 + 8;
    *(uint128_u *)v5 = 0;
    v6 = a2->f0xc_32;
    if (v6 != 0) {
        v8 = (uint64_t)v6 << 4;
        v7 = (void *)a2->f0x10_64;
        sub_14586fd30(v5, v6);
        memcpy(*(uint64_u *)(v4 + 16), v7, v8);
        *(uint32_u *)(v4 + 12) = v6;
    }
    sub_141b6d560(v4 + 24, (void *)a2 + 24);
    v9 = v4 + 40;
    *(uint128_u *)v9 = 0;
    v10 = a2->f0x2c_32;
    if (v10 != 0) {
        v12 = (uint64_t)v10 << 3;
        v11 = (void *)a2->f0x30_64;
        sub_1456a9260(v9, v10);
        memcpy(*(uint64_u *)(v4 + 48), v11, v12);
        *(uint32_u *)(v4 + 44) = v10;
    }
    v13 = v4 + 56;
    *(uint128_u *)v13 = 0;
    v14 = a2->f0x3c_32;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = (void *)a2->f0x40_64;
        v16 = (uint64_t)v14 << 3;
        sub_1456a9260(v13, v14);
        memcpy(*(uint64_u *)(v4 + 64), v15, v16);
        *(uint32_u *)(v4 + 60) = v14;
    }
    return;
}

void sub_14586fd30(struct s_14586fd30_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(4, (uint64_t)a2 << 4);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_14586fd90(struct s_14586fd90_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(8, (v2 << 3) + (v2 << 4));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_14586fdf0(struct s_14586fdf0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v14, v17, v19, v21, v22;
    uint32_t v3;
    void *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v15, *v16, *v18, *v20;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6);
        v4 = (void *)a1->f0x8_64;
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(uint8_t *)(v7 + 4) = *(uint8_t *)(v8 + 4);
                *(uint32_u *)v7 = *(uint32_u *)v8;
                v9 = v7 + 8;
                *(uint128_u *)v9 = 0;
                sub_145870020(v9, v8 + 8);
                v10 = v7 + 24;
                *(uint128_u *)v10 = 0;
                sub_1458700c0(v10, v8 + 24);
                v11 = v7 + 40;
                *(uint128_u *)v11 = 0;
                sub_14586ff80(v11, v8 + 40);
                v12 = v7 + 56;
                *(uint128_u *)v12 = 0;
                sub_14586ff80(v12, v8 + 56);
            }
            v6 = v6 + 72;
        } while (v5 != v6);
        v13 = v4 + 24;
        v14 = 0;
        do {
            v15 = v4 + v14;
            *(uint32_u *)(v15 + 60) = 0;
            v16 = v15 + 64;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(v15 + 56) = 0;
            *(uint64_u *)v16 = 0;
            *(uint32_u *)(v15 + 44) = 0;
            v18 = v15 + 48;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)(v15 + 40) = 0;
            *(uint64_u *)v18 = 0;
            sub_141b6d640(v13 + v14);
            *(uint32_u *)(v15 + 12) = 0;
            v20 = v15 + 16;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(v15 + 8) = 0;
            *(uint64_u *)v20 = 0;
            v14 = v14 + 72;
        } while (v5 != v14);
    }
    v22 = a1->f0x8_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_14586ff80(struct s_14586ff80_0 *a1, struct s_14586ff80_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a2->f0x0_64;
    if (__builtin_expect(!!((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) == 0), 0)) {
        sub_1456a9260(a1, (uint32_t)(v1 >> 32));
        memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 3);
        v2 = a2->f0x0_64;
    } else {
        v2 = v1;
    }
    a1->f0x0_64 = v2;
    a2->f0x0_64 = 0;
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_145870020(struct s_145870020_0 *a1, struct s_145870020_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a2->f0x0_64;
    if (__builtin_expect(!!((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) == 0), 0)) {
        sub_14586fd30(a1, (uint32_t)(v1 >> 32));
        memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 4);
        v2 = a2->f0x0_64;
    } else {
        v2 = v1;
    }
    a1->f0x0_64 = v2;
    a2->f0x0_64 = 0;
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_1458700c0(struct s_1458700c0_0 *a1, struct s_1458700c0_1 *a2)
{
    uint32_t v1, v2;
    struct s_1458700c0_32 *v3, *v6;
    uint64_t v4, v7, v8, v11, v12;
    struct s_1458700c0_33 *v5;
    void *v9, *v10;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 != 0 && a2->f0x0_32 == 0), 0)) {
        sub_14586fd90(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (struct s_1458700c0_32 *)a2->f0x8_64;
            v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
            v5 = (struct s_1458700c0_33 *)a1->f0x8_64;
            v6 = v3;
            v7 = v4;
            do {
                if (v5 != NULL) {
                    *(uint128_u *)v5 = 0;
                    sub_142edd990(v5, v6);
                    v5->f0x10_64 = v6->f0x10_64;
                }
                v5 = (void *)v5 + 24;
                v6 = (void *)v6 + 24;
                v7 = v7 - 24;
            } while (v7 != 0);
            v8 = 0;
            do {
                v9 = (void *)v3 + v8;
                *(uint32_u *)(v9 + 4) = 0;
                v10 = v9 + 8;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)v9 = 0;
                *(uint64_u *)v10 = 0;
                v8 = v8 + 24;
            } while (v4 != v8);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v12 = a1->f0x8_64;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
