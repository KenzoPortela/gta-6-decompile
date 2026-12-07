#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409c9cf0.h"
#include "americas/src/sub_story/game/task/ai_1403d5350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14043adf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463fe870 *class_1463fe870::vf6()
{
    struct class_1463fe870 *v1;

    v1 = (struct class_1463fe870 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1463fe870 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463fe870 *class_1463fe870::ctor(struct class_1463fe870 *a2)
{
    struct class_1463fe870 *self = this;
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    self->vt = ((struct class_1463fe870_vtbl *)((void *)&g_1463fe870));
    *(uint128_u *)&self->f0x8_32 = 0;
    if ((void *)a2 != self) {
        v1 = a2->f0xc_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x10_64;
            v3 = (uint64_t)v1 << 4;
            v4 = (void *)sub_144d9c140(4, v3);
            self->f0x10_64 = (uint64_t)v4;
            if (v4 == NULL) {
                __trap("bp");
            }
            self->f0x8_32 = v1;
            if (v1 != 1) {
                if (v1 != 2) {
                    memcpy(v4, v2, v3);
                } else {
                    *(v256_u *)v4 = *(v256_u *)v2;
                }
            } else {
                *(uint128_u *)v4 = *(uint128_u *)v2;
            }
            self->f0xc_32 = v1;
        }
    }
    self->f0x18_8 = a2->f0x18_8;
    self->f0x19_8 = a2->f0x19_8;
    self->f0x1a_8 = a2->f0x1a_8;
    self->f0x1c_32 = a2->f0x1c_32;
    return self;
}
