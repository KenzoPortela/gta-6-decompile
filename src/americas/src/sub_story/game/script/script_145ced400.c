#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ced400.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1458f2590.h"

struct s_145ced400_0 *sub_145ced400(struct s_145ced400_0 *a1, struct s_1458f2590_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_1458f2590(a1, a2);
    }
    return a1;
}
