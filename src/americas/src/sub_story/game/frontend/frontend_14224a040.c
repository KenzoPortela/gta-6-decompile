#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a040.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14224a040(uint64_t a1, struct s_14224a040_1 *a2)
{
    uint64_t v1;

    if (a2->f0x1a_16 != 0) {
        v1 = a2->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
