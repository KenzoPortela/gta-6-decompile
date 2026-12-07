#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142094650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"

int8_t sub_142094650(struct s_142094650_0 *a1)
{
    struct s_142094650_32 *v1;
    uint64_t v2, v5, v6;
    uint8_t v3;
    void *v4;

    v1 = (struct s_142094650_32 *)sub_144e72cf0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = sub_144eb3550(v1->f0x9c_32);
    if (v2 == 0) {
        sub_14505a930(a1, 4, 0);
        sub_14505a930(a1, 3, 0);
        v3 = 0;
    } else {
        v4 = (void *)(v2 + 128);
        v5 = sub_144dd09e0(v4, 4);
        sub_14505a930(a1, 4, (uint8_t)v5);
        v6 = sub_144dd09e0(v4, 3);
        sub_14505a930(a1, 3, (uint8_t)v6);
        v3 = (uint8_t)sub_144dd09e0(v4, 9);
    }
    sub_14505a930(a1, 9, v3);
    return v1 != NULL;
}
