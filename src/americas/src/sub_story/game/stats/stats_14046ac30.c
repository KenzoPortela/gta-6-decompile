#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14046ac30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"

int32_t sub_14046ac30(struct s_14046ac30_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144f20050(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14046ac60(v1);
}

int8_t sub_14046ac60(void *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 4248) != 0), 0)) {
        return 0;
    }
    return *(uint8_t *)(a1 + 4224) == 0;
}
