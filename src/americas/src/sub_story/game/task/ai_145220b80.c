#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145220b80.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"

int32_t sub_145220b80(struct s_145220b80_0 *a1)
{
    if ((uint8_t)sub_145220bb0(a1) == 0) {
        return 0;
    }
    return sub_144da4370(a1->f0x44_8);
}

int8_t sub_145220bb0(struct s_145220bb0_0 *a1)
{
    return a1->f0x48_64 != 0;
}
