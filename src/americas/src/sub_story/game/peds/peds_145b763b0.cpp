#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b763b0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ceee60.h"
#include "americas/src/sub_story/game/task/ai_1417b3de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14448d1d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_145b763b0(uint16_t a1, uint32_t a2)
{
    void *v1;

    if ((uint8_t)sub_1417b3e80(a2, 6) == 6) {
        v1 = (void *)sub_144f97130(80);
        if (v1 != NULL) {
            ((struct class_1466234c0 *)((struct class_1466234c0 *)v1))->ctor(a1);
            return (uint64_t)v1;
        }
    } else {
        sub_1417b3e80(a2, 4);
        v1 = (void *)sub_144f97130(64);
        if (v1 != NULL) {
            ((struct class_1466234f0 *)((struct class_1466234f0 *)v1))->ctor(a1);
            return (uint64_t)v1;
        }
    }
    return 0;
}

struct class_1466234f0 *class_1466234f0::ctor(uint16_t a2)
{
    this->vt = ((struct class_1466234f0_vtbl *)((void *)&g_1466234f0));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 47) = 0;
    this->f0x3f_8 = 0;
    this->f0x10_16 = a2;
    this->f0x12_8 = 0;
    return this;
}
