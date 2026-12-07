#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/physics/physics_14124afd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7d00.h"

void sub_145b89490(uint64_t a1, struct class_1463d8210 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d8210 *)(a2))->ctor(); return;
}

struct class_1463d8210 *class_1463d8210::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->ctor();
    this->vt = ((struct class_1463d8210_vtbl *)((void *)&g_1463d8210));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x1b8_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1bc_32 = 0;
    }
    this->f0x1c8_64 = 0;
    return this;
}
