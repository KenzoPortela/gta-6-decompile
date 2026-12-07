#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142417210.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14241cd70.h"

uint64_t sub_142417210(struct s_14241cd70_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (__builtin_expect(!!(!(a2 > -1080124562)), 1)) {
        if (a2 != -1980397915) {
            if (a2 != -1795553253) {
                return 0;
            }
            *(uint32_u *)a3 = 13;
            return (uint64_t)a1 + 8;
        }
        v1 = (uint64_t)a1 + 16;
    } else {
        if (__builtin_expect(!!(a2 == -1080124561), 1)) {
            local_30 = 0;
            sub_14241cd70(a1, &local_30);
            *(uint32_u *)a3 = 17;
            return local_30;
        }
        if (a2 != 330013940) {
            return 0;
        }
        v1 = (uint64_t)a1 + 4;
    }
    *(uint32_u *)a3 = 12;
    return v1;
}
