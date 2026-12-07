#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63c80.h"
#include "americas/src/sub_story/game/peds/peds_140de4e50.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"

void sub_145e95e30(struct s_145e95e30_0 *a1, struct s_145e95e30_1 *a2)
{
    uint32_t v1, v2, v3;
    struct s_145100c00_0 *v4;
    void *v5;
    uint64_t local_b0;
    uint64_t local_a8;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x334_32;
    if (v1 != -1 && a1->f0xb4_8 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_140c64830();
        a2->f0x334_32 = v3;
        v2 = v3;
    }
    v4 = (struct s_145100c00_0 *)a1->f0x48_64;
    sub_145100c00(v4, &local_a8);
    if (local_a8 != 0) {
        sub_145100c00(v4, &local_b0);
        v5 = (void *)local_b0;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5, &local_b0)   != 80) {
            sub_14550f720(&local_a8, "%u", v2);
        } else {
            sub_14550f720(&local_a8, "%u_%u", v2, a1->f0xa0_32);
        }
    } else {
        sub_14550f720(&local_a8, "%u", v2);
    }
    a1->f0xa4_32 = (uint32_t)sub_144fc21d0(&local_a8, 0);
    return;
}
