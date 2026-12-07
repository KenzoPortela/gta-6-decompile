#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a15b0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9f8f0.h"

struct class_1461d25b0 *class_1461d25b0::ctor(uint64_t a2, uint64_t x1)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1461d25b0_vtbl *)((void *)&g_1461d25b0));
    this->f0x78_32 = 0;
    this->f0x80_64 = 127;
    this->f0x88_64 = 127;
    this->f0x90_64 = 0xffffffffffffffff;
    this->f0x98_8 = 0;
    this->f0xa0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    return this;
}
