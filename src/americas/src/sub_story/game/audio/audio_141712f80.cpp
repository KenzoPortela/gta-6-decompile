#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141712f80.h"
#include "americas/src/sub_story/game/network/network_1414dc4f0.h"
#include "americas/src/sub_story/game/network/network_1414dc500.h"
#include "americas/src/sub_story/game/scene/scene_1415980e0.h"
#include "americas/src/sub_story/game/scene/scene_1415980f0.h"
#include "americas/src/sub_story/game/peds/peds_141712f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141712fe0.h"
#include "americas/src/sub_story/game/peds/peds_141713000.h"

struct class_1465ce8b8 *class_1465ce8b8::ctor()
{
    ((struct class_1465ce788 *)((struct class_1465ce788 *)this))->ctor();
    this->vt = ((struct class_1465ce8b8_vtbl *)((void *)&g_1465ce8b8));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x25_64 = 0;
    sub_141712fe0(((char *)((void *)this)) + 48);
    sub_141713000(((char *)((void *)this)) + 64);
    sub_141713000(((char *)((void *)this)) + 88);
    ((struct class_1465ce8a8 *)((struct class_1465ce8a8 *)((uint64_t)this + 112)))->ctor();
    return this;
}
