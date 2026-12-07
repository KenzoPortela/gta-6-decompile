#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14207e6d0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int32_t class_146533980__vf4(uint64_t a1, struct s_14207e6d0_1 *a2)
{
    struct s_14207e6d0_32 *v1;

    v1 = (struct s_14207e6d0_32 *)a2->f0x20_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    return sub_144e238f0(v1->f0x9c_32);
}
