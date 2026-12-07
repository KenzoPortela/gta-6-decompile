#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142adb060.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bbb0.h"

struct class_1461d20e0 *class_1461d20e0::ctor_3(uint8_t a2)
{
    this->vt = ((struct class_1461d20e0_vtbl *)((void *)&g_1461d20e0));
    this->f0x8_64 = 0xfffffff0fffffff;
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    this->f0x15_8 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}
