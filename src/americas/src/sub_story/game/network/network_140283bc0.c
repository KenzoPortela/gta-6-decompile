#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140283bc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_144390ee0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"

void sub_140283bc0(struct s_144da64b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t local_38[24];
    uint8_t local_20[32];

    *(uint64_u *)local_38 = a2;
    *(uint64_u *)&local_38[8] = a3;
    *(uint64_u *)&local_38[16] = a4;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_144390fb0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14039a840(a1, local_20);
    return;
}
