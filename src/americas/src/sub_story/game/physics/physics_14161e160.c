#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14161e160.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t sub_14161e160(void *a1, uint32_t a2)
{
    struct s_14161e160_32 *v1;

    v1 = (struct s_14161e160_32 *)sub_144eda700(a2);
    if (v1 == NULL || v1->f0x4c0_8 == 0) {
        *(uint32_u *)a1 = 0;
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140019da0)(v1->f0x524_32, a1);
}
