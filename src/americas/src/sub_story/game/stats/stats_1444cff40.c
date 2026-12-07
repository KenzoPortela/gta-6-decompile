#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444cff40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140388070.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/peds/peds_140de1f70.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/streaming/streaming_14226f5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/task/ai_142362630.h"
#include "americas/src/sub_story/game/system/system_143ccd720.h"
#include "americas/src/sub_story/game/streaming/streaming_145727160.h"

void sub_1444cff40(struct s_1444d08e0_0 *a1, uint8_t a2, uint32_t a3)
{
    void *v1;

    if (a2 != 0) {
        sub_1444d08e0(a1, 0);
    }
    if ((uint8_t)a3 != 0) {
        sub_1444d08e0(a1, 1);
    }
    v1 = (void *)sub_140388070();
    sub_142271e30(v1, a2, a3);
    sub_142271e60(v1); return;
}

void sub_1444cff90(void *a1)
{
    struct s_1444cff90_32 *v1;
    uint64_t v2, v3, v5, v6;
    uint8_t v4;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    v4 = v2 <= v3;
    if (((v2 + 0x1fffff >= v3) & v4) != 1) {
        v5 = (v2 & 0xffffffffffffff00) | v4;
    } else {
        v6 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v6;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v6)) == 0) {
            v5 = v5 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v5) = 1;
            v3 = local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_1444cff40(v3 + 8, v1->f0x8_32 != 0, (v5 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0));
    return;
}

void sub_1444d0020(uint8_t a1)
{
    sub_142272330(a1); return;
}

void sub_1444d0030(void *a1)
{
    struct s_1444d0030_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_1444d0020(v1->f0x8_32 != 0);
    return;
}

void sub_1444d00b0(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;
    void *v4;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    if (((uint8_t)a2 & 0xfe) == 0) {
        v4 = a1 + (uint64_t)(a2 & 1) * 40;
        *(uint32_u *)(v4 + 32) = a3;
        *(uint32_u *)(v4 + 41) = insert128(insert128(insert128((uint128_t)(uint32_t)a4, v3, 8, 8), v2, 16, 8), v1, 24, 8);
    }
    return;
}

void sub_1444d00f0(void *a1)
{
    struct s_1444d00f0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_1444d00b0(v3 + 8, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32 != 0, v1->f0x20_32 != 0, v1->f0x28_32 != 0, v1->f0x30_32 != 0);
    return;
}

void sub_1444d01a0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2;
    struct s_142272920_2 *v3;

    v1 = sub_1409e4c30(a3);
    if (((uint8_t)a2 & 0xfe) == 0) {
        if (v1 != 0) {
            v2 = a1 + (uint64_t)(a2 & 1) * 40;
            *(uint32_u *)(v2 + 36) = a4;
            v3 = (struct s_142272920_2 *)sub_1409e4c30(a3);
            if (v3 != NULL) {
                *(uint32_u *)(v2 + 12) = a3;
                sub_142272920(((void * (*)(FD_ANYARGS))sub_140388070)(v2 + 8), (uint8_t)a2, v3); return;
            }
        }
    }
    return;
}

void sub_1444d0220(void *a1)
{
    struct s_1444d0220_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_1444d01a0(v3 + 8, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32);
    return;
}

void sub_1444d02b0(void *a1, uint32_t a2, float a3, float a4)
{
    void *v1;

    if (__builtin_expect(!!(((uint8_t)a2 & 0xfe) == 0), 1)) {
        v1 = a1 + (uint64_t)(a2 & 1) * 40;
        *(float_u *)(v1 + 24) = a3;
        *(float_u *)(v1 + 28) = a4;
    }
    return;
}

void sub_1444d02d0(void *a1)
{
    struct s_1444d02d0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_8;
        }
    }
    sub_1444d02b0(v3 + 8, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32);
    return;
}

void sub_1444d0360(void *a1, uint32_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(((uint8_t)a2 & 0xfe) == 0), 1)) {
        *(uint8_t *)(a1 + (uint64_t)(a2 & 1) * 40 + 45) = a3;
    }
    return;
}

void sub_1444d0380(void *a1)
{
    struct s_1444d0380_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_1444d0360(v3 + 8, v1->f0x8_32, v1->f0x10_32 != 0);
    return;
}

void sub_1444d0410(void *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;

    v1 = a5;
    if (((uint8_t)a2 & 0xfe) == 0) {
        v2 = a1 + (uint64_t)(a2 & 1) * 40;
        *(uint8_t *)(v2 + 40) = a3;
        *(uint32_u *)(v2 + 16) = a4;
        *(uint32_u *)(v2 + 20) = v1;
        sub_1422724c0(sub_140388070(), a2, (uint8_t)a3, a4, v1, 1);
    }
    return;
}

void sub_1444d0490(void *a1)
{
    struct s_1444d0490_32 *v1;
    uint64_t v2, v3, v5, v6;
    uint8_t v4;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    v4 = v2 <= v3;
    if (((v2 + 0x1fffff >= v3) & v4) != 1) {
        v5 = (v2 & 0xffffffffffffff00) | v4;
    } else {
        v6 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v6;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v6)) == 0) {
            v5 = v5 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v5) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_8;
        }
    }
    sub_1444d0410(v3 + 8, v1->f0x8_32, (v5 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0), v1->f0x18_32, v1->f0x20_32);
    return;
}

void sub_1444d0530(struct s_1444d0530_0 *a1, uint32_t a2)
{
    a1->f0x58_32 = a2;
    return;
}

void *sub_1444d0540(void *a1)
{
    struct s_1444d0540_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_8;
        }
    }
    sub_1444d0530(v3 + 8, v1->f0x8_32);
    return a1;
}

void *sub_1444d05d0(void *a1)
{
    struct s_1444d05d0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_8;
        }
    }
    sub_142362630(v3 + 8, v1->f0x8_32);
    return a1;
}

void sub_1444d0660(uint8_t a1, uint8_t a2)
{
    sub_142272370(sub_140388070(), a1, a2); return;
}

void sub_1444d0690(void *a1)
{
    struct s_1444d0690_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_1444d0660((uint8_t)v1->f0x8_32, v1->f0x10_32 != 0);
    return;
}

void sub_1444d0710(uint8_t a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1422723d0_0 *v2;
    uint8_t local_50[8];

    if ((a1 & 0xfe) == 0) {
        v1 = a5;
        v2 = (struct s_1422723d0_0 *)sub_140388070();
        *(float_u *)local_50 = a4;
        *(uint32_u *)&local_50[4] = v1;
        sub_1422723d0(v2, a1, a2, a3, local_50);
    }
    return;
}

void sub_1444d07a0(void *a1)
{
    struct s_1444d07a0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_1444d0710((uint8_t)v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32, v1->f0x28_32);
    return;
}

void sub_1444d0830(uint8_t a1, uint32_t a2)
{
    if ((a1 & 0xfe) != 0) {
        return;
    }
    sub_142272a10(sub_140388070(), a1, a2); return;
}

void sub_1444d0860(void *a1)
{
    struct s_1444d0860_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_1444d0830((uint8_t)v1->f0x8_32, v1->f0x10_32);
    return;
}

void sub_1444d08e0(struct s_1444d08e0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    struct s_145727160_0 *v3;
    uint32_t v4;
    struct s_142272920_2 *v5;
    uint8_t v6;
    uint64_t local_28;

    v1 = a2;
    v2 = (void *)a1 + (uint64_t)(a2 & 1) * 40;
    v3 = (struct s_145727160_0 *)sub_140388070();
    sub_142271be0(v3, (uint8_t)a2, (uint8_t)*(uint32_u *)(v2 + 32), *(uint8_t *)(v2 + 41), *(uint8_t *)(v2 + 42), *(uint8_t *)(v2 + 43), *(uint8_t *)(v2 + 44));
    v4 = *(uint32_u *)(v2 + 12);
    if (v4 != -1) {
        v5 = (struct s_142272920_2 *)sub_1409e4c30(v4);
        if (v5 != NULL) {
            sub_142272920(v3, (uint8_t)a2, v5);
        }
    }
    v6 = *(uint8_t *)(v2 + 45);
    local_28 = *(uint64_u *)(v2 + 24);
    sub_142271dd0(v3, (uint8_t)a2, *(uint32_u *)(v2 + 36), &local_28, v6);
    sub_1422724c0(v3, a2, *(uint8_t *)(v2 + 40), *(uint32_u *)(v2 + 16), *(uint32_u *)(v2 + 20), 1);
    sub_142271ff0(v3, a1->f0x58_32);
    sub_142272a20(v3, a1->f0x5c_32); return;
}
