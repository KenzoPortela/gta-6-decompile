#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143df95a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/streaming/streaming_140daed40.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/audio/audio_141b9f9c0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

uint64_t sub_143df95a0(struct s_143df95a0_0 *a1)
{
    struct s_143df95a0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143df95a0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143df95a0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143df95a0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143df95a0_32 *)a1->f0x0_64;
            v3 = (struct s_143df95a0_33 *)local_10;
        }
    }
    v6 = sub_143df99c0(v3->f0x30_64, v1->f0x8_64, 0);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_143df9630(struct s_143df9630_0 *a1)
{
    struct s_143df9630_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143df9630_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143df9630_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143df9630_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143df9630_32 *)a1->f0x0_64;
            v3 = (struct s_143df9630_33 *)local_10;
        }
    }
    v6 = sub_143df99c0(v3->f0x30_64, v1->f0x8_64, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_143df96c0(void *a1)
{
    struct s_143df96c0_32 *v1;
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
    return sub_143df9850(v3 + 8, v1->f0x8_64, v1->f0x10_64, 0);
}

uint64_t sub_143df9750(void *a1)
{
    struct s_143df9750_32 *v1;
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
    return sub_143df9850(v3 + 8, v1->f0x8_64, v1->f0x10_64, v1->f0x18_64);
}

uint64_t sub_143df97e0(struct s_143df97e0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v3, v4;
    struct s_143df97e0_32 *v2;
    uint64_t local_8;

    local_8 = rax;
    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_8 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143df97e0_32 *)local_8;
        }
    }
    *(uint64_u *)a1->f0x8_64 = v2->f0x40_64;
    return local_8;
}

uint64_t sub_143df9850(struct s_143df9850_0 *a1, void *a2, uint64_t a3, struct s_143df9850_3 *a4)
{
    uint32_t v1, v2;
    struct s_140aeb590_16 *v3, *v5, *v8;
    uint64_t v4, v6, v7, v9, v10, v11, v12;
    uint64_t local_28;

    if (a4 != NULL) {
        v1 = a4->f0x8_32;
        if (v1 != 0) {
            v2 = v1 + 1;
            v3 = (struct s_140aeb590_16 *)sub_140aeb590(v2, v2, &g_14abc3cb0);
            a1->f0x48_64 = (uint64_t)v3;
            sub_1410752f0(v3, a4);
            v4 = *(uint64_u *)&g_14abce178;
            v5 = (struct s_140aeb590_16 *)a1->f0x48_64;
            local_28 = a3;
            if (((v4 + 0x1fffff >= a3) & (v4 <= a3)) == 1) {
                v6 = *(uint64_u *)&g_14abce1e8;
                v7 = (uint64_t)&local_28 - v6;
                if (((v7 > 0xffffff) | ((uint64_t)&local_28 < v6)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
                }
            }
            sub_140e5eee0(v5, &local_28);
            goto L_143df9979;
        }
    }
    v8 = (struct s_140aeb590_16 *)sub_140aeb590(1, 1, &g_14abc3cb0);
    a1->f0x48_64 = (uint64_t)v8;
    local_28 = a3;
    v9 = *(uint64_u *)&g_14abce178;
    if (((v9 + 0x1fffff >= a3) & (v9 <= a3)) == 1) {
        v10 = *(uint64_u *)&g_14abce1e8;
        v11 = (uint64_t)&local_28 - v10;
        if (((v11 > 0xffffff) | ((uint64_t)&local_28 < v10)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
        }
    }
    sub_1453c7f30(v8, 0, &local_28);
L_143df9979:
    v12 = sub_141b9f9c0(a1->f0x30_64 + 8, a2, a1->f0x48_64);
    a1->f0x48_64 = 0;
    return v12;
}

void sub_143df99a0(struct s_143df99a0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    a1->f0x0_32 = a2;
    a1->f0x4_32 = ((uint8_t)a3 & 8) == 0 ? (a3 & 0x40) << 24 : 0x80000000;
    a1->f0x8_64 = a4;
    return;
}

uint64_t sub_143df99c0(void *a1, void *a2, struct s_141b9f9c0_2 *a3)
{
    return sub_141b9f9c0(a1 + 8, a2, a3);
}
