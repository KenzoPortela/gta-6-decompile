#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145867c50.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_1405372c0.h"
#include "americas/src/sub_story/game/audio/audio_140ae9680.h"
#include "americas/src/sub_story/game/control/control_140dcd370.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60530.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60590.h"
#include "americas/src/sub_story/game/frontend/frontend_141b6d560.h"
#include "americas/src/sub_story/game/scene/scene_141f8bad0.h"
#include "americas/src/sub_story/game/audio/audio_141f8c9f0.h"
#include "americas/src/sub_story/game/audio/audio_141fbb710.h"
#include "americas/src/sub_story/game/audio/audio_1425a2010.h"
#include "americas/src/sub_story/game/audio/audio_1425ad440.h"
#include "americas/src/sub_story/game/audio/audio_1425ad550.h"
#include "americas/src/sub_story/game/renderer/renderer_145544750.h"
#include "americas/src/sub_story/game/frontend/frontend_14586fbf0.h"

void sub_145867c50(struct s_145867c60_0 *a1, struct s_145867d70_1 *a2)
{
    sub_145867c60(a1, a2); return;
}

void sub_145867c60(struct s_145867c60_0 *a1, struct s_145867d70_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_141b60590(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = v3 + ((uint64_t)(uint32_t)v2 << 6);
    sub_145867d70(v4, a2);
    sub_145867e00(v4 + 16, (void *)a2 + 16);
    sub_145867e90(v4 + 32, (void *)a2 + 32);
    sub_145867cf0(v4 + 48, (void *)a2 + 48); return;
}

struct s_145867cf0_0 *sub_145867cf0(struct s_145867cf0_0 *a1, struct s_145867cf0_1 *a2)
{
    uint32_t v1;
    struct s_1425a21f0_1 *v2;
    struct s_1425ad440_0 *v3;
    uint64_t v4;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (struct s_1425a21f0_1 *)a2->f0x8_64;
    sub_1425ad5e0(a1, v1);
    v3 = (struct s_1425ad440_0 *)a1->f0x8_64;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    do {
        if (v3 != NULL) {
            sub_1425ad440(v3, v2);
        }
        v3 = (void *)v3 + 24;
        v2 = (void *)v2 + 24;
        v4 = v4 - 24;
    } while (v4 != 0);
    a1->f0x4_32 = v1;
    return a1;
}

struct s_145867d70_0 *sub_145867d70(struct s_145867d70_0 *a1, struct s_145867d70_1 *a2)
{
    uint32_t v1;
    struct s_145867d70_32 *v2;
    struct s_145867d70_33 *v3;
    uint64_t v4;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (struct s_145867d70_32 *)a2->f0x8_64;
    sub_14586fd90(a1, v1);
    v3 = (struct s_145867d70_33 *)a1->f0x8_64;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    do {
        if (v3 != NULL) {
            v3->f0x0_64 = 0;
            v3->f0x8_32 = 0;
            sub_145544750(v3, v2);
            v3->f0x14_8 = v2->f0x14_8;
            v3->f0x10_32 = v2->f0x10_32;
        }
        v3 = (void *)v3 + 24;
        v2 = (void *)v2 + 24;
        v4 = v4 - 24;
    } while (v4 != 0);
    a1->f0x4_32 = v1;
    return a1;
}

struct s_145867e00_0 *sub_145867e00(struct s_145867e00_0 *a1, struct s_145867e00_1 *a2)
{
    uint32_t v1;
    struct s_145867e00_32 *v2;
    struct s_145867e00_33 *v3;
    uint64_t v4;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (struct s_145867e00_32 *)a2->f0x8_64;
    sub_141b60530(a1, v1);
    v3 = (struct s_145867e00_33 *)a1->f0x8_64;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    do {
        if (v3 != NULL) {
            v3->f0x0_64 = 0;
            v3->f0x8_32 = 0;
            sub_140dcd370(v3, v2);
            v3->f0x14_8 = v2->f0x14_8;
            v3->f0x10_32 = v2->f0x10_32;
        }
        v3 = (void *)v3 + 24;
        v2 = (void *)v2 + 24;
        v4 = v4 - 24;
    } while (v4 != 0);
    a1->f0x4_32 = v1;
    return a1;
}

struct s_145867e90_0 *sub_145867e90(struct s_145867e90_0 *a1, struct s_145867e90_1 *a2)
{
    uint32_t v1;
    struct s_145867e90_32 *v2;
    struct s_145867e90_33 *v3;
    uint64_t v4;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (struct s_145867e90_32 *)a2->f0x8_64;
    sub_1425ad5e0(a1, v1);
    v3 = (struct s_145867e90_33 *)a1->f0x8_64;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    do {
        if (v3 != NULL) {
            v3->f0x0_64 = 0;
            v3->f0x8_32 = 0;
            sub_141f8c9f0(v3, v2);
            v3->f0x14_8 = v2->f0x14_8;
            v3->f0x10_32 = v2->f0x10_32;
        }
        v3 = (void *)v3 + 24;
        v2 = (void *)v2 + 24;
        v4 = v4 - 24;
    } while (v4 != 0);
    a1->f0x4_32 = v1;
    return a1;
}
