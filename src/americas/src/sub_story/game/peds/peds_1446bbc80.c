#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446bbc80.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"

int32_t sub_1446bbc80(struct class_1466652d0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1446bbc80_32 *v1;

    if ((a1->f0x1cf_8 & 2) != 0) {
        if ((a1->f0x1bb_8 & 1) == 0) {
            v1 = (struct s_1446bbc80_32 *)sub_14026a8d0(a1->f0x10_64, 0, 0, (a4 & 0xffffffffffffff00) | 1);
            if (v1 == NULL) {
                return 0;
            }
            return (uint32_t)((uint8_t)(v1->f0xfa_8 - 9) < 3);
        }
    }
    return 0;
}
