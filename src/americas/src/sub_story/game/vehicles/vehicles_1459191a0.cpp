#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459191a0.h"
#include "americas/src/sub_story/game/network/network_1417cb6d0.h"
#include "americas/src/sub_story/game/network/network_1417cba00.h"
#include "americas/src/sub_story/game/renderer/renderer_144765d00.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_145919330.h"

int32_t class_146674170::vf146()
{
    uint64_t v1;

    if ((uint8_t)sub_144fb28c0(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        if (*(float_u *)&g_149e44d84 > this->f0xd4_f32) {
            return 0;
        }
    }
    sub_145919330(((struct class_1466736f0 *)(this)));
    if ((uint8_t)sub_1417cba00(*(uint32_u *)(this->f0x10_64 + 156)) != 0) {
        if ((this->f0x148_8 & 8) == 0) {
            v1 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(this)), v1);
            return 0;
        }
    }
    v1 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(this)), v1);
    return 0;
}
