#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void sub_14078b990(struct s_14078b990_0 *a1, void *a2)
{
    struct s_14078b990_32 *v1;
    uint128_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_14078b990_32 *)sub_14078baa0(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450aae20(v1->f0xc4_32) != 0) {
        v2 = sub_1404e89c0(v1);
    } else {
        v2 = 0x3f800000;
    }
    v3 = a2 + 8;
    if ((uint8_t)sub_14078ba30(v3, v2) != 0) {
        v4 = sub_14078bbe0(v3);
        a1->f0xbf_8 = a1->f0xbf_8 | (uint8_t)v4;
    }
    sub_14078ba30(a2 + 328, v2); return;
}

int8_t sub_14078ba30(struct s_14078ba60_0 *a1, uint128_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)sub_14078ba60(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_14078bb20(a1, v1);
        v3 = 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
    }
    return 0;
}

void *sub_14078ba60(struct s_14078ba60_0 *a1, float a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return NULL;
    }
    v2 = (uint64_t)v1 * 56;
    v3 = (void *)a1 + 8;
    v4 = 0;
    for (;;) {
        if (*(float_u *)((void *)a1 + v4 + 52) > a2) break;
        v4 = v4 + 56;
        if (v2 == v4) {
            return v3 + (uint64_t)(v1 - 1) * 56;
        }
    }
    return v3 + v4;
}

uint64_t sub_14078baa0(struct s_14078baa0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v7;
    struct s_14078baa0_32 *v2;
    struct s_1407f7ed0_2 *v5;

    v1 = a1->f0x48_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe940;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = NULL;
            } else {
                v5 = (struct s_1407f7ed0_2 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            }
        }
    } else {
        v5 = NULL;
    }
    v7 = a1->f0x4c_32;
    return sub_1407f7ed0(sub_144ecff10(a1->f0x8_64), v7, v5, 0);
}

int32_t sub_14078bb20(struct s_14078bb20_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v6;
    uint32_t v4;
    void *v5;

    v1 = a1->f0x138_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)v1;
        v2 = v3 == 0 ? v3 : v1;
    }
    if (__builtin_expect(!!(v2 == (uint64_t)a2 || *(uint64_u *)a2 == 0), 1)) {
        return 0;
    }
    sub_14078bba0(a1);
    v4 = a1->f0x4_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)a1 + 8;
    v6 = (uint64_t)v4 * 56;
    do {
        if (v5 == a2) {
            a1->f0x138_64 = (uint64_t)v5;
            a1->f0xfc_8 = 1;
            return 1;
        }
        v5 = v5 + 56;
        v6 = v6 - 56;
    } while (v6 != 0);
    return 0;
}

void sub_14078bba0(struct s_14078bba0_0 *a1)
{
    void *v1;
    v256_t v2;

    v1 = (void *)a1->f0x138_64;
    if (v1 != NULL && *(uint64_u *)v1 != 0) {
        v2 = *(v256_u *)v1;
        *(v256_u *)((void *)a1 + 280) = *(v256_u *)(v1 + 24);
        *(v256_u *)((void *)a1 + 256) = v2;
    }
    return;
}

int8_t sub_14078bbe0(struct s_14078bbe0_0 *a1)
{
    uint8_t v1;
    struct s_14078bbe0_32 *v2;
    struct s_14078bbe0_33 *v3;
    uint32_t v4, v5;

    v1 = 1;
    if (__builtin_expect(!!(a1->f0x100_64 == 0), 1)) {
        return v1;
    }
    v2 = (struct s_14078bbe0_32 *)a1->f0x138_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_14078bbe0_33 *)v2->f0x0_64;
    if (v3 == NULL || v3->f0x8_8 != 1) {
        return v1;
    }
    v4 = a1->f0x118_32;
    if (v4 != 0 && v4 == v2->f0x18_32) {
        v5 = a1->f0x114_32;
        if (v5 != 0) {
            v1 = v5 != v2->f0x14_32;
        }
    }
    return v1;
}
