#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420c5750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465d3c30::vf5(struct s_1402137d0_1 *a2)
{
    struct s_1420c5750_32 *v1;

    class_14647d050__vf5(((uint64_t)((struct class_14647d050 *)__noarg)), a2);
    v1 = (struct s_1420c5750_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (v1 != NULL) {
        v1 = (struct s_1420c5750_32 *)sub_144dd7540(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint64_u *)(((char *)((void *)v1)) + 1868) = 0;
        }
    }
    return (uint64_t)v1;
}
