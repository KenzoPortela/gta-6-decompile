#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ea10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1405270e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141f7ea10(uint32_t a1, uint64_t a2)
{
    uint64_t v1;
    struct s_141f7ea10_32 *v2;

    v1 = ((uint64_t)a1 << 3) + (uint64_t)g_14763a738;
    if (*(uint64_u *)v1 == 0) {
        v2 = (struct s_141f7ea10_32 *)sub_144f97130(40);
        v2->f0x20_64 = 0;
        *(ptr_u *)v1 = v2;
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        v2->f0x18_64 = a2;
    }
    return;
}
