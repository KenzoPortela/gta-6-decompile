#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145742180.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1434f65b0.h"

struct class_146416460 *class_146416460::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_146416460_vtbl *)((void *)&g_146416460));
    this->f0x1d0_16 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1e0_16 = 0xffff;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_64 = 0;
    this->f0x248_32 = 0x3f19999a;
    this->f0x24c_8 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 592)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x33;
    if ((*(uint8_t *)&g_14a955016 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 0x8000000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x8000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 0x8000000000000);
    }
    this->f0x1d4_64 = 0xffffffffffff;
    this->f0x1dc_32 = 0;
    return this;
}
