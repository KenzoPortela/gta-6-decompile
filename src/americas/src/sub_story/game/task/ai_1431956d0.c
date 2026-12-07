#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1431956d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/frontend/frontend_14001c590.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_14019bff0.h"
#include "americas/src/sub_story/game/peds/peds_1402298c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e210.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/audio/audio_144dab470.h"

int8_t sub_1431956d0(struct s_1431956d0_0 *a1)
{
    struct s_1431956d0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1431956d0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_1431956d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1431956d0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1431956d0_32 *)a1->f0x0_64;
            v3 = (struct s_1431956d0_33 *)local_10;
        }
    }
    v6 = sub_143198c60(v3->f0x10_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143195760(struct s_143195760_0 *a1)
{
    struct s_143195760_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143195760_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143195760_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143195760_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143195760_32 *)a1->f0x0_64;
            v3 = (struct s_143195760_33 *)local_10;
        }
    }
    v6 = sub_143198c00(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64, v1->f0x18_64, v1->f0x20_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143195800(struct s_143195800_0 *a1)
{
    struct s_143195800_32 *v1;
    uint64_t v2, v4, v5, v6, v11;
    struct s_143195800_33 *v3;
    void *v7, *v8;
    uint32_t v9, v10;
    uint128_t local_28;
    uint64_t local_10;

    v1 = (struct s_143195800_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143195800_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143195800_32 *)a1->f0x0_64;
            v3 = (struct s_143195800_33 *)local_10;
        }
    }
    v6 = v1->f0x30_64;
    v7 = (void *)v1->f0x18_64;
    v8 = (void *)v1->f0x10_64;
    v9 = v1->f0x8_32;
    v10 = v3->f0x10_32;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    v11 = sub_143198b60(v10, v9, v8, v7, __unset(stack_28), __unset(stack_30), v6);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v11;
    return v11;
}

int8_t sub_1431958b0(struct s_1431958b0_0 *a1)
{
    struct s_1431958b0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1431958b0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_1431958b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1431958b0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1431958b0_32 *)a1->f0x0_64;
            v3 = (struct s_1431958b0_33 *)local_10;
        }
    }
    v6 = sub_143198b10(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64, v1->f0x18_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143195950(struct s_143195950_0 *a1)
{
    struct s_143195950_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143195950_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143195950_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143195950_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143195950_32 *)a1->f0x0_64;
            v3 = (struct s_143195950_33 *)local_10;
        }
    }
    v6 = sub_143198ac0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_1431959e0(struct s_1431959e0_0 *a1)
{
    struct s_1431959e0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1431959e0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_1431959e0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1431959e0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1431959e0_32 *)a1->f0x0_64;
            v3 = (struct s_1431959e0_33 *)local_10;
        }
    }
    v6 = sub_143198a70(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143195a70(struct s_143195a70_0 *a1)
{
    struct s_143195a70_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143195a70_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143195a70_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143195a70_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143195a70_32 *)a1->f0x0_64;
            v3 = (struct s_143195a70_33 *)local_10;
        }
    }
    v6 = sub_143198a20(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143195b00(struct s_143195b00_0 *a1)
{
    struct s_143195b00_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143195b00_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143195b00_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143195b00_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143195b00_32 *)a1->f0x0_64;
            v3 = (struct s_143195b00_33 *)local_10;
        }
    }
    v6 = sub_143198770(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143195b90(struct s_143195b90_0 *a1)
{
    struct s_143195b90_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143195b90_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143195b90_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143195b90_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143195b90_32 *)a1->f0x0_64;
            v3 = (struct s_143195b90_33 *)local_10;
        }
    }
    v6 = sub_143198720(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143195c20(struct s_143195c20_0 *a1)
{
    struct s_143195c20_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143195c20_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143195c20_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143195c20_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143195c20_32 *)a1->f0x0_64;
            v3 = (struct s_143195c20_33 *)local_10;
        }
    }
    v6 = sub_1431986d0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143195cb0(struct s_143195cb0_0 *a1)
{
    struct s_143195cb0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143195cb0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143195cb0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143195cb0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143195cb0_32 *)a1->f0x0_64;
            v3 = (struct s_143195cb0_33 *)local_10;
        }
    }
    v6 = sub_143198640(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64, v1->f0x18_64, v1->f0x20_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143195d50(struct s_143195d50_0 *a1)
{
    struct s_143195d50_32 *v1;
    uint64_t v2, v4, v5, v6, v11;
    struct s_143195d50_33 *v3;
    void *v7, *v8;
    uint32_t v9, v10;
    uint128_t local_28;
    uint64_t local_10;

    v1 = (struct s_143195d50_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143195d50_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143195d50_32 *)a1->f0x0_64;
            v3 = (struct s_143195d50_33 *)local_10;
        }
    }
    v6 = v1->f0x30_64;
    v7 = (void *)v1->f0x18_64;
    v8 = (void *)v1->f0x10_64;
    v9 = v1->f0x8_32;
    v10 = v3->f0x10_32;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    v11 = sub_143198570(v10, v9, v8, v7, __unset(stack_28), __unset(stack_30), v6);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v11;
    return v11;
}

int8_t sub_143195e00(struct s_143195e00_0 *a1)
{
    struct s_143195e00_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143195e00_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143195e00_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143195e00_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143195e00_32 *)a1->f0x0_64;
            v3 = (struct s_143195e00_33 *)local_10;
        }
    }
    v6 = sub_1431984f0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64, v1->f0x18_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143195ea0(struct s_143195ea0_0 *a1)
{
    struct s_143195ea0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143195ea0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143195ea0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143195ea0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143195ea0_32 *)a1->f0x0_64;
            v3 = (struct s_143195ea0_33 *)local_10;
        }
    }
    v6 = sub_143198120(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143195f30(struct s_143195f30_0 *a1)
{
    struct s_143195f30_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143195f30_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143195f30_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143195f30_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143195f30_32 *)a1->f0x0_64;
            v3 = (struct s_143195f30_33 *)local_10;
        }
    }
    v6 = sub_143198470(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143195fc0(struct s_143195fc0_0 *a1)
{
    struct s_143195fc0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143195fc0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143195fc0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143195fc0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143195fc0_32 *)a1->f0x0_64;
            v3 = (struct s_143195fc0_33 *)local_10;
        }
    }
    v6 = sub_1431981a0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143196050(struct s_143196050_0 *a1)
{
    struct s_143196050_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143196050_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143196050_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143196050_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143196050_32 *)a1->f0x0_64;
            v3 = (struct s_143196050_33 *)local_10;
        }
    }
    v6 = sub_1431980a0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_1431960e0(struct s_1431960e0_0 *a1)
{
    struct s_1431960e0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1431960e0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_1431960e0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1431960e0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1431960e0_32 *)a1->f0x0_64;
            v3 = (struct s_1431960e0_33 *)local_10;
        }
    }
    v6 = sub_143197f20(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143196170(struct s_143196170_0 *a1)
{
    struct s_143196170_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143196170_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143196170_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143196170_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143196170_32 *)a1->f0x0_64;
            v3 = (struct s_143196170_33 *)local_10;
        }
    }
    v6 = sub_143197e20(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143196200(struct s_143196200_0 *a1)
{
    struct s_143196200_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143196200_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143196200_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143196200_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143196200_32 *)a1->f0x0_64;
            v3 = (struct s_143196200_33 *)local_10;
        }
    }
    v6 = sub_143197d70(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143196290(struct s_143196290_0 *a1)
{
    struct s_143196290_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143196290_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143196290_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143196290_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143196290_32 *)a1->f0x0_64;
            v3 = (struct s_143196290_33 *)local_10;
        }
    }
    v6 = sub_143197c60(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143196320(struct s_143196320_0 *a1)
{
    struct s_143196320_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143196320_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143196320_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143196320_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143196320_32 *)a1->f0x0_64;
            v3 = (struct s_143196320_33 *)local_10;
        }
    }
    v6 = sub_143197bb0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_1431963b0(struct s_1431963b0_0 *a1)
{
    struct s_1431963b0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1431963b0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_1431963b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1431963b0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1431963b0_32 *)a1->f0x0_64;
            v3 = (struct s_1431963b0_33 *)local_10;
        }
    }
    v6 = sub_143197b10(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143196450(struct s_143196450_0 *a1)
{
    struct s_143196450_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143196450_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143196450_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143196450_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143196450_32 *)a1->f0x0_64;
            v3 = (struct s_143196450_33 *)local_10;
        }
    }
    v6 = sub_143197a60(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32, v1->f0x28_32, v1->f0x30_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143196510(struct s_143196510_0 *a1)
{
    struct s_143196510_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143196510_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143196510_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143196510_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143196510_32 *)a1->f0x0_64;
            v3 = (struct s_143196510_33 *)local_10;
        }
    }
    v6 = sub_1431979d0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_1431965b0(struct s_1431965b0_0 *a1)
{
    struct s_1431965b0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1431965b0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_1431965b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1431965b0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1431965b0_32 *)a1->f0x0_64;
            v3 = (struct s_1431965b0_33 *)local_10;
        }
    }
    v6 = sub_143197960(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143196640(struct s_143196640_0 *a1)
{
    struct s_143196640_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143196640_33 *v3;
    uint64_t local_20;
    uint128_t local_18;

    v1 = (struct s_143196640_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143196640_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143196640_32 *)a1->f0x0_64;
            v3 = (struct s_143196640_33 *)local_20;
        }
    }
    local_18 = *(uint128_u *)((void *)v1 + 16);
    v6 = sub_1431978f0(v3->f0x10_32, v1->f0x8_32, &local_18);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_1431966e0(struct s_1431966e0_0 *a1)
{
    struct s_1431966e0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1431966e0_33 *v3;
    uint64_t local_20;
    uint128_t local_18;

    v1 = (struct s_1431966e0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1431966e0_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1431966e0_32 *)a1->f0x0_64;
            v3 = (struct s_1431966e0_33 *)local_20;
        }
    }
    local_18 = *(uint128_u *)((void *)v1 + 16);
    v6 = sub_143197880(v3->f0x10_32, v1->f0x8_32, &local_18);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143196780(struct s_143196780_0 *a1)
{
    struct s_143196780_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143196780_33 *v3;
    uint64_t local_20;
    uint128_t local_18;

    v1 = (struct s_143196780_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143196780_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143196780_32 *)a1->f0x0_64;
            v3 = (struct s_143196780_33 *)local_20;
        }
    }
    local_18 = *(uint128_u *)((void *)v1 + 16);
    v6 = sub_143197810(v3->f0x10_32, v1->f0x8_32, &local_18);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143196820(struct s_143196820_0 *a1)
{
    struct s_143196820_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143196820_33 *v3;
    uint64_t local_20;
    uint128_t local_18;

    v1 = (struct s_143196820_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143196820_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143196820_32 *)a1->f0x0_64;
            v3 = (struct s_143196820_33 *)local_20;
        }
    }
    local_18 = *(uint128_u *)((void *)v1 + 16);
    v6 = sub_143197600(v3->f0x10_32, v1->f0x8_32, &local_18);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_1431968c0(struct s_1431968c0_0 *a1)
{
    struct s_1431968c0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1431968c0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_1431968c0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1431968c0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1431968c0_32 *)a1->f0x0_64;
            v3 = (struct s_1431968c0_33 *)local_10;
        }
    }
    v6 = sub_143197530(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143196950(struct s_143196950_0 *a1)
{
    struct s_143196950_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143196950_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143196950_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143196950_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143196950_32 *)a1->f0x0_64;
            v3 = (struct s_143196950_33 *)local_10;
        }
    }
    v6 = sub_143197460(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_1431969e0(struct s_1431969e0_0 *a1)
{
    struct s_1431969e0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1431969e0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_1431969e0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1431969e0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1431969e0_32 *)a1->f0x0_64;
            v3 = (struct s_1431969e0_33 *)local_10;
        }
    }
    v6 = sub_1431971d0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143196a70(struct s_143196a70_0 *a1)
{
    struct s_143196a70_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143196a70_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143196a70_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143196a70_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143196a70_32 *)a1->f0x0_64;
            v3 = (struct s_143196a70_33 *)local_10;
        }
    }
    v6 = sub_143197040(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143196b00(struct s_143196b00_0 *a1)
{
    struct s_143196b00_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143196b00_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143196b00_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143196b00_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143196b00_32 *)a1->f0x0_64;
            v3 = (struct s_143196b00_33 *)local_10;
        }
    }
    v6 = sub_143196f40(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143196b90(struct s_143196b90_0 *a1)
{
    struct s_143196b90_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143196b90_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143196b90_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143196b90_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143196b90_32 *)a1->f0x0_64;
            v3 = (struct s_143196b90_33 *)local_10;
        }
    }
    v6 = sub_143196db0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143196c20(struct s_143196c20_0 *a1)
{
    struct s_143196c20_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143196c20_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143196c20_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143196c20_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143196c20_32 *)a1->f0x0_64;
            v3 = (struct s_143196c20_33 *)local_10;
        }
    }
    v6 = sub_143196cb0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143196cb0(uint32_t a1, uint32_t a2, uint128_t a3)
{
    struct s_143196cb0_32 *v1, *v9, *v13;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4, v10, v12, v15;
    bool v5, v7, v11;
    struct s_143196cb0_33 *v6;
    uint128_t v8;
    v256_t v14;
    uint8_t local_4c[36];

    v1 = (struct s_143196cb0_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        sub_14003a110(v1, a2, local_4c);
        if ((*(uint32_u *)local_4c & 0xfffffffe) != 8) {
            return (v1 != NULL) & 0;
        }
        for (;;) {
            v3 = v1->f0x20_32;
            for (;;) {
                if ((uint32_t)v3 == -1) break;
                v4 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v3, (uint32_t)(v3 + 1));
                v5 = (uint32_t)v3 == v4;
                if ((uint32_t)v3 == v4) {
                    v6 = (struct s_143196cb0_33 *)sub_140005d90(v1, a2, 0);
                    v7 = v6 == NULL;
                    if (!v7) {
                        v8 = v6->f0x30_32;
                        *(v256_u *)&local_4c[4] = concat256_128(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_t *)((void *)v6 + 32));
                    }
                    v9 = (struct s_143196cb0_32 *)(uint64_t)v1->f0x20_32;
                    for (;;) {
                        v10 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v9, (uint32_t)((uint64_t)v9 - 1));
                        v11 = (uint32_t)(uint64_t)v9 == v10;
                        if ((uint32_t)(uint64_t)v9 != v10) {
                            v9 = (struct s_143196cb0_32 *)(v11 ? (uint64_t)v9 : (uint64_t)v10);
                        } else {
                            break;
                        }
                    }
                    if (v7) {
                        return (v1 != NULL) & 0;
                    }
                    for (;;) {
                        v12 = atomic_cas32((uint64_t)&v1->f0x20_32, 0, 0xffffffff);
                        if (-v12 == 0) break;
                        pause();
                    }
                    v13 = (struct s_143196cb0_32 *)sub_144dab470(v1, a2, 0);
                    v2 = v13 != NULL;
                    if (v13 != NULL) {
                        v14 = *(v256_u *)&local_4c[4];
                        *(uint128_t *)&v13->f0x20_32 = v_shuffle32x4(trunc128_256(v14), a3, 0, 1, 2, 4);
                        v13->f0x30_32 = extract32_256(v14, 128);
                    }
                    v15 = atomic_add32((uint64_t)&v1->f0x20_32, 1);
                    return (v1 != NULL) & v2;
                }
                v3 = v5 ? v3 : (uint64_t)v4;
            }
            pause();
        }
    }
    return (v1 != NULL) & v2;
}

int8_t sub_143196db0(uint32_t a1, uint32_t a2, uint128_t a3)
{
    uint64_t rbp;
    uint128_t xmm7;
    struct s_143196db0_32 *v1, *v8, *v12, *v21, *v25;
    uint32_t v2, v4, v9, v11, v14, v16, v22, v24;
    uint64_t v3, v6, v15;
    bool v5, v7, v10, v17, v19, v23;
    void *v13;
    struct s_143196db0_33 *v18;
    uint128_t v20;
    v256_t v26;
    uint8_t local_6c[36];

    v1 = (struct s_143196db0_32 *)sub_1402298c0(a1);
    if (v1 != NULL) {
        sub_14003a110(v1, a2, local_6c);
        v2 = *(uint32_u *)local_6c;
        if (v2 - 8 > 1) {
            if (v2 != 0) {
                rbp = 0;
                return (v1 != NULL) & (uint8_t)rbp;
            }
            for (;;) {
                v3 = v1->f0x20_32;
                for (;;) {
                    if ((uint32_t)v3 == -1) break;
                    v4 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v3, (uint32_t)(v3 + 1));
                    v5 = (uint32_t)v3 == v4;
                    if ((uint32_t)v3 == v4) {
                        v6 = sub_140005d90(v1, a2, 0);
                        v7 = v6 == 0;
                        if (!v7) {
                            xmm7 = *(uint128_t *)(v6 + 32);
                        }
                        v8 = (struct s_143196db0_32 *)(uint64_t)v1->f0x20_32;
                        for (;;) {
                            v9 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v8, (uint32_t)((uint64_t)v8 - 1));
                            v10 = (uint32_t)(uint64_t)v8 == v9;
                            if ((uint32_t)(uint64_t)v8 != v9) {
                                v8 = (struct s_143196db0_32 *)(v10 ? (uint64_t)v8 : (uint64_t)v9);
                            } else {
                                break;
                            }
                        }
                        if (v7) {
                            rbp = 0;
                            return (v1 != NULL) & (uint8_t)rbp;
                        }
                        for (;;) {
                            v11 = atomic_cas32((uint64_t)&v1->f0x20_32, 0, 0xffffffff);
                            if (-v11 == 0) break;
                            pause();
                        }
                        v12 = (struct s_143196db0_32 *)sub_144dab470(v1, a2, 0);
                        if (v12 == NULL) {
                            v13 = (void *)v1 + 32;
                            rbp = 0;
                            v14 = atomic_add32((uint64_t)v13, 1);
                            return (v1 != NULL) & (uint8_t)rbp;
                        }
                        *(uint128_t *)&v12->f0x20_32 = v_shuffle32x4(xmm7, a3, 0, 1, 4, 3);
                        v13 = (void *)v1 + 32;
                        rbp = 1;
                        v14 = atomic_add32((uint64_t)v13, 1);
                        return (v1 != NULL) & (uint8_t)rbp;
                    }
                    v3 = v5 ? v3 : (uint64_t)v4;
                }
                pause();
            }
        } else {
            for (;;) {
                v15 = v1->f0x20_32;
                for (;;) {
                    if ((uint32_t)v15 == -1) break;
                    v16 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v15, (uint32_t)(v15 + 1));
                    v17 = (uint32_t)v15 == v16;
                    if ((uint32_t)v15 == v16) {
                        v18 = (struct s_143196db0_33 *)sub_140005d90(v1, a2, 0);
                        v19 = v18 == NULL;
                        if (!v19) {
                            v20 = v18->f0x30_32;
                            *(v256_u *)&local_6c[4] = concat256_128(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_t *)((void *)v18 + 32));
                        }
                        v21 = (struct s_143196db0_32 *)(uint64_t)v1->f0x20_32;
                        for (;;) {
                            v22 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v21, (uint32_t)((uint64_t)v21 - 1));
                            v23 = (uint32_t)(uint64_t)v21 == v22;
                            if ((uint32_t)(uint64_t)v21 != v22) {
                                v21 = (struct s_143196db0_32 *)(v23 ? (uint64_t)v21 : (uint64_t)v22);
                            } else {
                                break;
                            }
                        }
                        if (v19) {
                            rbp = 0;
                            return (v1 != NULL) & (uint8_t)rbp;
                        }
                        for (;;) {
                            v24 = atomic_cas32((uint64_t)&v1->f0x20_32, 0, 0xffffffff);
                            if (-v24 == 0) break;
                            pause();
                        }
                        v25 = (struct s_143196db0_32 *)sub_144dab470(v1, a2, 0);
                        if (v25 == NULL) {
                            v13 = (void *)v1 + 32;
                            rbp = 0;
                            v14 = atomic_add32((uint64_t)v13, 1);
                            return (v1 != NULL) & (uint8_t)rbp;
                        }
                        v26 = *(v256_u *)&local_6c[4];
                        *(uint128_t *)&v25->f0x20_32 = v_shuffle32x4(trunc128_256(v26), a3, 0, 1, 4, 3);
                        v25->f0x30_32 = extract32_256(v26, 128);
                        v13 = (void *)v1 + 32;
                        rbp = 1;
                        v14 = atomic_add32((uint64_t)v13, 1);
                        return (v1 != NULL) & (uint8_t)rbp;
                    }
                    v15 = v17 ? v15 : (uint64_t)v16;
                }
                pause();
            }
        }
    }
    return (v1 != NULL) & (uint8_t)rbp;
}

int8_t sub_143196f40(uint32_t a1, uint32_t a2, uint128_t a3)
{
    struct s_143196f40_32 *v1, *v9, *v13;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4, v10, v12, v15;
    bool v5, v7, v11;
    struct s_143196f40_33 *v6;
    uint128_t v8;
    v256_t v14;
    uint8_t local_4c[36];

    v1 = (struct s_143196f40_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        sub_14003a110(v1, a2, local_4c);
        if ((*(uint32_u *)local_4c & 0xfffffffe) != 8) {
            return (v1 != NULL) & 0;
        }
        for (;;) {
            v3 = v1->f0x20_32;
            for (;;) {
                if ((uint32_t)v3 == -1) break;
                v4 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v3, (uint32_t)(v3 + 1));
                v5 = (uint32_t)v3 == v4;
                if ((uint32_t)v3 == v4) {
                    v6 = (struct s_143196f40_33 *)sub_140005d90(v1, a2, 0);
                    v7 = v6 == NULL;
                    if (!v7) {
                        v8 = v6->f0x30_32;
                        *(v256_u *)&local_4c[4] = concat256_128(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_t *)((void *)v6 + 32));
                    }
                    v9 = (struct s_143196f40_32 *)(uint64_t)v1->f0x20_32;
                    for (;;) {
                        v10 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v9, (uint32_t)((uint64_t)v9 - 1));
                        v11 = (uint32_t)(uint64_t)v9 == v10;
                        if ((uint32_t)(uint64_t)v9 != v10) {
                            v9 = (struct s_143196f40_32 *)(v11 ? (uint64_t)v9 : (uint64_t)v10);
                        } else {
                            break;
                        }
                    }
                    if (v7) {
                        return (v1 != NULL) & 0;
                    }
                    for (;;) {
                        v12 = atomic_cas32((uint64_t)&v1->f0x20_32, 0, 0xffffffff);
                        if (-v12 == 0) break;
                        pause();
                    }
                    v13 = (struct s_143196f40_32 *)sub_144dab470(v1, a2, 0);
                    v2 = v13 != NULL;
                    if (v13 != NULL) {
                        v14 = *(v256_u *)&local_4c[4];
                        *(uint128_t *)&v13->f0x20_32 = v_shuffle32x4(trunc128_256(v14), a3, 0, 4, 2, 3);
                        v13->f0x30_32 = extract32_256(v14, 128);
                    }
                    v15 = atomic_add32((uint64_t)&v1->f0x20_32, 1);
                    return (v1 != NULL) & v2;
                }
                v3 = v5 ? v3 : (uint64_t)v4;
            }
            pause();
        }
    }
    return (v1 != NULL) & v2;
}

int8_t sub_143197040(uint32_t a1, uint32_t a2, uint128_t a3)
{
    uint64_t rbp;
    uint128_t xmm7;
    struct s_143197040_32 *v1, *v8, *v12, *v21, *v25;
    uint32_t v2, v4, v9, v11, v14, v16, v22, v24;
    uint64_t v3, v6, v15;
    bool v5, v7, v10, v17, v19, v23;
    void *v13;
    struct s_143197040_33 *v18;
    uint128_t v20;
    v256_t v26;
    uint8_t local_6c[36];

    v1 = (struct s_143197040_32 *)sub_1402298c0(a1);
    if (v1 != NULL) {
        sub_14003a110(v1, a2, local_6c);
        v2 = *(uint32_u *)local_6c;
        if (v2 - 8 > 1) {
            if (v2 != 0) {
                rbp = 0;
                return (v1 != NULL) & (uint8_t)rbp;
            }
            for (;;) {
                v3 = v1->f0x20_32;
                for (;;) {
                    if ((uint32_t)v3 == -1) break;
                    v4 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v3, (uint32_t)(v3 + 1));
                    v5 = (uint32_t)v3 == v4;
                    if ((uint32_t)v3 == v4) {
                        v6 = sub_140005d90(v1, a2, 0);
                        v7 = v6 == 0;
                        if (!v7) {
                            xmm7 = *(uint128_t *)(v6 + 32);
                        }
                        v8 = (struct s_143197040_32 *)(uint64_t)v1->f0x20_32;
                        for (;;) {
                            v9 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v8, (uint32_t)((uint64_t)v8 - 1));
                            v10 = (uint32_t)(uint64_t)v8 == v9;
                            if ((uint32_t)(uint64_t)v8 != v9) {
                                v8 = (struct s_143197040_32 *)(v10 ? (uint64_t)v8 : (uint64_t)v9);
                            } else {
                                break;
                            }
                        }
                        if (v7) {
                            rbp = 0;
                            return (v1 != NULL) & (uint8_t)rbp;
                        }
                        for (;;) {
                            v11 = atomic_cas32((uint64_t)&v1->f0x20_32, 0, 0xffffffff);
                            if (-v11 == 0) break;
                            pause();
                        }
                        v12 = (struct s_143197040_32 *)sub_144dab470(v1, a2, 0);
                        if (v12 == NULL) {
                            v13 = (void *)v1 + 32;
                            rbp = 0;
                            v14 = atomic_add32((uint64_t)v13, 1);
                            return (v1 != NULL) & (uint8_t)rbp;
                        }
                        *(uint128_t *)&v12->f0x20_32 = v_shuffle32x4(xmm7, a3, 4, 1, 2, 3);
                        v13 = (void *)v1 + 32;
                        rbp = 1;
                        v14 = atomic_add32((uint64_t)v13, 1);
                        return (v1 != NULL) & (uint8_t)rbp;
                    }
                    v3 = v5 ? v3 : (uint64_t)v4;
                }
                pause();
            }
        } else {
            for (;;) {
                v15 = v1->f0x20_32;
                for (;;) {
                    if ((uint32_t)v15 == -1) break;
                    v16 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v15, (uint32_t)(v15 + 1));
                    v17 = (uint32_t)v15 == v16;
                    if ((uint32_t)v15 == v16) {
                        v18 = (struct s_143197040_33 *)sub_140005d90(v1, a2, 0);
                        v19 = v18 == NULL;
                        if (!v19) {
                            v20 = v18->f0x30_32;
                            *(v256_u *)&local_6c[4] = concat256_128(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_t *)((void *)v18 + 32));
                        }
                        v21 = (struct s_143197040_32 *)(uint64_t)v1->f0x20_32;
                        for (;;) {
                            v22 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v21, (uint32_t)((uint64_t)v21 - 1));
                            v23 = (uint32_t)(uint64_t)v21 == v22;
                            if ((uint32_t)(uint64_t)v21 != v22) {
                                v21 = (struct s_143197040_32 *)(v23 ? (uint64_t)v21 : (uint64_t)v22);
                            } else {
                                break;
                            }
                        }
                        if (v19) {
                            rbp = 0;
                            return (v1 != NULL) & (uint8_t)rbp;
                        }
                        for (;;) {
                            v24 = atomic_cas32((uint64_t)&v1->f0x20_32, 0, 0xffffffff);
                            if (-v24 == 0) break;
                            pause();
                        }
                        v25 = (struct s_143197040_32 *)sub_144dab470(v1, a2, 0);
                        if (v25 == NULL) {
                            v13 = (void *)v1 + 32;
                            rbp = 0;
                            v14 = atomic_add32((uint64_t)v13, 1);
                            return (v1 != NULL) & (uint8_t)rbp;
                        }
                        v26 = *(v256_u *)&local_6c[4];
                        *(uint128_t *)&v25->f0x20_32 = v_shuffle32x4(trunc128_256(v26), a3, 4, 1, 2, 3);
                        v25->f0x30_32 = extract32_256(v26, 128);
                        v13 = (void *)v1 + 32;
                        rbp = 1;
                        v14 = atomic_add32((uint64_t)v13, 1);
                        return (v1 != NULL) & (uint8_t)rbp;
                    }
                    v15 = v17 ? v15 : (uint64_t)v16;
                }
                pause();
            }
        }
    }
    return (v1 != NULL) & (uint8_t)rbp;
}

int8_t sub_1431971d0(uint32_t a1, uint32_t a2, uint128_t a3)
{
    uint64_t rbp;
    uint128_t xmm7;
    struct s_1431971d0_32 *v1, *v8, *v18, *v27, *v31, *v40, *v44, *v45;
    uint32_t v2, v4, v9, v11, v14, v19, v21, v23, v28, v30, v32, v35, v41, v43;
    uint64_t v3, v6, v13, v16, v22, v25, v34;
    bool v5, v7, v10, v15, v17, v20, v24, v26, v29, v36, v38, v42;
    void *v12;
    uint128_t v33, v39, v46;
    struct s_1431971d0_33 *v37;
    uint8_t local_6c[36];

    v1 = (struct s_1431971d0_32 *)sub_1402298c0(a1);
    if (v1 != NULL) {
        sub_14003a110(v1, a2, local_6c);
        v2 = *(uint32_u *)local_6c;
        if (v2 > 9) {
            rbp = 0;
            return (v1 != NULL) & (uint8_t)rbp;
        }
        switch ((uint64_t)v2) {
        case 0:
            for (;;) {
                v3 = v1->f0x20_32;
                for (;;) {
                    if ((uint32_t)v3 == -1) break;
                    v4 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v3, (uint32_t)(v3 + 1));
                    v5 = (uint32_t)v3 == v4;
                    if ((uint32_t)v3 != v4) {
                        v3 = v5 ? v3 : (uint64_t)v4;
                    } else {
                        v6 = sub_140005d90(v1, a2, 0);
                        v7 = v6 == 0;
                        if (!v7) {
                            xmm7 = *(uint128_t *)(v6 + 32);
                        }
                        v8 = (struct s_1431971d0_32 *)(uint64_t)v1->f0x20_32;
                        for (;;) {
                            v9 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v8, (uint32_t)((uint64_t)v8 - 1));
                            v10 = (uint32_t)(uint64_t)v8 == v9;
                            if ((uint32_t)(uint64_t)v8 != v9) {
                                v8 = (struct s_1431971d0_32 *)(v10 ? (uint64_t)v8 : (uint64_t)v9);
                            } else {
                                break;
                            }
                        }
                        if (v7) {
                            rbp = 0;
                            return (v1 != NULL) & (uint8_t)rbp;
                        }
                        for (;;) {
                            v11 = atomic_cas32((uint64_t)&v1->f0x20_32, 0, 0xffffffff);
                            if (-v11 == 0) {
                                v12 = (void *)v1 + 32;
                                goto break_b57;
                            }
                            pause();
                        }
                    }
                }
                pause();
            }
            break;
        case 1: case 4: case 7:
            rbp = 0;
            return (v1 != NULL) & (uint8_t)rbp;
        case 2: case 5:
            for (;;) {
                v13 = v1->f0x20_32;
                for (;;) {
                    if ((uint32_t)v13 == -1) break;
                    v14 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v13, (uint32_t)(v13 + 1));
                    v15 = (uint32_t)v13 == v14;
                    if ((uint32_t)v13 != v14) {
                        v13 = v15 ? v13 : (uint64_t)v14;
                    } else {
                        v16 = sub_140005d90(v1, a2, 0);
                        v17 = v16 == 0;
                        if (!v17) {
                            xmm7 = *(uint128_t *)(v16 + 32);
                        }
                        v18 = (struct s_1431971d0_32 *)(uint64_t)v1->f0x20_32;
                        for (;;) {
                            v19 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v18, (uint32_t)((uint64_t)v18 - 1));
                            v20 = (uint32_t)(uint64_t)v18 == v19;
                            if ((uint32_t)(uint64_t)v18 != v19) {
                                v18 = (struct s_1431971d0_32 *)(v20 ? (uint64_t)v18 : (uint64_t)v19);
                            } else {
                                break;
                            }
                        }
                        if (v17) {
                            rbp = 0;
                            return (v1 != NULL) & (uint8_t)rbp;
                        }
                        for (;;) {
                            v21 = atomic_cas32((uint64_t)&v1->f0x20_32, 0, 0xffffffff);
                            if (-v21 == 0) {
                                v12 = (void *)v1 + 32;
                                goto break_b57;
                            }
                            pause();
                        }
                    }
                }
                pause();
            }
            break;
        case 3: case 6:
            for (;;) {
                v22 = v1->f0x20_32;
                for (;;) {
                    if ((uint32_t)v22 == -1) break;
                    v23 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v22, (uint32_t)(v22 + 1));
                    v24 = (uint32_t)v22 == v23;
                    if ((uint32_t)v22 == v23) {
                        v25 = sub_140005d90(v1, a2, 0);
                        v26 = v25 == 0;
                        if (!v26) {
                            xmm7 = *(uint128_t *)(v25 + 32);
                        }
                        v27 = (struct s_1431971d0_32 *)(uint64_t)v1->f0x20_32;
                        for (;;) {
                            v28 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v27, (uint32_t)((uint64_t)v27 - 1));
                            v29 = (uint32_t)(uint64_t)v27 == v28;
                            if ((uint32_t)(uint64_t)v27 != v28) {
                                v27 = (struct s_1431971d0_32 *)(v29 ? (uint64_t)v27 : (uint64_t)v28);
                            } else {
                                break;
                            }
                        }
                        if (v26) {
                            rbp = 0;
                            return (v1 != NULL) & (uint8_t)rbp;
                        }
                        for (;;) {
                            v30 = atomic_cas32((uint64_t)&v1->f0x20_32, 0, 0xffffffff);
                            if (-v30 == 0) break;
                            pause();
                        }
                        v31 = (struct s_1431971d0_32 *)sub_144dab470(v1, a2, 0);
                        if (v31 == NULL) {
                            v12 = (void *)v1 + 32;
                            rbp = 0;
                            v32 = atomic_add32((uint64_t)v12, 1);
                            return (v1 != NULL) & (uint8_t)rbp;
                        }
                        v33 = v_shuffle32x4(xmm7, a3, 0, 1, 4, 3);
                        v12 = (void *)v1 + 32;
                        *(uint128_t *)&v31->f0x20_32 = v33;
                        rbp = 1;
                        v32 = atomic_add32((uint64_t)v12, 1);
                        return (v1 != NULL) & (uint8_t)rbp;
                    }
                    v22 = v24 ? v22 : (uint64_t)v23;
                }
                pause();
            }
            break;
        case 8: case 9:
            for (;;) {
                v34 = v1->f0x20_32;
                for (;;) {
                    if ((uint32_t)v34 == -1) break;
                    v35 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v34, (uint32_t)(v34 + 1));
                    v36 = (uint32_t)v34 == v35;
                    if ((uint32_t)v34 == v35) {
                        v37 = (struct s_1431971d0_33 *)sub_140005d90(v1, a2, 0);
                        v38 = v37 == NULL;
                        if (!v38) {
                            v39 = v37->f0x30_32;
                            *(v256_u *)&local_6c[4] = concat256_128(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_t *)((void *)v37 + 32));
                        }
                        v40 = (struct s_1431971d0_32 *)(uint64_t)v1->f0x20_32;
                        for (;;) {
                            v41 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v40, (uint32_t)((uint64_t)v40 - 1));
                            v42 = (uint32_t)(uint64_t)v40 == v41;
                            if ((uint32_t)(uint64_t)v40 != v41) {
                                v40 = (struct s_1431971d0_32 *)(v42 ? (uint64_t)v40 : (uint64_t)v41);
                            } else {
                                break;
                            }
                        }
                        if (v38) {
                            rbp = 0;
                            return (v1 != NULL) & (uint8_t)rbp;
                        }
                        for (;;) {
                            v43 = atomic_cas32((uint64_t)&v1->f0x20_32, 0, 0xffffffff);
                            if (-v43 == 0) break;
                            pause();
                        }
                        v44 = (struct s_1431971d0_32 *)sub_144dab470(v1, a2, 0);
                        if (v44 == NULL) {
                            v12 = (void *)v1 + 32;
                            rbp = 0;
                            v32 = atomic_add32((uint64_t)v12, 1);
                            return (v1 != NULL) & (uint8_t)rbp;
                        }
                        *(uint128_t *)&v44->f0x20_32 = trunc128_256(*(v256_u *)&local_6c[4]);
                        v44->f0x30_32 = a3;
                        v12 = (void *)v1 + 32;
                        rbp = 1;
                        v32 = atomic_add32((uint64_t)v12, 1);
                        return (v1 != NULL) & (uint8_t)rbp;
                    }
                    v34 = v36 ? v34 : (uint64_t)v35;
                }
                pause();
            }
            break;
        default:
            __unreachable();
        }
    break_b57:
        v45 = (struct s_1431971d0_32 *)sub_144dab470(v1, a2, 0);
        if (v45 == NULL) {
            rbp = 0;
        } else {
            v46 = v_shuffle32x4(xmm7, a3, 0, 4, 2, 3);
            *(uint128_t *)&v45->f0x20_32 = v46;
            rbp = 1;
        }
        v32 = atomic_add32((uint64_t)v12, 1);
    }
    return (v1 != NULL) & (uint8_t)rbp;
}

int8_t sub_143197460(uint32_t a1, uint32_t a2, uint128_t a3)
{
    uint128_t xmm7;
    struct s_143197460_32 *v1, *v7, *v10;
    uint64_t v2, v5, v12;
    uint32_t v3, v8, v11, v14;
    bool v4, v6, v9;
    uint8_t v13;
    uint8_t local_3c[4];

    v1 = (struct s_143197460_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    for (;;) {
        v2 = v1->f0x20_32;
        for (;;) {
            if ((uint32_t)v2 == -1) break;
            v3 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v2, (uint32_t)(v2 + 1));
            v4 = (uint32_t)v2 == v3;
            if ((uint32_t)v2 == v3) {
                v5 = sub_140005d90(v1, a2, 0);
                v6 = v5 == 0;
                if (!v6) {
                    xmm7 = *(uint128_t *)(v5 + 32);
                }
                v7 = (struct s_143197460_32 *)(uint64_t)v1->f0x20_32;
                for (;;) {
                    v8 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v7, (uint32_t)((uint64_t)v7 - 1));
                    v9 = (uint32_t)(uint64_t)v7 == v8;
                    v10 = (struct s_143197460_32 *)(v9 ? (uint64_t)v7 : (uint64_t)v8);
                    if ((uint32_t)(uint64_t)v7 != v8) {
                        v7 = v10;
                    } else {
                        break;
                    }
                }
                if (v6) {
                    v1 = v10;
                    return (uint8_t)(uint64_t)v1 & 0;
                }
                sub_14003a110(v1, a2, local_3c);
                for (;;) {
                    v11 = atomic_cas32((uint64_t)&v1->f0x20_32, 0, 0xffffffff);
                    if (-v11 == 0) break;
                    pause();
                }
                v12 = sub_144dab470(v1, a2, 0);
                v13 = v12 != 0;
                if (v12 != 0) {
                    *(uint128_t *)(v12 + 32) = v_shuffle32x4(xmm7, a3, 0, 4, 2, 3);
                }
                v14 = atomic_add32((uint64_t)&v1->f0x20_32, 1);
                v1 = (struct s_143197460_32 *)(uint64_t)v13;
                return (uint8_t)(uint64_t)v1 & 1;
            }
            v2 = v4 ? v2 : (uint64_t)v3;
        }
        pause();
    }
}

int8_t sub_143197530(uint32_t a1, uint32_t a2, uint128_t a3)
{
    uint128_t xmm7;
    struct s_143197530_32 *v1, *v7, *v10;
    uint64_t v2, v5, v12;
    uint32_t v3, v8, v11, v14;
    bool v4, v6, v9;
    uint8_t v13;
    uint8_t local_3c[4];

    v1 = (struct s_143197530_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    for (;;) {
        v2 = v1->f0x20_32;
        for (;;) {
            if ((uint32_t)v2 == -1) break;
            v3 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v2, (uint32_t)(v2 + 1));
            v4 = (uint32_t)v2 == v3;
            if ((uint32_t)v2 == v3) {
                v5 = sub_140005d90(v1, a2, 0);
                v6 = v5 == 0;
                if (!v6) {
                    xmm7 = *(uint128_t *)(v5 + 32);
                }
                v7 = (struct s_143197530_32 *)(uint64_t)v1->f0x20_32;
                for (;;) {
                    v8 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v7, (uint32_t)((uint64_t)v7 - 1));
                    v9 = (uint32_t)(uint64_t)v7 == v8;
                    v10 = (struct s_143197530_32 *)(v9 ? (uint64_t)v7 : (uint64_t)v8);
                    if ((uint32_t)(uint64_t)v7 != v8) {
                        v7 = v10;
                    } else {
                        break;
                    }
                }
                if (v6) {
                    v1 = v10;
                    return (uint8_t)(uint64_t)v1 & 0;
                }
                sub_14003a110(v1, a2, local_3c);
                for (;;) {
                    v11 = atomic_cas32((uint64_t)&v1->f0x20_32, 0, 0xffffffff);
                    if (-v11 == 0) break;
                    pause();
                }
                v12 = sub_144dab470(v1, a2, 0);
                v13 = v12 != 0;
                if (v12 != 0) {
                    *(uint128_t *)(v12 + 32) = v_shuffle32x4(xmm7, a3, 4, 1, 2, 3);
                }
                v14 = atomic_add32((uint64_t)&v1->f0x20_32, 1);
                v1 = (struct s_143197530_32 *)(uint64_t)v13;
                return (uint8_t)(uint64_t)v1 & 1;
            }
            v2 = v4 ? v2 : (uint64_t)v3;
        }
        pause();
    }
}

int8_t sub_143197600(uint32_t a1, uint32_t a2, void *a3)
{
    uint128_t xmm9;
    struct s_143197600_32 *v1, *v4;
    uint128_t v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint32_t v3, v22;
    uint8_t v5;

    v1 = (struct s_143197600_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return (v1 != NULL) & (uint8_t)__clobbered_rcx;
    }
    v2 = *(uint128_t *)a3;
    for (;;) {
        v3 = atomic_cas32((uint64_t)&v1->f0x20_32, 0, 0xffffffff);
        if (-v3 == 0) break;
        pause();
    }
    v4 = (struct s_143197600_32 *)sub_144dab470(v1, a2, 0);
    v5 = v4 != NULL;
    if (v4 != NULL) {
        v6 = v_fmul32x4(v2, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v7 = v_ftosi_rtz32x4(v_fadd32x4(v6, (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v8 = v_sitof32x4(v7);
        v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v10 = v_fmul32x4(v9, v9);
        v11 = v7 & u128(0x100000001, 0x100000001);
        v12 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
        v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v_select32x4(v_eq32x4(v11, 0), v12, v13);
        v15 = v_select32x4(v_sub32x4(0, v11), v12, v13);
        v16 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
        v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(xmm9, xmm9)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        v18 = (uint32_t)v17;
        v19 = (uint32_t)v16;
        v20 = v_shuffle32x4(v16, v17, 2, 2, 6, 6);
        v21 = v_shuffle32x4(v17, v16, 2, 2, 6, 6);
        *(uint128_t *)v4 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v17, 1, 1, 5, 5), v_shuffle32x4(v18, v18, 0, 0, 0, 0)), v_shuffle32x4(v20, v20, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v17, v16, 1, 1, 5, 5)), v_shuffle32x4(v21, v21, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    }
    v22 = atomic_add32((uint64_t)&v1->f0x20_32, 1);
    return (v1 != NULL) & v5;
}

int8_t sub_143197810(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_143197810_32 *v1, *v4;
    uint128_t v2;
    uint32_t v3, v6;
    uint8_t v5;

    v1 = (struct s_143197810_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return (v1 != NULL) & (uint8_t)__clobbered_rcx;
    }
    v2 = *(uint128_t *)a3;
    for (;;) {
        v3 = atomic_cas32((uint64_t)&v1->f0x20_32, 0, 0xffffffff);
        if (-v3 == 0) break;
        pause();
    }
    v4 = (struct s_143197810_32 *)sub_144dab470(v1, a2, 0);
    v5 = v4 != NULL;
    if (v4 != NULL) {
        *(uint128_t *)v4 = v2;
    }
    v6 = atomic_add32((uint64_t)&v1->f0x20_32, 1);
    return (v1 != NULL) & v5;
}

int8_t sub_143197880(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_143197880_32 *v1, *v4;
    uint128_t v2;
    uint32_t v3, v6;
    uint8_t v5;

    v1 = (struct s_143197880_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return (v1 != NULL) & (uint8_t)__clobbered_rcx;
    }
    v2 = *(uint128_t *)a3;
    for (;;) {
        v3 = atomic_cas32((uint64_t)&v1->f0x20_32, 0, 0xffffffff);
        if (-v3 == 0) break;
        pause();
    }
    v4 = (struct s_143197880_32 *)sub_144dab470(v1, a2, 0);
    v5 = v4 != NULL;
    if (v4 != NULL) {
        *(uint128_t *)((void *)v4 + 16) = v2;
    }
    v6 = atomic_add32((uint64_t)&v1->f0x20_32, 1);
    return (v1 != NULL) & v5;
}

int8_t sub_1431978f0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_1431978f0_32 *v1, *v4;
    uint128_t v2;
    uint32_t v3, v6;
    uint8_t v5;

    v1 = (struct s_1431978f0_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return (v1 != NULL) & (uint8_t)__clobbered_rcx;
    }
    v2 = *(uint128_t *)a3;
    for (;;) {
        v3 = atomic_cas32((uint64_t)&v1->f0x20_32, 0, 0xffffffff);
        if (-v3 == 0) break;
        pause();
    }
    v4 = (struct s_1431978f0_32 *)sub_144dab470(v1, a2, 0);
    v5 = v4 != NULL;
    if (v4 != NULL) {
        *(uint128_t *)&v4->f0x20_32 = v2;
    }
    v6 = atomic_add32((uint64_t)&v1->f0x20_32, 1);
    return (v1 != NULL) & v5;
}

int8_t sub_143197960(uint32_t a1, uint32_t a2, float a3)
{
    struct s_143197960_32 *v1, *v3;
    uint32_t v2, v6;
    uint8_t v4;
    uint128_t v5;

    v1 = (struct s_143197960_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return (v1 != NULL) & (uint8_t)__clobbered_rcx;
    }
    for (;;) {
        v2 = atomic_cas32((uint64_t)&v1->f0x20_32, 0, 0xffffffff);
        if (-v2 == 0) break;
        pause();
    }
    v3 = (struct s_143197960_32 *)sub_144dab470(v1, a2, 0);
    v4 = v3 != NULL;
    if (v3 != NULL) {
        v5 = (uint128_t)as_u32(a3);
        *(uint128_t *)&v3->f0x20_32 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    }
    v6 = atomic_add32((uint64_t)&v1->f0x20_32, 1);
    return (v1 != NULL) & v4;
}

int8_t sub_1431979d0(uint32_t a1, uint32_t a2, uint128_t a3, uint128_t a4)
{
    struct s_1431979d0_32 *v1, *v3;
    uint32_t v2, v5;
    uint8_t v4;

    v1 = (struct s_1431979d0_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return (v1 != NULL) & (uint8_t)__clobbered_rcx;
    }
    for (;;) {
        v2 = atomic_cas32((uint64_t)&v1->f0x20_32, 0, 0xffffffff);
        if (-v2 == 0) break;
        pause();
    }
    v3 = (struct s_1431979d0_32 *)sub_144dab470(v1, a2, 0);
    v4 = v3 != NULL;
    if (v3 != NULL) {
        *(uint128_t *)&v3->f0x20_32 = v_shuffle32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), a3, 0, 1, 4, 4);
    }
    v5 = atomic_add32((uint64_t)&v1->f0x20_32, 1);
    return (v1 != NULL) & v4;
}

int8_t sub_143197a60(uint32_t a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v5, v8;
    struct s_143197a60_32 *v4, *v6;
    uint8_t v7;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = (struct s_143197a60_32 *)sub_1402298c0(a1);
    if (v4 == NULL) {
        return (v4 != NULL) & (uint8_t)__clobbered_rcx;
    }
    for (;;) {
        v5 = atomic_cas32((uint64_t)&v4->f0x20_32, 0, 0xffffffff);
        if (-v5 == 0) break;
        pause();
    }
    v6 = (struct s_143197a60_32 *)sub_144dab470(v4, a2, 0);
    v7 = v6 != NULL;
    if (v6 != NULL) {
        *(uint128_t *)&v6->f0x20_32 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), (uint128_t)v3, 0, 1, 4, 3), (uint128_t)v1, 0, 1, 2, 4);
        v6->f0x30_32 = v2;
    }
    v8 = atomic_add32((uint64_t)&v4->f0x20_32, 1);
    return (v4 != NULL) & v7;
}

int8_t sub_143197b10(uint32_t a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v3, v6;
    struct s_143197b10_32 *v2, *v4;
    uint8_t v5;

    v1 = a5;
    v2 = (struct s_143197b10_32 *)sub_1402298c0(a1);
    if (v2 == NULL) {
        return (v2 != NULL) & (uint8_t)__clobbered_rcx;
    }
    for (;;) {
        v3 = atomic_cas32((uint64_t)&v2->f0x20_32, 0, 0xffffffff);
        if (-v3 == 0) break;
        pause();
    }
    v4 = (struct s_143197b10_32 *)sub_144dab470(v2, a2, 0);
    v5 = v4 != NULL;
    if (v4 != NULL) {
        *(uint128_t *)&v4->f0x20_32 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), (uint128_t)v1, 0, 1, 4, 3), a3, 0, 1, 2, 4);
    }
    v6 = atomic_add32((uint64_t)&v2->f0x20_32, 1);
    return (v2 != NULL) & v5;
}

int8_t sub_143197bb0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_143197bb0_32 *v1, *v9;
    uint8_t v2;
    uint64_t v3, v6;
    uint32_t v4, v10;
    bool v5, v8, v11;
    uint128_t v7;
    uint32_t local_24;

    v1 = (struct s_143197bb0_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        sub_14003a110(v1, a2, &local_24);
        if ((local_24 & 0xfffffffe) != 8) {
            return (v1 != NULL) & 0;
        }
        for (;;) {
            v3 = v1->f0x20_32;
            for (;;) {
                if ((uint32_t)v3 == -1) break;
                v4 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v3, (uint32_t)(v3 + 1));
                v5 = (uint32_t)v3 == v4;
                if ((uint32_t)v3 == v4) {
                    v6 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v1, a2, 0,   &v7);
                    v8 = v6 == 0;
                    if (!v8) {
                        v7 = *(uint128_t *)(v6 + 32);
                    }
                    v9 = (struct s_143197bb0_32 *)(uint64_t)v1->f0x20_32;
                    for (;;) {
                        v10 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v9, (uint32_t)((uint64_t)v9 - 1));
                        v11 = (uint32_t)(uint64_t)v9 == v10;
                        if ((uint32_t)(uint64_t)v9 != v10) {
                            v9 = (struct s_143197bb0_32 *)(v11 ? (uint64_t)v9 : (uint64_t)v10);
                        } else {
                            break;
                        }
                    }
                    if (v8) {
                        return (v1 != NULL) & 0;
                    }
                    *(uint32_u *)a3 = (uint32_t)(v7 >> 96);
                    return (v1 != NULL) & 1;
                }
                v3 = v5 ? v3 : (uint64_t)v4;
            }
            pause();
        }
    }
    return (v1 != NULL) & v2;
}

int8_t sub_143197c60(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_143197c60_32 *v1, *v10, *v19;
    uint8_t v2;
    uint32_t v3, v5, v11, v13, v15, v20;
    uint64_t v4, v7, v14;
    bool v6, v9, v12, v16, v18, v21;
    uint128_t v8, v17;
    uint32_t local_24;

    v1 = (struct s_143197c60_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        sub_14003a110(v1, a2, &local_24);
        v3 = local_24;
        if (v3 - 8 > 1) {
            if (v3 != 0) {
                return (v1 != NULL) & 0;
            }
            for (;;) {
                v4 = v1->f0x20_32;
                for (;;) {
                    if ((uint32_t)v4 == -1) break;
                    v5 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v4, (uint32_t)(v4 + 1));
                    v6 = (uint32_t)v4 == v5;
                    if ((uint32_t)v4 == v5) {
                        v7 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v1, a2, 0,   &v8);
                        v9 = v7 == 0;
                        if (!v9) {
                            v8 = *(uint128_t *)(v7 + 32);
                        }
                        v10 = (struct s_143197c60_32 *)(uint64_t)v1->f0x20_32;
                        for (;;) {
                            v11 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v10, (uint32_t)((uint64_t)v10 - 1));
                            v12 = (uint32_t)(uint64_t)v10 == v11;
                            if ((uint32_t)(uint64_t)v10 != v11) {
                                v10 = (struct s_143197c60_32 *)(v12 ? (uint64_t)v10 : (uint64_t)v11);
                            } else {
                                break;
                            }
                        }
                        if (v9) {
                            return (v1 != NULL) & 0;
                        }
                        v13 = v_shuffle64x2(v8, v8, 1, 2);
                        *(uint32_u *)a3 = v13;
                        return (v1 != NULL) & 1;
                    }
                    v4 = v6 ? v4 : (uint64_t)v5;
                }
                pause();
            }
        } else {
            for (;;) {
                v14 = v1->f0x20_32;
                for (;;) {
                    if ((uint32_t)v14 == -1) break;
                    v15 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v14, (uint32_t)(v14 + 1));
                    v16 = (uint32_t)v14 == v15;
                    if ((uint32_t)v14 == v15) {
                        v7 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v1, a2, 0,   &v17);
                        v18 = v7 == 0;
                        if (!v18) {
                            v17 = *(uint128_t *)(v7 + 32);
                        }
                        v19 = (struct s_143197c60_32 *)(uint64_t)v1->f0x20_32;
                        for (;;) {
                            v20 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v19, (uint32_t)((uint64_t)v19 - 1));
                            v21 = (uint32_t)(uint64_t)v19 == v20;
                            if ((uint32_t)(uint64_t)v19 != v20) {
                                v19 = (struct s_143197c60_32 *)(v21 ? (uint64_t)v19 : (uint64_t)v20);
                            } else {
                                break;
                            }
                        }
                        if (v18) {
                            return (v1 != NULL) & 0;
                        }
                        v13 = v_shuffle64x2(v17, v17, 1, 2);
                        *(uint32_u *)a3 = v13;
                        return (v1 != NULL) & 1;
                    }
                    v14 = v16 ? v14 : (uint64_t)v15;
                }
                pause();
            }
        }
    }
    return (v1 != NULL) & v2;
}

int8_t sub_143197d70(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_143197d70_32 *v1, *v9;
    uint8_t v2;
    uint64_t v3, v6;
    uint32_t v4, v10;
    bool v5, v8, v11;
    uint128_t v7;
    uint32_t local_24;

    v1 = (struct s_143197d70_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        sub_14003a110(v1, a2, &local_24);
        if ((local_24 & 0xfffffffe) != 8) {
            return (v1 != NULL) & 0;
        }
        for (;;) {
            v3 = v1->f0x20_32;
            for (;;) {
                if ((uint32_t)v3 == -1) break;
                v4 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v3, (uint32_t)(v3 + 1));
                v5 = (uint32_t)v3 == v4;
                if ((uint32_t)v3 == v4) {
                    v6 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v1, a2, 0,   &v7);
                    v8 = v6 == 0;
                    if (!v8) {
                        v7 = *(uint128_t *)(v6 + 32);
                    }
                    v9 = (struct s_143197d70_32 *)(uint64_t)v1->f0x20_32;
                    for (;;) {
                        v10 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v9, (uint32_t)((uint64_t)v9 - 1));
                        v11 = (uint32_t)(uint64_t)v9 == v10;
                        if ((uint32_t)(uint64_t)v9 != v10) {
                            v9 = (struct s_143197d70_32 *)(v11 ? (uint64_t)v9 : (uint64_t)v10);
                        } else {
                            break;
                        }
                    }
                    if (v8) {
                        return (v1 != NULL) & 0;
                    }
                    *(uint32_u *)a3 = (uint32_t)(v7 >> 32);
                    return (v1 != NULL) & 1;
                }
                v3 = v5 ? v3 : (uint64_t)v4;
            }
            pause();
        }
    }
    return (v1 != NULL) & v2;
}

int8_t sub_143197e20(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_143197e20_32 *v1, *v9, *v15;
    uint8_t v2;
    uint32_t v3, v5, v10, v13, v16;
    uint64_t v4, v7, v12;
    bool v6, v11, v14, v17;
    uint128_t v8;
    uint32_t local_24;

    v1 = (struct s_143197e20_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        sub_14003a110(v1, a2, &local_24);
        v3 = local_24;
        if (v3 - 8 > 1) {
            if (v3 != 0) {
                return (v1 != NULL) & 0;
            }
            for (;;) {
                v4 = v1->f0x20_32;
                for (;;) {
                    if ((uint32_t)v4 == -1) break;
                    v5 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v4, (uint32_t)(v4 + 1));
                    v6 = (uint32_t)v4 == v5;
                    if ((uint32_t)v4 != v5) {
                        v4 = v6 ? v4 : (uint64_t)v5;
                    } else {
                        v7 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v1, a2, 0,   &v8);
                        if (v7 != 0) {
                            v8 = *(uint128_t *)(v7 + 32);
                        }
                        v9 = (struct s_143197e20_32 *)(uint64_t)v1->f0x20_32;
                        for (;;) {
                            v10 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v9, (uint32_t)((uint64_t)v9 - 1));
                            v11 = (uint32_t)(uint64_t)v9 == v10;
                            if ((uint32_t)(uint64_t)v9 == v10) goto break_b21;
                            v9 = (struct s_143197e20_32 *)(v11 ? (uint64_t)v9 : (uint64_t)v10);
                        }
                    }
                }
                pause();
            }
        } else {
            for (;;) {
                v12 = v1->f0x20_32;
                for (;;) {
                    if ((uint32_t)v12 == -1) break;
                    v13 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v12, (uint32_t)(v12 + 1));
                    v14 = (uint32_t)v12 == v13;
                    if ((uint32_t)v12 == v13) {
                        v7 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v1, a2, 0,   &v8);
                        if (v7 != 0) {
                            v8 = *(uint128_t *)(v7 + 32);
                        }
                        v15 = (struct s_143197e20_32 *)(uint64_t)v1->f0x20_32;
                        for (;;) {
                            v16 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v15, (uint32_t)((uint64_t)v15 - 1));
                            v17 = (uint32_t)(uint64_t)v15 == v16;
                            if ((uint32_t)(uint64_t)v15 != v16) {
                                v15 = (struct s_143197e20_32 *)(v17 ? (uint64_t)v15 : (uint64_t)v16);
                            } else {
                                break;
                            }
                        }
                        goto break_b21;
                    }
                    v12 = v14 ? v12 : (uint64_t)v13;
                }
                pause();
            }
        }
    break_b21:
        if (v7 == 0) {
            v2 = 0;
        } else {
            *(uint32_u *)a3 = v8;
            v2 = 1;
        }
    }
    return (v1 != NULL) & v2;
}

int8_t sub_143197f20(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_143197f20_32 *v1, *v11, *v20, *v28;
    uint8_t v2;
    uint32_t v3, v4, v6, v12, v16, v21, v24, v29;
    uint64_t v5, v15, v23;
    bool v7, v10, v13, v17, v19, v22, v25, v26, v30;
    struct s_143197f20_33 *v8;
    uint128_t v9, v14, v18, v27;
    uint32_t local_24;

    v1 = (struct s_143197f20_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        sub_14003a110(v1, a2, &local_24);
        v3 = local_24;
        if (v3 > 9) {
            return (v1 != NULL) & 0;
        }
        v4 = v3 & 0x1f;
        if (lshr32(36, v4) & 1) {
            for (;;) {
                v5 = v1->f0x20_32;
                for (;;) {
                    if ((uint32_t)v5 == -1) break;
                    v6 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v5, (uint32_t)(v5 + 1));
                    v7 = (uint32_t)v5 == v6;
                    if ((uint32_t)v5 == v6) {
                        v8 = (struct s_143197f20_33 *)((void * (*)(FD_ANYARGS))sub_140005d90)(v1, a2, 0,   &v9);
                        v10 = v8 == NULL;
                        if (!v10) {
                            v9 = *(uint128_t *)((void *)v8 + 32);
                        }
                        v11 = (struct s_143197f20_32 *)(uint64_t)v1->f0x20_32;
                        for (;;) {
                            v12 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v11, (uint32_t)((uint64_t)v11 - 1));
                            v13 = (uint32_t)(uint64_t)v11 == v12;
                            if ((uint32_t)(uint64_t)v11 != v12) {
                                v11 = (struct s_143197f20_32 *)(v13 ? (uint64_t)v11 : (uint64_t)v12);
                            } else {
                                break;
                            }
                        }
                        if (v10) {
                            return (v1 != NULL) & 0;
                        }
                        v14 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
                        *(uint32_u *)a3 = v14;
                        return (v1 != NULL) & 1;
                    }
                    v5 = v7 ? v5 : (uint64_t)v6;
                }
                pause();
            }
        } else if (lshr32(72, v4) & 1) {
            for (;;) {
                v15 = v1->f0x20_32;
                for (;;) {
                    if ((uint32_t)v15 == -1) break;
                    v16 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v15, (uint32_t)(v15 + 1));
                    v17 = (uint32_t)v15 == v16;
                    if ((uint32_t)v15 == v16) {
                        v8 = (struct s_143197f20_33 *)((void * (*)(FD_ANYARGS))sub_140005d90)(v1, a2, 0,   &v18);
                        v19 = v8 == NULL;
                        if (!v19) {
                            v18 = *(uint128_t *)((void *)v8 + 32);
                        }
                        v20 = (struct s_143197f20_32 *)(uint64_t)v1->f0x20_32;
                        for (;;) {
                            v21 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v20, (uint32_t)((uint64_t)v20 - 1));
                            v22 = (uint32_t)(uint64_t)v20 == v21;
                            if ((uint32_t)(uint64_t)v20 != v21) {
                                v20 = (struct s_143197f20_32 *)(v22 ? (uint64_t)v20 : (uint64_t)v21);
                            } else {
                                break;
                            }
                        }
                        if (v19) {
                            return (v1 != NULL) & 0;
                        }
                        v14 = v_shuffle64x2(v18, v18, 1, 2);
                        *(uint32_u *)a3 = v14;
                        return (v1 != NULL) & 1;
                    }
                    v15 = v17 ? v15 : (uint64_t)v16;
                }
                pause();
            }
        } else {
            if (!(lshr32(768, v4) & 1)) {
                return (v1 != NULL) & 0;
            }
            for (;;) {
                v23 = v1->f0x20_32;
                for (;;) {
                    if ((uint32_t)v23 == -1) break;
                    v24 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v23, (uint32_t)(v23 + 1));
                    v25 = (uint32_t)v23 == v24;
                    if ((uint32_t)v23 == v24) {
                        v8 = (struct s_143197f20_33 *)((void * (*)(FD_ANYARGS))sub_140005d90)(v1, a2, 0,   &v14);
                        v26 = v8 == NULL;
                        if (!v26) {
                            v27 = v8->f0x30_32;
                            v14 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                        }
                        v28 = (struct s_143197f20_32 *)(uint64_t)v1->f0x20_32;
                        for (;;) {
                            v29 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)(uint64_t)v28, (uint32_t)((uint64_t)v28 - 1));
                            v30 = (uint32_t)(uint64_t)v28 == v29;
                            if ((uint32_t)(uint64_t)v28 != v29) {
                                v28 = (struct s_143197f20_32 *)(v30 ? (uint64_t)v28 : (uint64_t)v29);
                            } else {
                                break;
                            }
                        }
                        if (v26) {
                            return (v1 != NULL) & 0;
                        }
                        *(uint32_u *)a3 = v14;
                        return (v1 != NULL) & 1;
                    }
                    v23 = v25 ? v23 : (uint64_t)v24;
                }
                pause();
            }
        }
    }
    return (v1 != NULL) & v2;
}

int8_t sub_1431980a0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_1431980a0_32 *v1;
    uint64_t v2, v5, v8, v11;
    uint32_t v3, v9;
    bool v4, v7, v10;
    uint128_t v6;

    v1 = (struct s_1431980a0_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    for (;;) {
        v2 = v1->f0x20_32;
        for (;;) {
            if ((uint32_t)v2 == -1) break;
            v3 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v2, (uint32_t)(v2 + 1));
            v4 = (uint32_t)v2 == v3;
            if ((uint32_t)v2 == v3) {
                v5 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v1, a2, 0,   &v6);
                v7 = v5 == 0;
                if (!v7) {
                    v6 = *(uint128_t *)(v5 + 32);
                }
                v8 = v1->f0x20_32;
                for (;;) {
                    v9 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v8, (uint32_t)(v8 - 1));
                    v10 = (uint32_t)v8 == v9;
                    v11 = v10 ? v8 : (uint64_t)v9;
                    if ((uint32_t)v8 != v9) {
                        v8 = v11;
                    } else {
                        break;
                    }
                }
                if (v7) {
                    return 0;
                }
                *(uint32_u *)a3 = (uint32_t)(v6 >> 32);
                return 1;
            }
            v2 = v4 ? v2 : (uint64_t)v3;
        }
        pause();
    }
}

int8_t sub_143198120(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_143198120_32 *v1;
    uint64_t v2, v5, v8, v11;
    uint32_t v3, v9;
    bool v4, v7, v10;
    uint128_t v6;

    v1 = (struct s_143198120_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    for (;;) {
        v2 = v1->f0x20_32;
        for (;;) {
            if ((uint32_t)v2 == -1) break;
            v3 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v2, (uint32_t)(v2 + 1));
            v4 = (uint32_t)v2 == v3;
            if ((uint32_t)v2 == v3) {
                v5 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v1, a2, 0,   &v6);
                v7 = v5 == 0;
                if (!v7) {
                    v6 = *(uint128_t *)(v5 + 32);
                }
                v8 = v1->f0x20_32;
                for (;;) {
                    v9 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v8, (uint32_t)(v8 - 1));
                    v10 = (uint32_t)v8 == v9;
                    v11 = v10 ? v8 : (uint64_t)v9;
                    if ((uint32_t)v8 != v9) {
                        v8 = v11;
                    } else {
                        break;
                    }
                }
                if (v7) {
                    return 0;
                }
                *(uint32_u *)a3 = v6;
                return 1;
            }
            v2 = v4 ? v2 : (uint64_t)v3;
        }
        pause();
    }
}

int8_t sub_1431981a0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_1431981a0_32 *v1;
    uint64_t v2, v5, v28, v31;
    uint32_t v3, v29;
    bool v4, v7, v30;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;

    v1 = (struct s_1431981a0_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    for (;;) {
        v2 = v1->f0x20_32;
        for (;;) {
            if ((uint32_t)v2 == -1) break;
            v3 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v2, (uint32_t)(v2 + 1));
            v4 = (uint32_t)v2 == v3;
            if ((uint32_t)v2 == v3) {
                v5 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v1, a2, 0,   &v6);
                v7 = v5 == 0;
                if (!v7) {
                    v8 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)v5);
                    v9 = v_fmul32x4(v8, v8);
                    v10 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
                    v11 = v_fmuladd32x4(v8, v10, v_fmul32x4(v_shuffle32x4(v8, v8, 1, 0, 4, 4), v_shuffle32x4(v8, v8, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                    v12 = (uint32_t)v8;
                    v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v11, v11)));
                    v14 = rsqrtps(v13);
                    v15 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v11, v11, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v16 = v_shuffle32x4(0, v15, 4, 1, 2, 3);
                    v17 = v_select32x4(v16, v10, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v9, v_shuffle32x4(v9, v9, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13), 0, 5, 2, 3));
                    v18 = v_select32x4(v16, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11);
                    v19 = rcpps(v17);
                    v20 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v18);
                    v22 = rcpps(v21);
                    v23 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v24 = v_select32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), v21);
                    v25 = v_fmul32x4(v24, v24);
                    v26 = v_fmul32x4(v25, v25);
                    v27 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v23 & ((v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v24)));
                    v6 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v17, v20), v_select32x4(v_fcmp_olt32x4(0, v18), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v17, v20), v_fadd32x4(v27, v_select32x4(v_fcmp_olt32x4(v18, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v27)), v_select32x4(v15, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                }
                v28 = v1->f0x20_32;
                for (;;) {
                    v29 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v28, (uint32_t)(v28 - 1));
                    v30 = (uint32_t)v28 == v29;
                    v31 = v30 ? v28 : (uint64_t)v29;
                    if ((uint32_t)v28 != v29) {
                        v28 = v31;
                    } else {
                        break;
                    }
                }
                if (v7) {
                    return 0;
                }
                *(uint128_t *)a3 = v6;
                return 1;
            }
            v2 = v4 ? v2 : (uint64_t)v3;
        }
        pause();
    }
}

int8_t sub_143198470(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_143198470_32 *v1;
    uint64_t v2, v5, v8, v11;
    uint32_t v3, v9;
    bool v4, v7, v10;
    uint128_t v6;

    v1 = (struct s_143198470_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    for (;;) {
        v2 = v1->f0x20_32;
        for (;;) {
            if ((uint32_t)v2 == -1) break;
            v3 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v2, (uint32_t)(v2 + 1));
            v4 = (uint32_t)v2 == v3;
            if ((uint32_t)v2 == v3) {
                v5 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v1, a2, 0,   &v6);
                v7 = v5 == 0;
                if (!v7) {
                    v6 = *(uint128_t *)(v5 + 32);
                }
                v8 = v1->f0x20_32;
                for (;;) {
                    v9 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v8, (uint32_t)(v8 - 1));
                    v10 = (uint32_t)v8 == v9;
                    v11 = v10 ? v8 : (uint64_t)v9;
                    if ((uint32_t)v8 != v9) {
                        v8 = v11;
                    } else {
                        break;
                    }
                }
                if (v7) {
                    return 0;
                }
                *(uint128_t *)a3 = v6;
                return 1;
            }
            v2 = v4 ? v2 : (uint64_t)v3;
        }
        pause();
    }
}

int8_t sub_1431984f0(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    struct s_1431984f0_32 *v1;
    uint64_t v2, v5, v8, v11;
    uint32_t v3, v9;
    bool v4, v7, v10;
    uint128_t v6;

    v1 = (struct s_1431984f0_32 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    for (;;) {
        v2 = v1->f0x20_32;
        for (;;) {
            if ((uint32_t)v2 == -1) break;
            v3 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v2, (uint32_t)(v2 + 1));
            v4 = (uint32_t)v2 == v3;
            if ((uint32_t)v2 == v3) {
                v5 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v1, a2, 0,   &v6);
                v7 = v5 == 0;
                if (!v7) {
                    v6 = *(uint128_t *)(v5 + 32);
                }
                v8 = v1->f0x20_32;
                for (;;) {
                    v9 = atomic_cas32((uint64_t)&v1->f0x20_32, (uint32_t)v8, (uint32_t)(v8 - 1));
                    v10 = (uint32_t)v8 == v9;
                    v11 = v10 ? v8 : (uint64_t)v9;
                    if ((uint32_t)v8 != v9) {
                        v8 = v11;
                    } else {
                        break;
                    }
                }
                if (v7) {
                    return 0;
                }
                *(uint32_u *)a3 = v6;
                *(uint32_u *)a4 = (uint32_t)(v6 >> 32);
                return 1;
            }
            v2 = v4 ? v2 : (uint64_t)v3;
        }
        pause();
    }
}

int8_t sub_143198570(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    struct s_143198570_32 *v4, *v13;
    uint64_t v5;
    uint32_t v6, v14;
    bool v7, v11, v15;
    struct s_143198570_33 *v8;
    uint128_t v9, v10, v12;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (struct s_143198570_32 *)sub_1402298c0(a1);
    if (v4 == NULL) {
        return v4 != NULL;
    }
    for (;;) {
        v5 = v4->f0x20_32;
        for (;;) {
            if ((uint32_t)v5 == -1) break;
            v6 = atomic_cas32((uint64_t)&v4->f0x20_32, (uint32_t)v5, (uint32_t)(v5 + 1));
            v7 = (uint32_t)v5 == v6;
            if ((uint32_t)v5 == v6) {
                v8 = (struct s_143198570_33 *)((void * (*)(FD_ANYARGS))sub_140005d90)(v4, a2, 0,   &v9,   &v10);
                v11 = v8 == NULL;
                if (!v11) {
                    v12 = v8->f0x30_32;
                    v10 = *(uint128_t *)((void *)v8 + 32);
                    v9 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                }
                v13 = (struct s_143198570_32 *)(uint64_t)v4->f0x20_32;
                for (;;) {
                    v14 = atomic_cas32((uint64_t)&v4->f0x20_32, (uint32_t)(uint64_t)v13, (uint32_t)((uint64_t)v13 - 1));
                    v15 = (uint32_t)(uint64_t)v13 == v14;
                    if ((uint32_t)(uint64_t)v13 != v14) {
                        v13 = (struct s_143198570_32 *)(v15 ? (uint64_t)v13 : (uint64_t)v14);
                    } else {
                        break;
                    }
                }
                if (v11) {
                    return v4 != NULL;
                }
                *(uint32_u *)a3 = v10;
                *(uint32_u *)a4 = (uint32_t)(v10 >> 32);
                *(uint32_u *)v1 = (uint32_t)(v10 >> 64);
                *(uint32_u *)v2 = (uint32_t)(v10 >> 96);
                *(uint32_u *)v3 = v9;
                return v4 != NULL;
            }
            v5 = v7 ? v5 : (uint64_t)v6;
        }
        pause();
    }
}

int8_t sub_143198640(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_143198640_32 *v2;
    uint64_t v3, v6, v9, v12;
    uint32_t v4, v10;
    bool v5, v8, v11;
    uint128_t v7;

    v1 = (void *)a5;
    v2 = (struct s_143198640_32 *)sub_1402298c0(a1);
    if (v2 == NULL) {
        return 0;
    }
    for (;;) {
        v3 = v2->f0x20_32;
        for (;;) {
            if ((uint32_t)v3 == -1) break;
            v4 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v3, (uint32_t)(v3 + 1));
            v5 = (uint32_t)v3 == v4;
            if ((uint32_t)v3 == v4) {
                v6 = ((void * (*)(FD_ANYARGS))sub_140005d90)(v2, a2, 0,   &v7);
                v8 = v6 == 0;
                if (!v8) {
                    v7 = *(uint128_t *)(v6 + 32);
                }
                v9 = v2->f0x20_32;
                for (;;) {
                    v10 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v9, (uint32_t)(v9 - 1));
                    v11 = (uint32_t)v9 == v10;
                    v12 = v11 ? v9 : (uint64_t)v10;
                    if ((uint32_t)v9 != v10) {
                        v9 = v12;
                    } else {
                        break;
                    }
                }
                if (v8) {
                    return 0;
                }
                *(uint32_u *)a3 = v7;
                *(uint32_u *)a4 = (uint32_t)(v7 >> 32);
                *(uint32_u *)v1 = (uint32_t)(v7 >> 64);
                return 1;
            }
            v3 = v5 ? v3 : (uint64_t)v4;
        }
        pause();
    }
}

int8_t sub_1431986d0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_14003a110_0 *v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = (struct s_14003a110_0 *)sub_1402298c0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_14003a110(v1, a2, &local_14) != 0) {
            v2 = local_14;
            *(uint32_u *)a3 = v2;
            return 1;
        }
    }
    *(uint32_u *)a3 = 0xffffffff;
    return 0;
}

int8_t sub_143198720(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_14001c590_0 *v1, *v2;
    uint128_t v3;

    v1 = (struct s_14001c590_0 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (struct s_14001c590_0 *)sub_14001c590(v1, a2);
    if (v2 == NULL) {
        v3 = u128(0x3f80000000000000, 0x0);
    } else {
        v3 = *(uint128_t *)((void *)v2 + 16);
    }
    *(uint128_t *)a3 = v3;
    return v1 != NULL;
}

int8_t sub_143198770(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_14001c590_0 *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;

    v1 = (struct s_14001c590_0 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (struct s_14001c590_0 *)sub_14001c590(v1, a2);
    if (v2 == NULL) {
        v3 = u128(0x3f80000000000000, 0x0);
    } else {
        v4 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)v2);
        v5 = v_fmul32x4(v4, v4);
        v6 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
        v7 = v_fmuladd32x4(v4, v6, v_fmul32x4(v_shuffle32x4(v4, v4, 1, 0, 4, 4), v_shuffle32x4(v4, v4, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v8 = (uint32_t)v4;
        v9 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v7, v7)));
        v10 = rsqrtps(v9);
        v11 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v7, v7, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v12 = v_shuffle32x4(0, v11, 4, 1, 2, 3);
        v13 = v_select32x4(v12, v6, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v5, v_shuffle32x4(v5, v5, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9), 0, 5, 2, 3));
        v14 = v_select32x4(v12, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7);
        v15 = rcpps(v13);
        v16 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v14);
        v18 = rcpps(v17);
        v19 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v20 = v_select32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v17);
        v21 = v_fmul32x4(v20, v20);
        v22 = v_fmul32x4(v21, v21);
        v23 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v19 & ((v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v20)));
        v3 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v13, v16), v_select32x4(v_fcmp_olt32x4(0, v14), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v13, v16), v_fadd32x4(v23, v_select32x4(v_fcmp_olt32x4(v14, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v23)), v_select32x4(v11, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    }
    *(uint128_t *)a3 = v3;
    return v1 != NULL;
}

int8_t sub_143198a20(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_14001c590_0 *v1, *v2;
    uint128_t v3;

    v1 = (struct s_14001c590_0 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (struct s_14001c590_0 *)sub_14001c590(v1, a2);
    if (v2 == NULL) {
        v3 = u128(0x3f80000000000000, 0x0);
    } else {
        v3 = *(uint128_t *)v2;
    }
    *(uint128_t *)a3 = v3;
    return v1 != NULL;
}

int8_t sub_143198a70(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_14001c590_0 *v1, *v2;
    uint128_t v3;

    v1 = (struct s_14001c590_0 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (struct s_14001c590_0 *)sub_14001c590(v1, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint128_t *)((void *)v2 + 32);
    }
    *(uint128_t *)a3 = v3;
    return v1 != NULL;
}

int8_t sub_143198ac0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_14001c590_0 *v1, *v2;
    uint32_t v3;

    v1 = (struct s_14001c590_0 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (struct s_14001c590_0 *)sub_14001c590(v1, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint128_t *)((void *)v2 + 32);
    }
    *(uint32_u *)a3 = v3;
    return v1 != NULL;
}

int8_t sub_143198b10(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    struct s_14001c590_0 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_14001c590_0 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (struct s_14001c590_0 *)sub_14001c590(v1, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint128_t *)((void *)v2 + 32);
    }
    *(uint32_u *)a3 = v3;
    *(uint32_u *)a4 = (uint32_t)(v3 >> 32);
    return v1 != NULL;
}

int8_t sub_143198b60(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    struct s_143198b60_32 *v4, *v5;
    uint128_t v6, v8;
    uint32_t v7;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (struct s_143198b60_32 *)sub_1402298c0(a1);
    if (v4 == NULL) {
        return v4 != NULL;
    }
    v5 = (struct s_143198b60_32 *)sub_14001c590(v4, a2);
    if (v5 == NULL) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = v5->f0x30_32;
        v6 = *(uint128_t *)((void *)v5 + 32);
        v7 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    }
    *(uint32_u *)a3 = v6;
    *(uint32_u *)a4 = (uint32_t)(v6 >> 32);
    *(uint32_u *)v1 = (uint32_t)(v6 >> 64);
    *(uint32_u *)v2 = (uint32_t)(v6 >> 96);
    *(uint32_u *)v3 = v7;
    return v4 != NULL;
}

int8_t sub_143198c00(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_14001c590_0 *v2, *v3;
    uint128_t v4;

    v1 = (void *)a5;
    v2 = (struct s_14001c590_0 *)sub_1402298c0(a1);
    if (v2 == NULL) {
        return v2 != NULL;
    }
    v3 = (struct s_14001c590_0 *)sub_14001c590(v2, a2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = *(uint128_t *)((void *)v3 + 32);
    }
    *(uint32_u *)a3 = v4;
    *(uint32_u *)a4 = (uint32_t)(v4 >> 32);
    *(uint32_u *)v1 = (uint32_t)(v4 >> 64);
    return v2 != NULL;
}

int32_t sub_143198c60(uint32_t a1, uint32_t a2)
{
    struct s_140a9e210_0 *v1, *v2;

    v1 = (struct s_140a9e210_0 *)sub_1402298c0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_140a9e210_0 *)sub_14019bff0(v1, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
