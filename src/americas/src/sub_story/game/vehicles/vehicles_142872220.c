#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142872220.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14282fb90.h"
#include "americas/src/sub_story/game/scene/scene_145a0ddf0.h"

uint64_t sub_142872220(struct s_142872220_0 *a1)
{
    struct s_142872220_32 *v1;

    v1 = (struct s_142872220_32 *)sub_141248370(a1->f0x0_64);
    if (v1 != NULL) {
        v1 = (struct s_142872220_32 *)sub_145a0de80(v1->f0x70_64, v1->f0x78_64, a1->f0x8_32);
        if (v1 != NULL) {
            return ((uint64_t (*)(FD_ANYARGS))sub_14282fe00)(v1, a1->f0xc_32);
        }
    }
    return   (uint64_t)v1;
}
