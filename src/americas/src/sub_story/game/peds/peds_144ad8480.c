#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ad8480.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144ad8480(uint64_t a1, struct s_144ad8480_1 *a2)
{
    uint64_t v1, v2;

    v1 = a2->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2->f0x8_64;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}
