#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498a0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/script/script_1401940d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140194110.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1450498a0(struct s_1450498a0_0 *a1)
{
    if (a1->f0x4_8 != 1) {
        return;
    }
    if (a1->f0x5_8 == 1) {
        sub_140194110(a1->f0x0_32 == 1);
        sub_1401940d0();
    }
    sub_144d9dab0(&g_1478f6940); return;
}
