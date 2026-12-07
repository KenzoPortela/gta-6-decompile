#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a6230.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_1451ee620.h"

void class_146567010::sub_1420a6230(uint32_t a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = this->f0x480_32 & 2;
    v2 = v1 >> 1;
    if ((uint8_t)(((uint8_t)a2 & 2) == 0) == (uint8_t)(v1 >> 1)) {
        sub_1451ee620(v2);
    }
    this->f0x480_32 = a2;
    return;
}
