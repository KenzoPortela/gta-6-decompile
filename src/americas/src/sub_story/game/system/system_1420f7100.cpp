#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420f7100.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"

struct class_146628c60 *class_146628c60::ctor()
{
    ((struct class_146629a40 *)((struct class_146629a40 *)this))->ctor();
    this->vt = ((struct class_146628c60_vtbl *)((void *)&g_146628c60));
    this->f0x698_64 = 0x3ecccccdbf800000;
    this->f0x6a0_32 = 0xbf800000;
    this->f0x6a4_8 = this->f0x6a4_8 & 0x80;
    sub_14007b770(((struct s_14007b770_0 *)(((char *)((void *)this)) + 1748)));
    this->f0x33c_32 = 5;
    return this;
}
