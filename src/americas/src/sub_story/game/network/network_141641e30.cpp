#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141641e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee7a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463ff310 *class_1463ff310::vf6()
{
    struct class_1463ff310 *v1;

    v1 = (struct class_1463ff310 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1463ff310 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463ff310 *class_1463ff310::ctor(struct class_1463ff310 *a2)
{
    this->vt = ((struct class_1463ff310_vtbl *)((void *)&g_1463ff310));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x8_64 = a2->f0x8_64;
    this->f0x10_32 = a2->f0x10_32;
    return this;
}
