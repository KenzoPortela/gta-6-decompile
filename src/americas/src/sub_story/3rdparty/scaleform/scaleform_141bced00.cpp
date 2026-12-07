#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bced00.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_140685a10.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"

struct class_1465b26a0 *class_1465b26a0::ctor_2()
{
    ((struct class_1465b24e0 *)((struct class_1465b24e0 *)this))->ctor();
    this->f0x290_32 = 0;
    this->f0x298_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 672) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 692) = v256(0, 0, 0, 0);
    this->f0x2e8_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 728) = 0;
    this->vt = ((struct class_1465b26a0_vtbl *)((void *)&g_1465b26a0));
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    return this;
}
