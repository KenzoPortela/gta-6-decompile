#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d41340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_140d04c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113b760.h"

void class_14673d360::vf0(uint64_t a2, uint64_t a3)
{
    ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf0(a2, a3);
    if (this->f0x48_64 != 0) {
        ((fn_t)a3)(a2, ((char *)((void *)this)) + 72);
    }
    if (this->f0x50_64 == 0) {
        return;
    }
    ((fn_t)a3)(a2, ((char *)((void *)this)) + 80); return;
}
