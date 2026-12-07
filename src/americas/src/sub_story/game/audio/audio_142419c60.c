#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142419c60.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/audio/audio_14241ca20.h"

uint64_t sub_142419c60(struct s_14241ca20_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 > -874818617) {
        if (a2 != -874818616) {
            if (a2 != -408747874) {
                return 0;
            }
            local_30 = 0;
            sub_14241ca20(a1, &local_30);
            *(uint32_u *)a3 = 17;
            return local_30;
        }
        v1 = (uint64_t)a1 + 9;
        *(uint32_u *)a3 = 4;
    } else if (a2 == -1479978008) {
        *(uint32_u *)a3 = 4;
        v1 = (uint64_t)a1 + 8;
    } else {
        if (__builtin_expect(!!(a2 != -913824351), 1)) {
            return 0;
        }
        *(uint32_u *)a3 = 4;
        v1 = (uint64_t)a1 + 10;
    }
    return v1;
}
