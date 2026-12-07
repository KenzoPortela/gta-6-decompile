#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143d48880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/task/ai_140549630.h"
#include "americas/src/sub_story/game/network/network_1406ca1b0.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/audio/audio_1417a1e10.h"
#include "americas/src/sub_story/game/system/system_141b7ea00.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/system/system_1456d1160.h"

__regs_t sub_143d48880(struct s_143d48880_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    uint32_t v1;
    struct s_143d48880_32 *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0xfc_32;
    if (v1 == 0) {
        return __regs(  v1,   xmm0);
    }
    v2 = (void *)a1 + 256;
    if (a1->f0x104_32 == a2) {
        v3 = v2;
    } else {
        v4 = v1;
        for (;;) {
            v5 = v4 - 1;
            if (v4 == 1) {
                return __regs(  v5,   xmm0);
            }
            v3 = (void *)v2 + 16;
            if (v2->f0x14_32 != a2) {
                v4 = v5;
                v2 = v3;
            } else {
                break;
            }
        }
    }
    sub_1456d1160(a1, a2);
    return __tailcall(sub_143d488d0(v3));
}

void sub_143d488d0(struct s_143d488d0_0 *a1)
{
    a1->f0x4_32 = a1->f0x4_32 | 0x1ffff;
    a1->f0x0_16 = 0;
    a1->f0x2_8 = 0;
    a1->f0xc_32 = 0xffffffff;
    return;
}

int8_t sub_143d488f0(struct s_143d488f0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v6;
    uint8_t v5, v7;

    v1 = a1->f0xfc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1 - 1;
        v3 = 0;
        for (;;) {
            v4 = sub_1406ca1b0(a1, (uint32_t)v3);
            v5 = v4 != 0;
            v6 = (uint32_t)(v3 + 1);
            if (__builtin_expect(!!(((v2 == (uint32_t)v3) | v5) == 1), 1)) {
                v7 = v5;
                break;
            }
            v3 = v6;
        }
    } else {
        v7 = 0;
    }
    return v7;
}

int8_t sub_143d48940(struct s_143d48940_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    void *v6;

    v1 = a1->f0xfc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_1403e33e0(a1->f0x10c_32);
        v3 = (v2 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        v4 = (uint64_t)v1 - 1;
        v5 = 0;
        v6 = (void *)a1 + 284;
        for (;;) {
            if (__builtin_expect(!!(v4 == v5), 1)) {
                v5 = v1;
                break;
            }
            v3 = sub_1403e33e0(*(uint32_u *)v6);
            v5 = v5 + 1;
            if ((uint8_t)v3 != 0) break;
            v6 = v6 + 16;
        }
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v5 < v1);
    } else {
        v3 = 0;
    }
    return v3;
}

struct s_143d489b0_0 *sub_143d489b0(struct s_143d489b0_0 *a1)
{
    struct s_1433e4b70_0 *v1;

    v1 = (struct s_1433e4b70_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return a1;
    }
    return sub_1433e4b70(v1, a1->f0x8_32);
}

void sub_143d489d0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_143d489d0_32 *v2;
    void *v5;
    struct s_143d48b50_0 *v6;
    struct s_143d488d0_0 *v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = (struct s_143d48b50_0 *)sub_14079e3b0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
        if (v6 != NULL) {
            v7 = (struct s_143d488d0_0 *)sub_143d48b50(v6, a2);
            if (v7 != NULL) {
                sub_143d488d0(v7);
                sub_143d48b90(v6); return;
            }
        }
    }
    return;
}

void sub_143d48a70(void *a1, uint32_t a2, struct s_143d48a70_2 *a3)
{
    uint32_t v1, v3, v4;
    struct s_143d48a70_32 *v2;
    void *v5;
    struct s_143d48b50_0 *v6;
    struct s_141b7ea00_0 *v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = (struct s_143d48b50_0 *)sub_14079e3b0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
        if (v6 != NULL) {
            v7 = (struct s_141b7ea00_0 *)sub_143d48b50(v6, a2);
            if (v7 != NULL) {
                sub_141b7ea00(v7, a3->f0x9c_32);
                sub_143d48b90(v6); return;
            }
        }
    }
    return;
}

void sub_143d48b20(struct s_143d48b20_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x0_8 = 1;
    a1->f0xc_32 = a2;
    a1->f0x8_32 = a3;
    a1->f0x4_32 = a1->f0x4_32 | 0x1ffff;
    return;
}

void sub_143d48b40(struct s_143d48b40_0 *a1)
{
    a1->f0x520_32 = a1->f0x520_32 + 1;
    return;
}

void *sub_143d48b50(struct s_143d48b50_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a1 + 256;
    v2 = (uint64_t)a1->f0xfc_32 - 1;
    for (;;) {
        if ((int32_t)v2 < 0) {
            v3 = NULL;
            break;
        }
        v3 = v1 + ((uint64_t)((uint32_t)v2 & 0x7fffffff) << 4);
        if (*(uint32_u *)(v3 + 12) == a2) break;
        v2 = v2 - 1;
    }
    return v3;
}

int32_t sub_143d48b90(struct s_143d48b90_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x520_32;
    v2 = v1 == 0 ? 0 : v1 - 1;
    a1->f0x520_32 = v2;
    return v2;
}
