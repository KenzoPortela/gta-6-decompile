#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144517e20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/scene/scene_14094f230.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"

int32_t sub_144517e20(uint32_t a1)
{
    struct s_144517e20_32 *v1;

    v1 = (struct s_144517e20_32 *)sub_1409e4c30(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14094f240(v1->f0x88_32);
}
