#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412393a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141045650.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

void sub_1412393a0(struct s_1412393a0_0 *a1, struct s_1412393a0_1 *a2)
{
    uint32_t v1, v2, v4;
    struct s_1412393a0_32 *v3;
    struct s_1412393a0_33 *v5;
    uint64_t v6;
    uint16_t v7;
    struct s_1412393a0_34 *v8;
    void *v9;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    if ((~a2->f0xa4_32 & 0x7ffe) == 0) {
        return;
    }
    v1 = a2->f0xa0_32;
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0), 0)) {
        return;
    }
    v2 = a2->f0xb4_32 & 0x3e;
    if (v2 != 24) {
        if (v2 != 46) {
            return;
        }
        if ((uint16_t)((uint32_t)a2->f0x96_16 & 0xf) != 5) {
            return;
        }
    }
    v3 = (struct s_1412393a0_32 *)sub_14033dc90(a2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x18_32;
    if (v4 == -1) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492512a0)));
    v5 = (struct s_1412393a0_33 *)sub_141239530(((struct s_141045650_0 *)(a1)), v4);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492512a0))); return;
    }
    v6 = a2->f0xa8_64;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a2))->vf15(((struct s_1402452f0_33 *)(&local_48)));
        local_58 = local_48;
        sub_145335670(&local_58, &local_60);
        v6 = local_60;
    }
    v5->f0x8_64 = v6;
    if (__builtin_expect(!!((a2->f0xb4_32 & 0x3e) == 46 && (a2->f0x96_16 & 0xf) == 5), 0)) {
        v7 = a2->f0xd0_16;
        v8 = ((struct s_1407cd750_33 *)(*(ptr_u *)&g_14a9ec948));
        if (v8->f0x10_32 > v7) {
            if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v7 << 2)) & v8->f0x30_32) == 0) {
                v9 = (void *)v8->f0x0_64;
                if (v9 != NULL) {
                    v5->f0x10_64 = *(uint64_u *)(((char *)(v9)) + v8->f0x8_32 * v7 + 168);
                }
            }
        }
    }
    a1->f0x12e0_8 = 1;
    v3->f0x1d_8 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492512a0))); return;
}

struct s_141239530_16 *sub_141239530(struct s_141239530_0 *a1, uint32_t a2)
{
    struct s_141239530_16 *v1;
    void *v2;

    v1 = (struct s_141239530_16 *)a1->f0x1240_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = ((char *)((void *)a1)) + 4680;
    if (v1 == v2) {
        return NULL;
    }
    while (v1->f0x0_32 != a2) {
        v1 = (struct s_141239530_16 *)v1->f0x20_64;
        if (v1 == NULL || v1 == v2) {
            return NULL;
        }
    }
    return v1;
}
