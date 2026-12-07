#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140764470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/system/system_144e3cc50.h"

int8_t sub_140764470(void)
{
    sub_140764490(*(uint64_u *)&g_14a9b3db0 + 2104);
    return 1;
}

void sub_140764490(struct s_1407644a0_0 *a1)
{
    sub_1407644a0(a1); return;
}

void sub_1407644a0(struct s_1407644a0_0 *a1)
{
    uint16_t v1, v4;
    struct s_1407644a0_32 *v2;
    uint64_t v3;
    void *v5, *v6;
    uint32_t v7;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = 0;
    do {
        v4 = *(uint16_u *)(a1->f0x0_64 + (v3 << 1));
        v5 = (void *)((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & v2->f0x30_32) != 0 ? 0 : v4 * v2->f0x8_32 + v2->f0x0_64);
        v6 = v5 + 232;
        v7 = *(uint32_u *)v6;
        sub_144e3cc50(v5);
        if (((v7 ^ *(uint32_u *)v6) >> 8) & 1) {
            sub_140432390(*(uint64_u *)&g_14a9b3db0, v5);
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}
