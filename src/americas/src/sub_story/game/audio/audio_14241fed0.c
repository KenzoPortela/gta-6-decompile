#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241fed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/camera/camera_140b440c0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/audio/audio_141cd5270.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f9110.h"

struct s_14241fed0_0 *sub_14241fed0(struct s_14241fed0_0 *a1)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = *(uint32_u *)&g_1475935c4 - 1;
    v2 = v1 << 6;
    v3 = v2 + (uint64_t)g_1475935d0;
    if (v3 != (uint64_t)a1) {
        v4 = (void *)a1 + 16;
        *(uint128_t *)a1 = *(uint128_t *)v3;
        sub_1403c9020(v4);
        v5 = v2 + (uint64_t)g_1475935e0;
        *(uint128_t *)v5 = 0;
        *(uint128_t *)v4 = *(uint128_t *)v5;
        a1->f0x30_64 = *(uint64_u *)(g_147593600 + v2);
        *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)(g_1475935f0 + v2);
        v1 = *(uint32_u *)&g_1475935c4 - 1;
    }
    *(uint32_u *)&g_1475935c4 = v1;
    sub_1403c9020(g_1475935e0 + (v1 << 6));
    return a1;
}

int32_t sub_14241ff60(struct s_14241ff60_0 *a1)
{
    uint32_t v1, v5, v9;
    void *v2, *v7;
    uint64_t v3, v6;
    int64_t v4;
    int32_t v8;
    uint128_t local_38;

    if (*(uint32_u *)&g_1475935c4 == *(uint32_u *)&g_1475935c0) {
        return 0xffffffff;
    }
    if ((uint8_t)sub_141cd5270(a1->f0x20_32) == 0) {
        return 0xffffffff;
    }
    v1 = *(uint32_u *)&g_1475914c0;
    *(uint32_u *)&g_1475914c0 = v1 + 1;
    v2 = (void *)sub_1410fbf80(a1->f0x20_32, 1);
    if (v2 == NULL) {
        v3 = (uint64_t)&local_38;
        v2 = NULL;
        v4 = 0;
    } else {
        v4 = (uint32_t)strlen(v2);
        v3 = (uint64_t)&local_38;
    }
    sub_1401bd1f0(v3, v2, v4);
    sub_1403c9020((void *)a1 + 16);
    *(uint128_u *)&a1->f0x10_64 = local_38;
    local_38 = 0;
    sub_1403c9020(&local_38);
    a1->f0x2c_32 = v1;
    a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
    v5 = *(uint32_u *)&g_1475935c4;
    v6 = (uint64_t)v5 << 6;
    *(uint32_u *)&g_1475935c4 = v5 + 1;
    v7 = (void *)g_1475935e0 + v6;
    *(uint128_t *)(g_1475935d0 + v6) = *(uint128_t *)a1;
    if ((int8_t)a1->f0x1f_8 < 0) {
        *(uint128_t *)v7 = *(uint128_t *)&a1->f0x10_64;
    } else {
        sub_1401bd1f0(v7, a1->f0x10_64, a1->f0x18_16);
    }
    v8 = *(uint32_u *)&g_1475914c0;
    *(uint64_u *)(g_147593600 + v6) = a1->f0x30_64;
    *(uint128_t *)(g_1475935f0 + v6) = *(uint128_t *)&a1->f0x20_32;
    if (v8 > -1) {
        v9 = v1;
    } else {
        *(uint32_u *)&g_1475914c0 = 0;
        v9 = v1;
    }
    return v9;
}

void sub_142420090(uint32_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_1475935c4;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 6;
    v3 = 0;
    do {
        if (*(uint32_u *)(g_1475935fc + v3) == a1) {
            *(uint128_t *)(g_1475935d0 + v3) = *(uint128_t *)a2;
        }
        v3 = v3 + 64;
    } while (v2 != v3);
    return;
}

void sub_1424200d0(uint32_t a1)
{
    uint32_t v1, v4;
    struct s_1424200d0_32 *v2;
    uint64_t v3, v5, v6, v8;
    void *v7;

    v1 = *(uint32_u *)&g_1475935c4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_1424200d0_32 *)&g_1475935fc;
    v3 = 0;
    while (v2->f0x0_32 != a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
        v2 = (void *)v2 + 64;
    }
    v4 = v1 - 1;
    if (v4 == (uint32_t)v3) {
        v5 = v4;
    } else {
        v6 = (uint64_t)v4 << 6;
        v7 = (void *)v2 - 28;
        *(uint128_t *)((void *)v2 - 44) = *(uint128_t *)(g_1475935d0 + v6);
        sub_1403c9020(v7);
        v8 = v6 + (uint64_t)g_1475935e0;
        *(uint128_t *)v8 = 0;
        *(uint128_t *)v7 = *(uint128_t *)v8;
        v2->f0x4_64 = *(uint64_u *)(g_147593600 + v6);
        *(uint128_t *)((void *)v2 - 12) = *(uint128_t *)(g_1475935f0 + v6);
        v3 = *(uint32_u *)&g_1475935c4 - 1;
        v5 = v3;
    }
    *(uint32_u *)&g_1475935c4 = v3;
    sub_1403c9020(g_1475935e0 + (v5 << 6)); return;
}

int32_t sub_142420180(void)
{
    uint32_t v1;

    if ((uint8_t)sub_140b440c0() == 0) {
        v1 = 0;
    } else {
        v1 = 1.0f == *(float_u *)(g_1475914c4 + ((uint64_t)*(uint8_t *)&g_1475914d0 << 2));
    }
    return v1;
}
