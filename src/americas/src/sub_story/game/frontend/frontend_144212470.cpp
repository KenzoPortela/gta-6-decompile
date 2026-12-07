#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144212470.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/network/network_14123ece0.h"
#include "americas/src/sub_story/game/audio/audio_144f83460.h"

int32_t class_1465b62c0::vf1()
{
    uint128_t local_18;

    if ((uint8_t)sub_14123ece0(((char *)((void *)this)) + 32) != 0) {
        local_18 = *(uint128_t *)(((char *)((void *)this)) + 48);
        if ((uint8_t)sub_140ea71e0(&local_18) != 0) {
            return sub_144f834c0(this->f0x40_32);
        }
    }
    return 0;
}
