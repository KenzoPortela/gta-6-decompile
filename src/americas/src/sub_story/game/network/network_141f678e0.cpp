#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f678e0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/system/system_140515970.h"
#include "americas/src/sub_story/game/peds/peds_141ddebc0.h"

struct class_146188120 *class_146188120::ctor(void *a2, uint32_t a3)
{
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->ctor();
    this->vt = ((struct class_146188120_vtbl *)((void *)&g_146188120));
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_32 = a3;
    this->f0x2c_64 = 0;
    this->f0x34_32 = 0;
    return this;
}
