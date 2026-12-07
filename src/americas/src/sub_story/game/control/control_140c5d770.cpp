#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c5d770.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/animation/animation_14088ab60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"

struct class_146675430 *sub_140c5d770(uint16_t a1, uint16_t a2, uint16_t a3, uint16_t a4)
{
    struct class_146675430 *v1;

    v1 = (struct class_146675430 *)sub_1408a9f50(144);
    if (v1 != NULL) {
        ((struct class_146675430 *)(v1))->ctor_2(a1, a2, a3, a4);
    }
    return v1;
}

struct class_146675430 *class_146675430::ctor_2(uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5)
{
    uint16_t v1;

    v1 = a5;
    this->f0x8_16 = 0xffff;
    this->f0xa_16 = a3;
    this->f0xc_16 = a2;
    this->f0xe_16 = a4;
    this->f0x10_16 = v1;
    this->vt = ((struct class_146675430_vtbl *)((void *)&g_146675430));
    this->f0x20_64 = (uint64_t)&g_146300e48;
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)this + 64)))->ctor_2();
    return this;
}
