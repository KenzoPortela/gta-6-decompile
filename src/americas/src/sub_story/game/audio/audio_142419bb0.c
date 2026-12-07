#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142419bb0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_14241ca50.h"

uint64_t sub_142419bb0(struct s_14241ca50_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 > 303578429) {
        if (__builtin_expect(!!(a2 == 303578430), 0)) {
            *(uint32_u *)a3 = 9;
            return (uint64_t)a1 + 24;
        }
        if (a2 == 1746230403) {
            *(uint32_u *)a3 = 4;
            return (uint64_t)a1 + 12;
        }
        if (a2 != 1771412351) {
            return 0;
        }
        v1 = (uint64_t)a1 + 8;
    } else {
        if (a2 == -1566005470) {
            *(uint32_u *)a3 = 10;
            return (uint64_t)a1 + 16;
        }
        if (a2 == -1272951657) {
            local_30 = 0;
            sub_14241ca50(a1, &local_30);
            *(uint32_u *)a3 = 17;
            return local_30;
        }
        if (a2 != 257035089) {
            return 0;
        }
        v1 = (uint64_t)a1 + 20;
    }
    *(uint32_u *)a3 = 12;
    return v1;
}
