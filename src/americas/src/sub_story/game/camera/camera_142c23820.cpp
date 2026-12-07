#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142c23820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/camera/camera_142c237d0.h"
#include "americas/src/sub_story/game/camera/camera_142c238f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_146347430 *class_146347a40::vf4(struct s_1400016d0_33 *a2)
{
    struct class_146347430 *v1;

    v1 = (struct class_146347430 *)sub_144f97130(544);
    if (v1 != NULL) {
        ((struct class_146347430 *)(v1))->ctor(this, a2);
    }
    return v1;
}

int32_t class_146347a40::vf6(struct s_14046d820_33 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v3;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x8_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x8_32 == v1) {
        return v2;
    }
    if (this->f0x10_32 == v1) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x48e87ce9)   != 0) {
        v3 = a2->f0x10_32;
        if (this->f0x8_32 == v3 || this->f0x10_32 == v3) {
            return v2;
        }
    }
    return 0;
}

struct class_146347430 *class_146347430::ctor(struct class_146347a40 *a2, struct s_1400016d0_33 *a3)
{
    ((struct class_146347340 *)((struct class_146347340 *)this))->ctor(a3);
    this->vt = ((struct class_146347430_vtbl *)((void *)&g_146347430));
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_32 = 0xffffffff;
    this->f0x30_64 = 30;
    return this;
}
