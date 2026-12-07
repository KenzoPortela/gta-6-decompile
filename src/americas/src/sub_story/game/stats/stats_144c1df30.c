#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144c1df30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_144c1df30(struct s_144c1df30_0 *a1)
{
    struct s_144c1df30_32 *v1;
    uint64_t v2, v3;
    uint8_t local_10[16];

    v1 = (struct s_144c1df30_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != NULL) {
        v1 = (struct s_144c1df30_32 *)sub_14526e340(local_10);
        if (v1 != NULL) {
            v3 = sub_144e52850(v1->f0x9c_32);
            return (uint8_t)v3 - 1;
        }
    }
    return 255;
}
