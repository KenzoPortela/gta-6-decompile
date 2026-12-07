#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7e50.h"
#include "americas/src/sub_story/game/scene/scene_141fe20c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145b06b80(uint64_t a1, struct class_14638b2d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b2d0 *)(a2))->ctor(); return;
}

struct class_14638b2d0 *class_14638b2d0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638b2d0_vtbl *)((void *)&g_14638b2d0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    this->f0x30_64 = 0;
    sub_140ce7fb0(((struct s_140ce7fb0_0 *)(((char *)((void *)this)) + 56)));
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 2;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    return this;
}
