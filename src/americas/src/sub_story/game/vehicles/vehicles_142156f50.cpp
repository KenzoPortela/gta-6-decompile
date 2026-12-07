#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142156f50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14041fcb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113b760.h"

void class_146734ed0::vf0(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;

    ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf0(a2, a3);
    v1 = this->f0xd0_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)(this->f0xc8_64 + v2);
        if (*(uint64_u *)v3 != 0) {
            ((fn_t)a3)(a2, v3);
        }
        v2 = v2 + 8;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
