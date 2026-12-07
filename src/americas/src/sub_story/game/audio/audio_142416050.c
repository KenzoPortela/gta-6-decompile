#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142416050.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14241ce20.h"

uint64_t sub_142416050(struct s_14241ce20_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 < 321811651) {
        if (a2 != -2025786612) {
            if (a2 != 208694998) {
                return 0;
            }
            local_30 = 0;
            sub_14241ce20(a1, &local_30);
            *(uint32_u *)a3 = 17;
            return local_30;
        }
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 16;
    } else if (a2 == 321811651) {
        *(uint32_u *)a3 = 2;
        v1 = (uint64_t)a1 + 14;
    } else if (a2 == 1494497994) {
        *(uint32_u *)a3 = 2;
        v1 = (uint64_t)a1 + 12;
    } else {
        if (a2 != 1977886573) {
            return 0;
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 4;
    }
    return v1;
}
