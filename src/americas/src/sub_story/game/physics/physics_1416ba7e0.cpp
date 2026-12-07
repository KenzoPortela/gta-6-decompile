#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416ba7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463feaa0 *class_1463feaa0::vf6(uint8_t a2)
{
    struct class_1463feaa0 *v1;

    v1 = (struct class_1463feaa0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1463feaa0 *)(v1))->ctor(this, a2);
    }
    return v1;
}

struct class_1463feaa0 *class_1463feaa0::ctor(struct class_1463feaa0 *a2, uint8_t a3)
{
    struct class_1463feaa0 *self = this;
    uint32_t v1;
    void *v2, *v7, *v8;
    uint64_t v3, v4, v5, v6;

    self->vt = ((struct class_1463feaa0_vtbl *)((void *)&g_1463feaa0));
    *(uint128_u *)&self->f0x8_32 = 0;
    if ((void *)a2 == self) {
        return self;
    }
    if (a3 == 0) {
        return self;
    }
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x10_64;
    self->f0x10_64 = 0;
    self->f0x8_32 = 0;
    v3 = (uint64_t)v1 << 4;
    v4 = sub_144d9c140(8, v3);
    self->f0x10_64 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    self->f0x8_32 = v1;
    v6 = 0;
    do {
        v7 = (void *)(v4 + v6);
        if (v7 == NULL) goto continue_b10;
        v8 = ((char *)(v2)) + v6;
        *(uint64_u *)v7 = *(uint64_u *)v8;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (*(uint64_u *)v5 == 0) {
            *(uint32_u *)(((char *)(v7)) + 8) = 0;
        }
        *(uint32_u *)(((char *)(v7)) + 8) = *(uint32_u *)(((char *)(v8)) + 8);
    continue_b10:
        v6 = v6 + 16;
    } while (v3 != v6);
    self->f0xc_32 = v1;
    return self;
}
