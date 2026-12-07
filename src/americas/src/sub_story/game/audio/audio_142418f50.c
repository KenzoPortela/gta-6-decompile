#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142418f50.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14241ca90.h"

uint64_t sub_142418f50(struct s_14241ca90_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 < -1445279863) {
        if (a2 == -1599417404) {
            *(uint32_u *)a3 = 10;
            return (uint64_t)a1 + 8;
        }
        if (__builtin_expect(!!(a2 != -1540893695), 0)) {
            return 0;
        }
        v1 = (uint64_t)a1 + 13;
    } else {
        if (a2 == -1445279863) {
            local_30 = 0;
            sub_14241ca90(a1, &local_30);
            *(uint32_u *)a3 = 17;
            return local_30;
        }
        if (a2 != 2041204545) {
            if (__builtin_expect(!!(a2 != 1087118970), 0)) {
                return 0;
            }
            *(uint32_u *)a3 = 12;
            return (uint64_t)a1 + 4;
        }
        v1 = (uint64_t)a1 + 12;
    }
    *(uint32_u *)a3 = 4;
    return v1;
}
