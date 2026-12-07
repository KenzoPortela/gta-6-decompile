#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b5fb90.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc7f80.h"
#include "americas/src/sub_story/game/stats/stats_141d77c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/scene/scene_144f80f00.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

uint64_t sub_145b5fb90(uint32_t a1)
{
    return sub_145b5fba0(a1);
}

uint64_t sub_145b5fba0(uint32_t a1)
{
    struct s_145b5fba0_32 *v1;
    void *v2, *v3;

    *(uint8_t *)&g_148968174 = 1;
    if (a1 == 4) {
        v1 = (struct s_145b5fba0_32 *)sub_141cc7f80();
        ((struct class_146501de0 *)((struct class_146501de0 *)v1))->ctor_2();
        v1->f0x60_64 = 0x386e5e8d880b46d5;
        VCALL(v1, 1)(v1);
        v1->f0x84_8 = (v1->f0x84_8 & 0xf8) | 4;
        v1->f0x52_8 = v1->f0x52_8 | 2;
        v1->f0x3c_32 = 0x42200000;
        v2 = ((char *)((void *)v1)) + 48;
        *(uint128_t *)v2 = v_shuffle32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)v2, 0, 1, 2, 7);
        v3 = ((char *)((void *)v1)) + 64;
        *(uint128_t *)v3 = v_shuffle32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)v3, 0, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)v1)) + 32) = 0;
        if ((uint8_t)sub_1403d5cf0(v1) == 0) {
            __trap("bp");
        }
        VCALL(v1, 14)(v1, 1);
        *(uint32_u *)&g_146b524ec = v1->f0x5c_32;
    }
    return sub_141d77c00();
}
