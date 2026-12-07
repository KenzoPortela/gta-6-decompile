#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443ff9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1443ff950.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t class_146616470::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = *(uint32_u *)(((char *)(sub_144e6ea00(a2, this->f0x10_32))) + 156);
    v2 = (void *)sub_144f3a1d0(v1);
    if (v2 != NULL) {
        sub_144f3a100(v2, 0, 0);
    }
    return 0;
}
