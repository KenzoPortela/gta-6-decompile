#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df8b70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b030.h"
#include "americas/src/sub_story/game/audio/audio_141077f60.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae2e0.h"
#include "americas/src/sub_story/game/text/text_1418a98d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e750.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_143df8b70(struct s_143df8b70_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_143df9200(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_143df8bf0(struct s_143df8bf0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_143df90b0(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_143df8c70(struct s_143df8c70_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v3, v4;
    struct s_143df8c70_32 *v2;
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
            v2 = (struct s_143df8c70_32 *)local_8;
        }
    }
    *(uint64_u *)a1->f0x8_64 = ((uint32_t)*(uint8_t *)(v2->f0x10_64 + 12) >> 2) & 1;
    return local_8;
}

uint64_t sub_143df8cf0(struct s_143df8cf0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v3, v4;
    struct s_143df8cf0_32 *v2;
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
            v2 = (struct s_143df8cf0_32 *)local_8;
        }
    }
    *(uint64_u *)a1->f0x8_64 = ((uint32_t)*(uint8_t *)(v2->f0x10_64 + 12) >> 3) & 1;
    return local_8;
}

uint64_t sub_143df8d70(struct s_143df8d70_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v3, v4;
    struct s_143df8d70_32 *v2;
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
            v2 = (struct s_143df8d70_32 *)local_8;
        }
    }
    *(uint64_u *)a1->f0x8_64 = ((uint32_t)*(uint8_t *)(v2->f0x10_64 + 12) >> 5) & 1;
    return local_8;
}

uint64_t sub_143df8df0(struct s_143df8df0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v3, v4;
    struct s_143df8df0_32 *v2;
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
            v2 = (struct s_143df8df0_32 *)local_8;
        }
    }
    *(uint64_u *)a1->f0x8_64 = ((uint32_t)*(uint8_t *)(v2->f0x10_64 + 12) >> 6) & 1;
    return local_8;
}

uint64_t sub_143df8e70(struct s_143df8e70_0 *a1)
{
    struct s_143df8e70_32 *v1;
    uint64_t v2, v5, v6, v7, v9, v11, v14, v15;
    uint32_t v3;
    int8_t v4;
    bool v8;
    void *v10, *v13;
    struct s_143df8e70_33 *v12;
    struct s_1406b19e0_16 *v16;
    uint32_t local_24;
    uint8_t local_20[8];
    uint64_t local_18;

    v1 = (struct s_143df8e70_32 *)a1->f0x8_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x8_32;
    v4 = v1->f0xc_8;
    local_24 = v3;
    v5 = a1->f0x20_64;
    local_18 = v5;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v5) & (v2 <= v5)) == 1), 1)) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_18 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_18 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v5 = local_18;
        }
    }
    v8 = v4 < 0;
    v9 = *(uint64_u *)((v5 == 0 ? v5 : v5 + 8) + 8);
    v10 = (void *)(((uint32_t)v9 & 3) != 1 ? v9 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750);
    if (((v3 != 0) | v8) == 0) {
        if ((uint8_t)sub_1417ae2e0(v9) == 0) {
            return 0;
        }
        sub_1407cd470(local_20, v10);
        v11 = (uint64_t)local_20;
    } else {
        if (__builtin_expect(!!(v8), 1)) {
            v12 = (struct s_143df8e70_33 *)a1->f0x10_64;
            v13 = (void *)v12->f0xf0_64;
            if (v13 == NULL) {
                return 0;
            }
            v14 = v12->f0x98_64 + ((uint64_t)v3 << 3);
            v15 = (uint64_t)v13 + *(uint32_u *)v14;
            if ((void *)v10 == &g_14abc3fe0) {
                v16 = (struct s_1406b19e0_16 *)((struct s_1406b19e0_16 * (*)(FD_ANYARGS))sub_1406b19e0)(v15, *(uint32_u *)(v14 + 4), 0, &g_14abc3fe0);
                return (uint64_t)v16;
            }
            v11 = (uint64_t)local_20;
        } else {
            v11 = (uint64_t)local_20;
            v15 = (uint64_t)&local_24;
        }
        sub_1407cd3d0(v11, v10, v15);
    }
    return *(uint64_u *)v11;
}

uint64_t sub_143df8fb0(struct s_143df8fb0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_143df8e70(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_143df9030(struct s_143df9030_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v3, v4;
    struct s_143df9030_32 *v2;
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
            v2 = (struct s_143df9030_32 *)local_8;
        }
    }
    *(uint64_u *)a1->f0x8_64 = ((uint32_t)*(uint8_t *)(v2->f0x10_64 + 12) >> 4) & 1;
    return local_8;
}

uint64_t sub_143df90b0(struct s_143df90b0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v8, v11;
    struct s_141078010_0 *v2;
    struct s_143df90b0_32 *v6;
    uint32_t v7, v9, v14;
    struct s_1406b19e0_16 *v10, *v12, *v13;
    void *v15;
    uint64_t local_30;

    v1 = a1->f0x28_64;
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct s_141078010_0 *)a1->f0x20_64;
    v3 = *(uint64_u *)&g_14abce178;
    local_30 = (uint64_t)v2;
    if (((v3 + 0x1fffff >= (uint64_t)v2) & (v3 <= (uint64_t)v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v2 = (struct s_141078010_0 *)local_30;
        }
    }
    sub_141078010(v2 == NULL ? (uint64_t)v2 : (uint64_t)v2 + 8);
    v6 = (struct s_143df90b0_32 *)sub_143df9200(a1);
    if (v6 == NULL) {
        v7 = 0xffffffff;
    } else {
        v7 = (uint32_t)sub_145171ec0(v6);
    }
    v8 = strlen(&g_1498ca514);
    v9 = v8 + v6->f0x8_32 + 2;
    v10 = (struct s_1406b19e0_16 *)sub_1406b19e0(&g_14678d1bb, 0, v9);
    a1->f0x28_64 = (uint64_t)v10;
    v11 = strlen(&g_1498ca514);
    v12 = (struct s_1406b19e0_16 *)sub_143de0470(v10, &g_1498ca514, (uint32_t)v11);
    a1->f0x28_64 = (uint64_t)v12;
    v13 = (struct s_1406b19e0_16 *)sub_143de0470(v12, &g_14678a350, 1);
    a1->f0x28_64 = (uint64_t)v13;
    v14 = v6->f0x8_32;
    if (__builtin_expect(!!((v6->f0x14_8 & 4) != 0), 0)) {
        v15 = (void *)v6->f0x28_64;
    } else {
        v15 = (void *)v6 + 40;
    }
    a1->f0x28_64 = sub_143de0470(v13, v15, v14);
    sub_145171ef0(v7);
    return a1->f0x28_64;
}

void *sub_143df9200(struct s_143df9200_0 *a1)
{
    struct s_1406b19e0_16 *v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_218[520];

    v1 = (struct s_1406b19e0_16 *)a1->f0x30_64;
    if (v1 == NULL) {
        sub_141d3e750(local_218, "0x%08x", *(uint32_u *)a1->f0x8_64);
        v2 = strlen(local_218);
        v1 = (struct s_1406b19e0_16 *)sub_1406b19e0(local_218, (uint32_t)v2, 0);
        a1->f0x30_64 = (uint64_t)v1;
        v3 = *(uint64_u *)&g_14abce178;
        if (((v3 + 0x1fffff >= (uint64_t)v1) & (v3 <= (uint64_t)v1)) == 1) {
            v4 = *(uint64_u *)&g_14abce1e8;
            v5 = (uint64_t)&a1->f0x30_64 - v4;
            if (((v5 > 0xffffff) | ((uint64_t)&a1->f0x30_64 < v4)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
                v1 = (struct s_1406b19e0_16 *)a1->f0x30_64;
            }
        }
    }
    return (void *)v1;
}
