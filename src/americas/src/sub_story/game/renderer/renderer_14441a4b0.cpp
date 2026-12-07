#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441a4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc5e0.h"
#include "americas/src/sub_story/game/camera/camera_14441a420.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146609f50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441a4b0_32 *v1;

    v1 = (struct s_14441a4b0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    return sub_140dfc5e0(v1, 3);
}
