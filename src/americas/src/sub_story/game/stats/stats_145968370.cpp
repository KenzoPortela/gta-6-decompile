#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145968370.h"
#include "americas/src/sub_story/game/scene/scene_140070920.h"
#include "americas/src/sub_story/game/scene/scene_1407423b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a8f90.h"
#include "americas/src/sub_story/game/animation/animation_1459683d0.h"

void sub_145968370(uint64_t a1, struct class_146646620 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646620 *)(a2))->ctor(); return;
}

struct class_146646620 *class_146646620::ctor()
{
    ((struct class_146646640 *)((struct class_146646640 *)this))->ctor();
    this->vt = ((struct class_146646620_vtbl *)((void *)&g_146646620));
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    ((struct class_146646640 *)((struct class_146646640 *)((uint64_t)this + 184)))->ctor();
    return this;
}
