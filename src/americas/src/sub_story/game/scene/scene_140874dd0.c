#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140874dd0.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/scene/scene_140874e00.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"

int8_t sub_140874dd0(struct s_145023c90_0 *a1, uint32_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_140874e00(a1, a2, &local_18);
    return sub_145023c90(a1);
}
