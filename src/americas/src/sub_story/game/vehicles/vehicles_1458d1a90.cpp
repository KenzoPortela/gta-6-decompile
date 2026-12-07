#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458d1a90.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144616e00.h"
#include "americas/src/sub_story/game/audio/audio_144619060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813bd0.h"
#include "americas/src/sub_story/game/text/text_1458d1ae0.h"

struct class_14671a138 *class_14671a138::ctor()
{
    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_14671a138_vtbl *)((void *)&g_14671a138));
    this->f0x30_32 = 0x3f4ccccd;
    ((struct class_146641930 *)((struct class_146641930 *)((uint64_t)this + 64)))->ctor();
    ((struct class_14671a088 *)((struct class_14671a088 *)((uint64_t)this + 112)))->ctor();
    *(uint64_u *)(((char *)((void *)this)) + 1040) = 0x3f3333333e99999a;
    *(uint64_u *)(((char *)((void *)this)) + 1048) = 0xbe860a853f000000;
    return this;
}
