#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14330c1e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14330c100.h"
#include "americas/src/sub_story/game/camera/camera_144edd470.h"

struct class_1463eacc0 *class_1463eacc0::ctor(struct s_14001b020_1 *a2, uint64_t a3)
{
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463eacc0_vtbl *)((void *)&g_1463eacc0));
    this->f0x10_64 = a2->f0x0_64;
    this->f0x18_32 = a2->f0x8_32;
    this->f0x20_64 = a3;
    if ((uint8_t)sub_144edd470() != 0) {
        this->f0x8_8 = 1;
    }
    return this;
}
