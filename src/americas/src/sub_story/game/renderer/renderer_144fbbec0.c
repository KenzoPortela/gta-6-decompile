#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/physics/physics_144fcba90.h"

void sub_144fbbec0(struct s_144fbbec0_0 *a1, uint32_t a2, struct s_144f14830_1 *a3)
{
    struct s_144fbbec0_32 *v1;

    v1 = (struct s_144fbbec0_32 *)a1->f0x110_64;
    if (v1 != NULL) {
        if (v1->f0x98_16 > a2) {
            sub_144f14830(((uint64_t)a2 << 6) + v1->f0x90_64, a3);
            sub_144fcba90(a1); return;
        }
    }
    return;
}
