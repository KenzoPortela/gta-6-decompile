#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426e9360.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1412c9820.h"
#include "americas/src/sub_story/game/control/control_1412c9930.h"

struct class_146212a90 *class_146212a90::vf140()
{
    struct class_146212a90 *v1;
    uint8_t v2;
    uint32_t v3, v4;
    uint32_t local_2c;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct class_146212a90 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xe8_8;
        v3 = this->f0xe4_32;
        v4 = this->f0xe0_32;
        local_18 = *(uint128_t *)(((char *)((void *)this)) + 208);
        local_28 = *(uint128_t *)(((char *)((void *)this)) + 192);
        local_2c = this->f0xbc_32;
        ((struct class_146212a90 *)(v1))->ctor(this->f0xb8_32, &local_2c, &local_28, ((uint64_t)(&local_18)), v4, v3, v2);
    }
    return v1;
}
