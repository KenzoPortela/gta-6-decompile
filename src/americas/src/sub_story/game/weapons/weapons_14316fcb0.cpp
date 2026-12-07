#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14316fcb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/weapons/weapons_14316fc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463d0fb0 *class_1463d0fb0::vf2()
{
    struct class_1463d0fb0 *self = this;
    struct class_1463d0fb0 *v1;
    void *v2;

    v1 = (struct class_1463d0fb0 *)sub_144f97130(64);
    if (v1 == NULL) {
        return v1;
    }
    v2 = ((char *)((void *)v1)) + 24;
    *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)self)) + 8);
    if ((int8_t)self->f0x27_8 < 0) {
        *(uint128_u *)v2 = *(uint128_u *)&self->f0x18_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), ((void *)(self->f0x18_64)), self->f0x20_16);
    }
    v1->f0x28_64 = self->f0x28_64;
    v1->f0x30_64 = self->f0x30_64;
    v1->f0x38_64 = self->f0x38_64;
    v1->vt = ((struct class_1463d0fb0_vtbl *)((void *)&g_1463d0fb0));
    return v1;
}
