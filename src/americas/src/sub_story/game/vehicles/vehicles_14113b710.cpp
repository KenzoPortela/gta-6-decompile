#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113b710.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113b760.h"

void class_14663e7d0::vf0(uint64_t a2, uint64_t a3)
{
    ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf0(a2, a3);
    if (this->f0x40_64 != 0) {
        ((fn_t)a3)(a2, ((char *)((void *)this)) + 64);
    }
    if (this->f0x48_64 != 0) {
        ((fn_t)a3)(a2, ((char *)((void *)this)) + 72); return;
    }
    return;
}
