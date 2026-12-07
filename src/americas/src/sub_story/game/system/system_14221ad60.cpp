#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14221ad60.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/system/system_140515970.h"
#include "americas/src/sub_story/game/system/system_141d14170.h"
#include "americas/src/sub_story/game/network/network_141f67770.h"
#include "americas/src/sub_story/game/system/system_145c8fae0.h"

struct class_146187fe0 *class_146187fe0::ctor_2(uint64_t a2)
{
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->ctor();
    this->vt = ((struct class_146187fe0_vtbl *)((void *)&g_146187fe0));
    this->f0x125c_8 = 0;
    this->f0x1268_64 = 127;
    this->f0x1260_64 = 0xffffffff00000000;
    this->f0x1270_32 = 0;
    this->f0x127c_32 = 1000;
    this->f0x125d_8 = this->f0x125d_8 | 2;
    sub_141f67770(this, sub_145c8fae0(a2), a2);
    return this;
}
