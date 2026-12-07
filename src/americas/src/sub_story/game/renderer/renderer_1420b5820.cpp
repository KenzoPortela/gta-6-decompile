#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b5820.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"

struct class_1465b2600 *class_1465b2600::ctor_2()
{
    ((struct class_1465b24e0 *)((struct class_1465b24e0 *)this))->ctor();
    this->vt = ((struct class_1465b2600_vtbl *)((void *)&g_1465b2600));
    this->f0x290_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 664) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 673) = 0;
    return this;
}
