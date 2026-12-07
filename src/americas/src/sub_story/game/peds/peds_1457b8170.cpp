#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b8170.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/peds/peds_141701da0.h"

int8_t class_1463a4340::vf21(struct s_140fa34a0_32 *a2, struct s_141701da0_2 *a3, void *a4)
{
    uint64_t v1;
    uint8_t v2;

    v1 = class_1463985b0__vf21(((uint64_t)((struct class_1463985b0 *)__noarg)), __noarg, a3, a4);
    if ((uint8_t)v1 == 0 || (a2->f0x2b58_32 == 1 && (int8_t)a2->f0xb271_8 < 0)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
