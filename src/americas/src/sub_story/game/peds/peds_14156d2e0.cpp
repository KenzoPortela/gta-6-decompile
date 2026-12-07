#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14156d2e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abe10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

struct class_1463d64f0 *class_1463d8d90::vf2(uint64_t a2)
{
    struct s_14156d2e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463d64f0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463d64f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463d64f0 *)(v10))->ctor(this, a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d64f0 *class_1463d64f0::ctor(struct class_1463d8d90 *a2, uint64_t a3)
{
    struct class_1463d64f0 *self = this;
    struct s_14156d380_33 *v1;

    ((struct class_1463d6080 *)((struct class_1463d6080 *)self))->ctor(a2, ((void *)(a3)));
    self->vt = ((struct class_1463d64f0_vtbl *)((void *)&g_1463d64f0));
    *(v256_u *)&self->f0x18_32 = v256(0, 0, 0, 0);
    self->f0x38_32 = 0;
    self->f0x40_32 = 0;
    self->f0x44_8 = 0;
    v1 = (struct s_14156d380_33 *)sub_144d9f7c0(*(uint32_u *)(self->f0x10_64 + 156));
    self->f0x18_32 = v1->f0x149c_32;
    self->f0x1c_32 = v1->f0x14_32;
    self->f0x3c_32 = 0x3f400000;
    self->f0x38_32 = self->f0x3c_32;
    return self;
}
