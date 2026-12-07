#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238f9c0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/scene/scene_14238d2d0.h"

uint64_t sub_14238f9c0(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_14238f9c0_32 *v1;
    uint8_t local_2c[4];

    v1 = (struct s_14238f9c0_32 *)sub_1409a68c0(a1, a2, a3);
    if (v1 != NULL) {
        sub_14238d2d0(local_2c);
        v1 = (struct s_14238f9c0_32 *)VCALL(v1, 0)(v1, local_2c);
    }
    return (uint64_t)v1;
}
