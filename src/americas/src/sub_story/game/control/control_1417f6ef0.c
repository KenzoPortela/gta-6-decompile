#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f6ef0.h"
#include "americas/src/sub_story/game/audio/audio_140009550.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_1417f6ef0(void)
{
    struct s_1417f6ef0_32 *v1;
    uint32_t v2, v4;
    void *v3;

    v1 = *(ptr_u *)&g_149e4ea58;
    if (v1 == NULL) {
        v1 = *(ptr_u *)&g_149e4ea50;
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        *(ptr_u *)&g_149e4ea58 = v1;
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = (void *)sub_144db9850(v1->f0x20_64, v1->f0x8_64 - 64, 1, 1);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = v2 + 1;
            if (v2 == 15) break;
            v1 = (struct s_1417f6ef0_32 *)v1->f0x18_64;
            v2 = v4;
        } else {
            sub_1417f7020(v3, v1);
            v1 = (struct s_1417f6ef0_32 *)sub_1417f6f70(v1);
        }
        if (v1 == NULL) break;
    }
    *(ptr_u *)&g_149e4ea58 = v1;
    return;
}

void *sub_1417f6f70(struct s_1417f6f70_0 *a1)
{
    void *v1;
    uint64_t local_20;

    v1 = (void *)a1->f0x18_64;
    *(uint64_u *)&g_149e4ea60 = *(uint64_u *)&g_149e4ea60 - a1->f0x8_64;
    sub_1417f6fc0(a1);
    sub_144fc9930(&local_20, 0);
    sub_144d9c130(a1);
    sub_144fd9d80(local_20);
    return v1;
}

void sub_1417f6fc0(struct s_1417f6fc0_0 *a1)
{
    struct s_1417f6fc0_32 *v1;
    struct s_1417f6fc0_34 *v2;
    struct s_1417f6fc0_33 *v3;

    if (__builtin_expect(!!(*(uint64_u *)&g_149e4ea58 == (uint64_t)a1), 0)) {
        *(uint64_u *)&g_149e4ea58 = a1->f0x18_64;
    }
    v1 = *(ptr_u *)&g_149e4ea50;
    if ((void *)v1 == a1) {
        v2 = (struct s_1417f6fc0_34 *)v1->f0x18_64;
        *(ptr_u *)&g_149e4ea50 = v2;
        if (v2 == NULL) {
            return;
        }
        v3 = NULL;
    } else {
        v3 = (struct s_1417f6fc0_33 *)a1->f0x10_64;
        v2 = (struct s_1417f6fc0_34 *)a1->f0x18_64;
        if (v3 != NULL) {
            v3->f0x18_64 = (uint64_t)v2;
        }
        if (v2 == NULL) {
            return;
        }
    }
    v2->f0x10_64 = (uint64_t)v3;
    return;
}

void sub_1417f7020(void *a1, struct s_1417f7020_1 *a2)
{
    uint64_t v1;
    void *v2, *v3, *v5;
    uint32_t v4, v6;
    struct s_1417f7020_32 *v7;

    memcpy(a1, (void *)a2 + 64, a2->f0x8_64 - 64);
    v1 = a2->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1 - 32;
        *(uint64_u *)v2 = a2->f0x20_64;
        v3 = a1 - 24;
        *(uint64_u *)v3 = v1;
        v4 = a2->f0x30_32;
        v5 = a1 - 16;
        v6 = (*(uint32_u *)v5 & 0xf0000000) | (v4 & 0xfffffff);
        *(uint32_u *)v5 = v6;
        *(uint32_u *)v5 = (v6 & 0xefffffff) | (a2->f0x30_32 & 0x10000000);
        *(ptr_u *)((void * (*)(FD_ANYARGS))sub_1447adf20)(v3, (uint8_t)v4)   = v2;
        *(ptr_u *)(*(uint64_u *)v2 + 8) = v2;
        v7 = *(ptr_u *)v2;
        for (;;) {
            if (v7 == NULL) {
                return;
            }
            v7->f0x0_64 = (uint64_t)a1;
            v7 = (struct s_1417f7020_32 *)v7->f0x10_64;
        }
    }
    *(ptr_u *)a2->f0x20_64 = a1;
    return;
}
