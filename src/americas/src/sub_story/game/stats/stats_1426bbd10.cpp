#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426bbd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9fc0.h"
#include "americas/src/sub_story/game/peds/peds_142db63d0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fcdf20.h"

uint64_t class_14627e0e0::vf122(struct s_140001440_32 *a2)
{
    uint64_t v1, v2;

    if (a2 == NULL) {
        return sub_14060d540(((struct class_1467149b0 *)(this)));
    }
    v1 = sub_142db63d0(a2->f0x9c_32, 1);
    if ((uint8_t)v1 == 0) {
        v2 = ((uint64_t)(sub_144f20050(a2->f0x9c_32)));
        if (v2 != 0) {
            v1 = sub_144fcdf20((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v2 + 648), *(uint8_t *)(v2 + 672));
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            v1 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v2 + 696));
            if ((uint8_t)v1 != 0) {
                return v1;
            }
        }
        return sub_14060d540(((struct class_1467149b0 *)(this)));
    }
    return v1;
}
