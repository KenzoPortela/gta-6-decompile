#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14255a390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_14255a390(struct s_14255a390_0 *a1)
{
    struct s_14255a390_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_1404812c0(a1) != 0) {
        v1 = (struct s_14255a390_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_144f3ea40(v1->f0x650_64, 337);
            return v2 != 0;
        }
    }
    return 0;
}
