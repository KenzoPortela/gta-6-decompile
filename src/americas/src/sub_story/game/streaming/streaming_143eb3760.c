#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb3760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d45140.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_143eb3760(struct s_143eb3760_0 *a1, struct s_143eb3760_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    struct s_143eb3760_32 *v3;
    struct s_141d45400_2 *v6;
    struct s_141d45140_0 *v7;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143eb3760_32 *)sub_14526e340(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 != 0) {
        v6 = (struct s_141d45400_2 *)sub_14526e340(local_20);
        if (v6 != NULL) {
            v7 = (struct s_141d45140_0 *)sub_141169b70(v3->f0x9c_32);
            if (v7 != NULL) {
                sub_141d45140(v7, v6); return;
            }
        }
    }
    return;
}
