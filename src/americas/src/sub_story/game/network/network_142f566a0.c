#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f566a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_142f56640.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"

void sub_142f566a0(uint32_t a1, struct s_144fdb1c0_1 *a2)
{
    uint64_t v1;

    v1 = sub_142f56640(a1);
    if (v1 == 0) {
        return;
    }
    sub_144fdb1c0(v1 + 0x2e50, a2); return;
}
