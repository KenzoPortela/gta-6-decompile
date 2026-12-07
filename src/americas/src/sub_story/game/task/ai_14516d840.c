#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14516d840.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/vfx/vfx_14516d8b0.h"
#include "americas/src/sub_story/game/system/system_14516d8c0.h"

uint64_t sub_14516d840(struct s_14516d840_0 *a1, struct s_14516d840_1 *a2, uint64_t a3, void *a4)
{
    struct s_14516d840_32 *v1;
    uint32_t v2;

    sub_144ea3f00((void *)a1 + 8, a2);
    sub_144e2aaa0(a1, *(uint64_u *)a4, 1);
    a1->f0x18_64 = a3;
    v1 = (struct s_14516d840_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_32 / 12;
    }
    a1->f0x908_32 = v2;
    sub_14516d8b0(a1, a2->f0x8_64);
    return sub_14516d8c0(a1);
}
