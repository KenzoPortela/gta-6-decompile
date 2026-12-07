#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451774d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8370.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8460.h"

struct class_1462e6ef0 *class_1462e6ef0::ctor(uint8_t a2, uint32_t a3)
{
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1462e6ef0_vtbl *)((void *)&g_1462e6ef0));
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0xff7fffffff7fffff;
    return this;
}
