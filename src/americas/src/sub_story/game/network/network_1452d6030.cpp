#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d6030.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/network/network_1404e12d0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"

int32_t class_146208640::vf47()
{
    if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(this->f0x170_64)), 0) != 0 || (this->f0x1bc_8 & 0x10) == 0) {
        return 0;
    }
    return ((int8_t (*)(FD_ANYARGS))sub_1404e12d0)(this->f0x1a8_64, 0);
}
