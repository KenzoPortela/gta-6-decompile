#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417ffff0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/network/network_141800040.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"

void sub_1417ffff0(struct s_1417ffff0_0 *a1)
{
    if (a1->f0x128_64 != 0) {
        sub_14532d530();
        sub_141800040(*(uint64_u *)&g_149095be0, a1->f0x128_64);
        a1->f0x128_64 = 0;
        sub_14532d4c0(); return;
    }
    return;
}
