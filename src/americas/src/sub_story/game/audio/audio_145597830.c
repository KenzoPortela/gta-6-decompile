#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145597830.h"
#include "americas/src/sub_story/game/frontend/frontend_140293f80.h"
#include "americas/src/sub_story/game/stats/stats_1403504e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int8_t class_14661fbd0__vf11(uint64_t a1, struct s_1450e13c0_0 *a2)
{
    struct s_145597830_32 *v1;
    uint8_t v2;
    struct s_145597830_33 *v3;

    v1 = (struct s_145597830_32 *)sub_1450e13a0(a2);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_145597830_33 *)v1->f0x10_64;
        v2 = v3->f0x351_8 >> 7;
    }
    return v2;
}
