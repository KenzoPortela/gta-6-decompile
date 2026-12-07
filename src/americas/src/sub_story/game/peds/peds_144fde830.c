#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_141511fe0.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e3f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_144fde830(void)
{
    struct s_144fde830_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v6;
    void *v4;

    v1 = *(ptr_u *)&g_14a02ceb0;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        sub_144fdebd0(); return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_144fde8a0(v4 + v5 * v1->f0x8_32);
            v1 = *(ptr_u *)&g_14a02ceb0;
        }
        v6 = v3 + 1;
        v3 = v6;
    } while ((uint32_t)v2 != v3);
    sub_144fdebd0(); return;
}

void sub_144fde8a0(struct s_144fde8a0_0 *a1)
{
    struct s_144fde8a0_32 *v1, *v2, *v3;

    sub_144fdeaa0(a1);
    v1 = (struct s_144fde8a0_32 *)a1->f0x48_64;
    if (v1 != NULL && v1->f0x18_64 != 0) {
        sub_144fde8f0(a1);
        v2 = (struct s_144fde8a0_32 *)a1->f0x48_64;
        if (v2 != NULL) {
            sub_144fde950(v2);
            v3 = (struct s_144fde8a0_32 *)a1->f0x48_64;
            sub_144fdeb30(v3->f0x6c_32, v3->f0x70_64); return;
        }
    }
    return;
}

void sub_144fde8f0(struct s_144fde8f0_0 *a1)
{
    uint32_t v1, v2;
    uint32_t local_1c;

    v1 = a1->f0x20_32;
    if (v1 != 0) {
        sub_144fde940(&local_1c);
        v2 = local_1c;
        if (__builtin_expect(!!((uint8_t)sub_144d9e3f0(v2, v1) != 0), 0)) {
            a1->f0x1c_64 = 0;
            if (a1->f0x18_32 != 0) {
                a1->f0x18_32 = v2;
            }
        }
    }
    return;
}

int32_t sub_144fde940(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1478b0b94;
    *(uint32_u *)a1 = v1;
    return v1;
}

void sub_144fde950(struct s_144fde950_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_144fde9b0_0 *v3;
    uint8_t local_38[16];

    v1 = a1->f0x6c_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x70_64 + (v2 << 3));
            sub_144fde9e0(a1->f0x8_64, a1->f0x10_32, local_38);
            sub_144fde9b0(v3, local_38);
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    return;
}

void sub_144fde9b0(struct s_144fde9b0_0 *a1, void *a2)
{
    struct s_144fde9b0_32 *v1;
    struct s_144fde9b0_33 *v2;

    if ((a1->f0x20_64 | a1->f0x8_64) == 0) {
        return;
    }
    v1 = (struct s_144fde9b0_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        v2 = (struct s_144fde9b0_33 *)v1->f0x18_64;
        if (v2 != NULL && v2->f0x38_8 == 1) {
            sub_1424d59b0(a1, a2); return;
        }
    }
    return;
}

void sub_144fde9e0(void *a1, uint32_t a2, void *a3)
{
    struct s_144fde9e0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;
    uint128_t local_18;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        local_18 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_18, a3);
    } else {
        if (a2 == 0x1ffff) {
            *(uint128_t *)a3 = 0;
            return;
        }
        v1 = *(ptr_u *)&g_14a9ec8f0;
        v2 = a2 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((a2 ^ v3) <= 0x1ffff) {
            v4 = v1->f0x30_32;
            if ((v3 & v4) == v4) {
                v5 = (void *)v1->f0x0_64;
                if (v5 != NULL) {
                    v6 = v5 + v2 * v1->f0x8_32;
                    sub_144fdea70(*(uint64_u *)(v6 + 56), *(uint64_u *)(v6 + 64), a3); return;
                }
            }
        }
        *(uint128_t *)a3 = 0;
    }
    return;
}

void sub_144fdea70(void *a1, void *a2, void *a3)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        *(uint128_t *)a3 = *(uint128_t *)(a1 + 208);
        return;
    }
    if (a2 == NULL) {
        *(uint128_t *)a3 = 0;
        return;
    }
    *(uint128_t *)a3 = *(uint128_t *)(a2 + 208);
    return;
}

void sub_144fdeaa0(struct s_144fdeaa0_0 *a1)
{
    struct s_14012d630_0 *v1;

    v1 = (struct s_14012d630_0 *)a1->f0x58_64;
    if (__builtin_expect(!!((uint8_t)sub_144fdeb10(v1) != 0), 0)) {
        if ((uint8_t)sub_14012d630(v1) != 0) {
            sub_144fde950(a1->f0x58_64);
            if (a1->f0x61_8 == 1) {
                sub_14012e320(a1);
                a1->f0x48_64 = a1->f0x58_64;
                a1->f0x50_8 = a1->f0x60_8;
                a1->f0x58_64 = 0;
                a1->f0x60_8 = 0;
                sub_14012e610(a1); return;
            }
        }
    }
    return;
}

int8_t sub_144fdeb10(struct s_144fdeb10_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL && a1->f0x0_32 != 0), 0)) {
        if ((a1->f0x28_8 & 1) == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_144fdeb30(uint32_t a1, void *a2)
{
    void *v1, *v6;
    struct s_144fdeb30_32 *v2;
    int32_t v3;
    uint32_t v4, v7;
    struct s_144fdeb30_33 *v5;

    if (a1 == 0) {
        return;
    }
    v1 = a2 + ((uint64_t)a1 << 3);
    do {
        v2 = *(ptr_u *)a2;
        v3 = v2->f0x4c_32;
        if (v3 < 1) goto continue_b6;
        v4 = 0;
        do {
            v5 = (struct s_144fdeb30_33 *)sub_144fdebb0(v2->f0x4c_32, v2->f0x50_64, v4);
            v6 = (void *)v5->f0x8_64;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x6b0c8129, v4)   != 0), 0)) {
                sub_144fdebc0(v5->f0x38_64);
            }
            v7 = v4 + 1;
            v4 = v7;
        } while ((uint32_t)v3 != v4);
    continue_b6:
        a2 = a2 + 8;
    } while (a2 != v1);
    return;
}

void *sub_144fdebb0(uint32_t a1, void *a2, uint32_t a3)
{
    if (a1 <= a3) {
        return NULL;
    }
    return *(ptr_u *)(a2 + ((uint64_t)a3 << 3));
}

void sub_144fdebc0(struct s_1424d5200_0 *a1)
{
    if (a1 != NULL) {
        sub_1424d5200(a1); return;
    }
    return;
}

void sub_144fdebd0(void)
{
    struct s_144fdebd0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v6;
    void *v4;

    v1 = *(ptr_u *)&g_149e24cc0;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (__builtin_expect(!!(((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0), 0)) {
            sub_14012d480(v4 + v5 * v1->f0x8_32);
            v1 = *(ptr_u *)&g_149e24cc0;
        }
        v6 = v3 + 1;
        v3 = v6;
    } while ((uint32_t)v2 != v3);
    return;
}
