#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b91b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16610.h"
#include "americas/src/sub_story/game/animation/animation_142003610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b91b00(uint64_t a1, struct class_1463d84e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d84e0 *)(a2))->ctor(); return;
}

struct class_1463d84e0 *class_1463d84e0::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->ctor();
    this->vt = ((struct class_1463d84e0_vtbl *)((void *)&g_1463d84e0));
    this->f0x1b8_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x1bc_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1c0_32 = 0;
    }
    this->f0x1c4_16 = 0;
    return this;
}
