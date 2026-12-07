#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142b65e60.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_1408fea70.h"

int8_t sub_142b65e60(struct s_1408fea70_0 *a1)
{
    struct s_142b65e60_32 *v1;
    uint8_t v2;

    v1 = (struct s_142b65e60_32 *)sub_1408fea70(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0xd0_32 & 0x1fc0000) == 0x240000;
    }
    return v2;
}
