#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455183b0.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457bdfd0.h"

void *class_1462fc810__vf39(struct class_1462fc810 *self)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)self->f0x8_64;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 312);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1462fcaa0__vf39), 0)) {
        return ((fn_t)v2)(v1);
    }
    return v1;
}
