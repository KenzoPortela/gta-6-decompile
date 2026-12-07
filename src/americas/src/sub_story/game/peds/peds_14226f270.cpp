#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14226f270.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/animation/animation_1407ce8e0.h"
#include "americas/src/sub_story/game/animation/animation_1407ce900.h"
#include "americas/src/sub_story/game/system/system_140c9dc20.h"
#include "americas/src/sub_story/game/network/network_14226db20.h"
#include "americas/src/sub_story/game/physics/physics_142a72030.h"

int32_t sub_14226f270(struct class_146197590 *a1, struct s_140c9dc90_0 *a2)
{
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_146197590 *)(a1))->vf5(&local_38);
    sub_14226db70(a1, &local_48);
    sub_140c9dc90(a2);
    local_58 = local_38;
    sub_140c9dcd0(a2, &local_58);
    local_78 = local_48;
    local_68 = 0;
    return sub_142a72030(a2, 1, &local_68, &local_78, 0);
}
