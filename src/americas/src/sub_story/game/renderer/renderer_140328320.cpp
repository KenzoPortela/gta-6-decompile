#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140328320.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8370.h"
#include "americas/src/sub_story/game/peds/peds_1451774d0.h"

struct class_1462e6bf0 *class_1462e6bf0::ctor(uint32_t a2)
{
    ((struct class_1462e6ef0 *)((struct class_1462e6ef0 *)this))->ctor(12, a2);
    this->f0x110_64 = 0;
    this->vt = ((struct class_1462e6bf0_vtbl *)((void *)&g_1462e6bf0));
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    this->f0x150_64 = 0;
    this->f0x158_32 = 0x3f800000;
    this->f0x15c_16 = 0;
    this->f0x15e_16 = ((uint32_t)this->f0x15e_16 & 0xffffffe2) | 8;
    this->f0x9a_16 = 10;
    *(uint32_u *)&g_1477be900 = *(uint32_u *)&g_14a94378c;
    return this;
}
