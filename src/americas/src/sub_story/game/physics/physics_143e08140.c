#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143e08140.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_14016b560.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f4d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138bf00.h"
#include "americas/src/sub_story/game/script/script_143df95a0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_143e08140(uint32_t a1, uint32_t a2, uint64_t a3)
{
    return sub_143e08240(0, a1, a2, a3);
}

uint64_t sub_143e08150(struct s_143e08150_0 *a1)
{
    struct s_143e08150_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8, v10;
    struct s_143e08150_33 *v3;
    struct s_143e08150_34 *v9;
    uint64_t local_10;

    v1 = (struct s_143e08150_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143e08150_33 *)v1->f0x8_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e08150_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_143e08150_33 *)local_10;
        }
    }
    v6 = v1->f0x0_64;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1), 1)) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
        }
    }
    v9 = (struct s_143e08150_34 *)v3->f0x20_64;
    v10 = sub_143e08140(v9->f0x4_32, v9->f0x10_16, v3->f0x28_64);
    *(uint64_u *)a1->f0x8_64 = v10;
    return v10;
}

struct s_143e08240_16 *sub_143e08240(uint64_t a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10;
    struct s_143e08240_16 *v6;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;

    *(uint128_t *)local_48 = 0;
    sub_143df99a0(local_48, a2, a3, a4);
    v1 = *(uint64_u *)&g_14abce178;
    local_38 = a1;
    if (((v1 + 0x1fffff >= a1) & (v1 <= a1)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_38 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_38 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = local_38;
        }
    }
    v4 = *(uint64_u *)local_48;
    v5 = *(uint64_u *)&local_48[8];
    sub_1407cd470(&local_30, *(uint64_u *)&g_1498c6f20);
    v6 = (struct s_143e08240_16 *)local_30;
    if (v6 == NULL) {
        v7 = 0xffffffff;
    } else {
        v7 = (uint32_t)sub_145171ec0(v6);
    }
    v6->f0x8_64 = (uint64_t)&g_146551260;
    v6->f0x10_64 = 0;
    v6->f0x18_64 = v4;
    v6->f0x20_64 = v5;
    v6->f0x28_64 = a1;
    v8 = *(uint64_u *)&g_14abce178;
    if (((v8 + 0x1fffff >= a1) & (v8 <= a1)) == 1) {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&v6->f0x28_64 - v9;
        if (((v10 > 0xffffff) | ((uint64_t)&v6->f0x28_64 < v9)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
        }
    }
    v6->f0x30_32 = 0xfffffffe;
    sub_145171ef0(v7);
    return v6;
}

struct s_143e08240_16 *sub_143e08380(struct s_143e08380_0 *a1)
{
    struct s_143e08380_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9;
    struct s_143e08380_33 *v3;
    struct s_143e08380_34 *v10;
    struct s_143e08240_16 *v11;
    uint64_t local_10;

    v1 = (struct s_143e08380_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143e08380_33 *)v1->f0x10_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e08380_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_143e08380_33 *)local_10;
        }
    }
    v6 = v1->f0x8_64;
    v7 = v1->f0x0_64;
    if (((v2 + 0x1fffff >= v7) & (v2 <= v7)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_10 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_10 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
        }
    }
    v10 = (struct s_143e08380_34 *)v3->f0x20_64;
    v11 = (struct s_143e08240_16 *)sub_143e08240(v6, v10->f0x4_32, v10->f0x10_16, v3->f0x28_64);
    *(ptr_u *)a1->f0x8_64 = v11;
    return v11;
}
