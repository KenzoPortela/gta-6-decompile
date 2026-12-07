#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144617340.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/weapons/weapons_144237070.h"

int32_t class_146641860::vf1()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x20_32;
    if ((uint8_t)sub_140ea7210(this->f0x24_32) == 0) {
        v2 = 0;
    } else {
        v2 = ((struct class_1466482b0 *)((struct class_1466482b0 *)this))->vf1();
    }
    return ((uint64_t)this & 0xffffffffffffff00) | ((v1 != -1) & (uint8_t)v2);
}
