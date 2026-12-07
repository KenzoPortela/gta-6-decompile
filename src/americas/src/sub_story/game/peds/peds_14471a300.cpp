#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471a300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14050cc30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_14575ea60.h"

struct s_14471a300_0 *sub_14471a300(struct s_14471a300_0 *a1, struct s_14471a300_1 *a2, uint64_t a3)
{
    uint64_t v1, v2;
    struct s_14471a300_32 *v3;
    uint32_t v4, v5, v7;
    struct s_14471a300_33 *v6;

    ((struct class_146669180 *)((struct class_146669180 *)a1))->ctor();
    a1->f0xd0_32 = (a1->f0xd0_32 & 0xfffff800) | 0xa7;
    if (*(int8_t *)&g_14a955024 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955020, 0x8000000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x8000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a0, 0x8000000000);
    }
    a1->f0x1ec_32 = ((uint32_t)((uint8_t)(a2->f0xfa_8 - 12) < 3) << 15) | (a1->f0x1ec_32 & 0xffff7fff);
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    a1->f0x1c8_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    if (a3 == 0) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v7 = (uint32_t)((a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    a1->f0x1cc_32 = v5;
    return a1;
}
