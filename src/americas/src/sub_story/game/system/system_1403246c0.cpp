#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1403246c0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/system/system_140515970.h"

struct class_146187ea0 *class_146187ea0::ctor(uint64_t a2)
{
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->ctor();
    this->f0x20_64 = a2;
    this->vt = ((struct class_146187ea0_vtbl *)((void *)&g_146187ea0));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}
