#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1408743a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc3df0.h"

uint64_t sub_1408743a0(struct s_1408743a0_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a1->f0x8_64;
    v2 = sub_140874410(a1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        return v2;
    }
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    if (v3 != NULL && *(uint8_t *)(v3 + 48) == 3) {
        v2 = sub_144da28f0(*(uint32_u *)(v3 + 156));
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return v2;
        }
    }
    v2 = sub_144fc3df0(*(uint32_u *)(v3 + 156));
    if ((uint8_t)v2 != 0) {
        v2 = sub_140651480(*(uint64_u *)&g_14ab56e30, v3, 43, 1, 1, 5);
    }
    return v2;
}

int8_t sub_140874410(struct s_140874410_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (a1->f0x164_32 == 0 && a1->f0x168_32 == 0) {
        v1 = a1->f0xd8_64;
        v2 = v1 == 0;
    } else {
        v2 = 0;
    }
    return v2;
}
