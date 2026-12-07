#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142417910.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14241cd10.h"

uint64_t sub_142417910(struct s_14241cd10_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 > 1311146988) {
        if (a2 != 1311146989) {
            if (a2 != 2138626625) {
                return 0;
            }
            local_30 = 0;
            sub_14241cd10(a1, &local_30);
            *(uint32_u *)a3 = 17;
            return local_30;
        }
        v1 = (uint64_t)a1 + 8;
        *(uint32_u *)a3 = 3;
    } else if (a2 == 828747869) {
        *(uint32_u *)a3 = 4;
        v1 = (uint64_t)a1 + 4;
    } else {
        if (__builtin_expect(!!(a2 != 1029707075), 1)) {
            return 0;
        }
        *(uint32_u *)a3 = 3;
        v1 = (uint64_t)a1 + 12;
    }
    return v1;
}
