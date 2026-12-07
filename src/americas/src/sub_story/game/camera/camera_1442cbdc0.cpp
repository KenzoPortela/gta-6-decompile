#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442cbdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1402b5680.h"
#include "americas/src/sub_story/game/camera/camera_1442cbdb0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465cd330::vf4(struct s_14004dc20_0 *a2, void *a3)
{
    void *v1;
    struct s_1442cbdc0_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint32_t local_24;

    v1 = ((char *)(a3)) + (uint64_t)*(uint32_u *)a3 * 2520 + 16;
    this->vt->vf1(this, &local_24, a2);
    v2 = (struct s_1442cbdc0_32 *)sub_144e6ea00(a2, 0);
    v3 = local_24;
    if (this->f0x8_8 != 1) {
        v4 = v3;
        return sub_1402b5680(((struct s_1401a3360_32 *)(v1)), v4);
    }
    if (v3 != 0xce7f7450) {
        if (((v2 != NULL) & (v3 == 0x2751a740)) == 0) {
            v4 = v3;
            return sub_1402b5680(((struct s_1401a3360_32 *)(v1)), v4);
        }
    } else if (v2 == NULL) {
        v4 = 0xce7f7450;
        return sub_1402b5680(((struct s_1401a3360_32 *)(v1)), v4);
    }
    if ((uint8_t)sub_144e238f0(v2->f0x9c_32) == 0) {
        v4 = v3;
    } else {
        sub_1402b5680(((struct s_1401a3360_32 *)(v1)), 0xce7f7450);
        v4 = 0x2751a740;
    }
    return sub_1402b5680(((struct s_1401a3360_32 *)(v1)), v4);
}
