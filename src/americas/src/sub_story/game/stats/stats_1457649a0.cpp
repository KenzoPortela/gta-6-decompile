#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457649a0.h"
#include "americas/src/sub_story/game/animation/animation_140e766b0.h"
#include "americas/src/sub_story/game/network/network_141a4f8b0.h"

uint64_t class_146414080::vf168(uint8_t a2)
{
    struct s_1457649a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1457649a0_32 *)sub_140e766f0(((struct class_1465f5630 *)(this)));
    if (v1 == NULL) {
        v2 = 0x8451f94f;
    } else if (a2 != 0) {
        v2 = v1->f0x4b8_32;
    } else {
        v2 = v1->f0x4b4_32;
    }
    return v2;
}
