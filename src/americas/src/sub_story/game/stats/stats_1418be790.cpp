#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418be790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463feb90 *class_1463feb90::vf6()
{
    struct class_1463feb90 *v1;

    v1 = (struct class_1463feb90 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1463feb90 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463feb90 *class_1463feb90::ctor(struct class_1463feb90 *a2)
{
    struct class_1463feb90 *self = this;
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    self->vt = ((struct class_1463feb90_vtbl *)((void *)&g_1463feb90));
    *(uint128_u *)&self->f0x10_32 = 0;
    self->f0x8_32 = a2->f0x8_32;
    if ((void *)a2 == self) {
        return self;
    }
    v1 = a2->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x18_64;
        v3 = (uint64_t)v1 << 2;
        v4 = (void *)sub_144d9c140(4, v3);
        self->f0x18_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        self->f0x10_32 = v1;
        memcpy(v4, v2, v3);
        self->f0x14_32 = v1;
    }
    return self;
}
