#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417b3de0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1444a5a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_1417b3de0(uint16_t a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    if ((uint8_t)sub_1417b3e80(a2, 6) == 6) {
        v1 = (void *)sub_144f97130(80);
        if (v1 != NULL) {
            ((struct class_146623370 *)((struct class_146623370 *)v1))->ctor(a1);
            return (uint64_t)v1;
        }
    } else {
        v2 = sub_1417b3e80(a2, 4);
        v1 = (void *)sub_144f97130(64);
        if ((uint8_t)v2 == 4) {
            if (v1 != NULL) {
                ((struct class_1466233a0 *)((struct class_1466233a0 *)v1))->ctor(a1);
                return (uint64_t)v1;
            }
        } else if (v1 != NULL) {
            ((struct class_1466233a0 *)((struct class_1466233a0 *)v1))->ctor(a1);
            *(ptr_u *)v1 = (void *)&g_1466233a0;
            *(ptr_u *)(((char *)(v1)) + 8) = (void *)&g_1466233d0;
            return (uint64_t)v1;
        }
    }
    return 0;
}

int8_t sub_1417b3e80(uint8_t a1, uint8_t a2)
{
    return a1 & a2;
}

struct class_1466233a0 *class_1466233a0::ctor(uint16_t a2)
{
    this->vt = ((struct class_1466233a0_vtbl *)((void *)&g_1466233a0));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 47) = 0;
    this->f0x3f_8 = 0;
    this->f0x10_16 = a2;
    this->f0x12_8 = 0;
    return this;
}
