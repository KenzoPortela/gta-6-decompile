#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145baf5e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/stats/stats_1407e13b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141607680.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141964f00.h"
#include "americas/src/sub_story/game/animation/animation_141db7490.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3dca0.h"
#include "americas/src/sub_story/game/animation/animation_1446a4730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc6d20.h"

struct class_146661150 *class_146661150::vf0(uint32_t a2)
{
    void *v1;
    struct s_145baf5e0_32 *v2;

    this->vt = ((struct class_146661150_vtbl *)((void *)&g_146661150));
    ((struct class_146205370 *)((struct class_146205370 *)((uint64_t)this + 2176)))->dtor();
    this->f0x754_32 = 0;
    v1 = (void *)this->f0x760_64;
    if (__builtin_expect(!!((uint64_t)this + 1904 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x750_32 = 8;
    this->f0x760_64 = 0;
    this->f0x708_64 = (uint64_t)&g_146663070;
    sub_141db7490(((struct s_141db7490_0 *)(((char *)((void *)this)) + 1808)));
    sub_1419651d0(((struct s_140dc2d50_0 *)(((char *)((void *)this)) + 1680)));
    ((struct class_146205310 *)((struct class_146205310 *)((uint64_t)this + 32)))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
        sub_14551cc70(v2, this);
        if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
            sub_140189080(v2, this);
        }
    }
    return this;
}

void class_146205370::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146205370_vtbl *)((void *)&g_146205370));
    this->f0xf4_32 = 0;
    v1 = (void *)this->f0x100_64;
    if (__builtin_expect(!!((uint64_t)this + 272 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xf0_32 = 64;
    this->f0x100_64 = 0;
    this->f0x24_32 = 0;
    v2 = (void *)this->f0x28_64;
    if ((uint64_t)this + 48 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x20_32 = 8;
    this->f0x28_64 = 0;
    return;
}
