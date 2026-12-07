#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144734ab0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"

int8_t sub_144734ab0(uint32_t a1)
{
    struct s_144734ab0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144734ab0_32 *)sub_14522be80(a1);
    if (v1 == NULL || v1->f0x1680_8 == 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
