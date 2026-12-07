#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140676790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"

void sub_140676790(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14a9b3db0;
    sub_140676800(sub_1406767e0(v1));
    sub_140676850(sub_144f988b0(v1));
    sub_1406768a0(sub_1406767f0(v1)); return;
}

void *sub_1406767e0(void *a1)
{
    return a1 + 1864;
}

void *sub_1406767f0(void *a1)
{
    return a1 + 1960;
}

void sub_140676800(struct s_140676800_0 *a1)
{
    uint16_t v1, v4;
    struct s_140676800_32 *v2;
    uint64_t v3, v5;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = 0;
        do {
            v4 = *(uint16_u *)(a1->f0x0_64 + (v3 << 1));
            v3 = v3 + 1;
            v5 = ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & v2->f0x30_32) != 0 ? 0 : v4 * v2->f0x8_32 + v2->f0x0_64) + 236;
            *(uint32_u *)v5 = *(uint32_u *)v5 & 0xffffefff;
        } while (v1 != v3);
    }
    return;
}

void sub_140676850(struct s_140676850_0 *a1)
{
    uint16_t v1, v4;
    struct s_140676850_32 *v2;
    uint64_t v3, v5;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = 0;
        do {
            v4 = *(uint16_u *)(a1->f0x0_64 + (v3 << 1));
            v3 = v3 + 1;
            v5 = ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & v2->f0x30_32) != 0 ? 0 : v4 * v2->f0x8_32 + v2->f0x0_64) + 236;
            *(uint32_u *)v5 = *(uint32_u *)v5 & 0xffffefff;
        } while (v1 != v3);
    }
    return;
}

void sub_1406768a0(struct s_1406768a0_0 *a1)
{
    uint16_t v1, v4;
    struct s_1406768a0_32 *v2;
    uint64_t v3, v5;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = 0;
        do {
            v4 = *(uint16_u *)(a1->f0x0_64 + (v3 << 1));
            v3 = v3 + 1;
            v5 = ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & v2->f0x30_32) != 0 ? 0 : v4 * v2->f0x8_32 + v2->f0x0_64) + 236;
            *(uint32_u *)v5 = *(uint32_u *)v5 & 0xffffefff;
        } while (v1 != v3);
    }
    return;
}
