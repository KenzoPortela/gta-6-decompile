#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f67860.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

uint64_t sub_141f67860(uint64_t a1, struct s_144fac3c0_0 *a2)
{
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        a2 = (struct s_144fac3c0_0 *)sub_144fc99c0(0, 0);
    }
    return sub_144fac3c0(a2, a1, 16);
}
