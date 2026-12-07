#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420edc50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_141f9f8b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146600cb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420edc50_32 *v1;
    void *v2;

    v1 = (struct s_1420edc50_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x20_64;
        if (v2 != NULL) {
            return VCALL(v2, 16)(v2, &g_149dc2400);
        }
    }
    return 0;
}
