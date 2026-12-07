#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522d010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_14522d050.h"

int32_t sub_14522d010(struct s_14522d010_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            return sub_14522d050(sub_144e6e9f0(v1));
        }
    }
    return 0;
}
