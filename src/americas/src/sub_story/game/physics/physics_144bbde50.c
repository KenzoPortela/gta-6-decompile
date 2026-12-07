#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bbde50.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/system/system_141c06840.h"
#include "americas/src/sub_story/game/task/ai_142143c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1438bff30.h"

void sub_144bbde50(struct s_142143c90_0 *a1, struct s_144bbde50_1 *a2, struct class_146209ce0 *a3, struct s_141c06840_1 *a4, uint64_t a5)
{
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    sub_141c06840(a5, a4);
    if ((a2->f0x1e1_8 & 0x40) != 0) {
        a3->f0x180_8 = a3->f0x180_8 & 0xf7;
    }
    local_48 = 0;
    local_58 = 0;
    local_5c = 0;
    sub_141091ad0(a2, &local_48, &local_58, &local_5c);
    sub_142143c90(a1, a2, a4, &local_48, &local_58, local_5c);
    return;
}
