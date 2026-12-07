#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c44b90.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/animation/animation_140073540.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t sub_143c44b90(void *a1, uint32_t a2)
{
    uint64_t rbx;
    struct s_143c44b90_32 *v1;
    struct s_140073540_0 *v2;
    uint64_t local_20;

    VCALL(a1, 10)(a1, &local_20, a2);
    v1 = (struct s_143c44b90_32 *)local_20;
    if (v1 != NULL) {
        v2 = (struct s_140073540_0 *)VCALL(v1, 6)(v1);
        sub_144eda510(v2);
        rbx = (uint32_t)sub_1407f5c70(v1->f0x18_32);
        sub_144eda530(v2);
    }
    return (v1 != NULL) & (uint8_t)rbx;
}
