#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd44b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/physics/physics_1413b9460.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/scene/scene_141fbd330.h"
#include "americas/src/sub_story/game/audio/audio_1422c58c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142a302b0.h"
#include "americas/src/sub_story/game/network/network_142a30310.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e4380.h"

struct class_1463141d0 *class_1463141d0::ctor()
{
    memset(this, 0, 456);
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->ctor();
    this->vt = ((struct class_1463141d0_vtbl *)((void *)&g_1463141d0));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_14619e6d8;
    this->f0x18_64 = (uint64_t)&g_14619e6e8;
    this->f0x20_64 = (uint64_t)&g_14619e6f8;
    this->f0x28_64 = (uint64_t)&g_14619e708;
    ((struct class_1461a9290 *)((struct class_1461a9290 *)((uint64_t)this + 456)))->ctor();
    sub_141502c50(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 728)));
    *(v256_u *)(((char *)((void *)this)) + 752) = v256(0, 0, 0, 0);
    this->f0x2e8_64 = (uint64_t)&g_146317120;
    this->f0x310_64 = 0xffffffff;
    this->f0x318_32 = 0;
    return this;
}
