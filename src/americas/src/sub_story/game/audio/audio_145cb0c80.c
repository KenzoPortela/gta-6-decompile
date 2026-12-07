#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb0c80.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145cb0c80(uint32_t a1)
{
    struct s_145cb0c80_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_1491f90b0;
    if (v1 == NULL) {
        v1 = (struct s_145cb0c80_32 *)sub_144f97130(24);
        if (v1 != NULL) {
            v1->f0x0_32 = a1;
            v1->f0x4_32 = 0;
            v2 = (int32_t)(a1 + 1);
            v1->f0x8_64 = sub_144f97130(mulhi_u64(v2, 24) == 0 ? v2 * 24 : 0xffffffffffffffff);
        }
        *(ptr_u *)&g_1491f90b0 = v1;
    }
    v1->f0x4_32 = 0;
    return;
}
