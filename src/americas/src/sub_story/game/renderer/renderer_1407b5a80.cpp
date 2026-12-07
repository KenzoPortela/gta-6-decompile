#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b5a80.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/network/network_142097630.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/scene/scene_145098920.h"
#include "americas/src/sub_story/game/scene/scene_145098940.h"

void sub_1407b5a80(void)
{
    ((struct class_146546bd0 *)(*(uint64_u *)&g_1498f6a00))->sub_1407b5a90(); return;
}

void class_146546bd0::sub_1407b5a90()
{
    sub_145098940(((struct class_146186300 *)(this)));
    sub_144fab4b0(1);
    ((void (*)(FD_ANYARGS))sub_145098920)(1);
    this->f0x640_64 = (uint64_t)sub_142097630;
    this->f0x64c_16 = 4096;
    this->f0x648_32 = 0;
    this->f0x64c_8 = 5;
    this->f0x648_16 = 1;
    return;
}
