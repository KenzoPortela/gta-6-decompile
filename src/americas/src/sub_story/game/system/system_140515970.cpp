#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140515970.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"

struct class_146187c20 *class_146187c20::ctor()
{
    this->vt = ((struct class_146187c20_vtbl *)((void *)&g_146187c20));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_8 = 1;
    return this;
}
