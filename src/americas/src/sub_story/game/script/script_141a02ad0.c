#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141a02ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"

int8_t sub_141a02ad0(uint64_t a1, struct s_141a02ad0_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 == NULL) {
        v1 = 1;
    } else {
        v2 = sub_144de6230(a2->f0x9c_32);
        v1 = (v2 != a1) | (v2 == 0);
    }
    return v1;
}
