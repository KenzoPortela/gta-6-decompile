#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401d8f60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t class_1465eab90__vf14(struct class_1465eab90 *self, uint64_t a2, uint64_t a3)
{
    void *v1, *v2;

    v1 = (void *)self->f0x20_64;
    VCALL(v1, 17)(v1);
    v2 = (void *)self->f0x18_64;
    return VCALL(v2, 27)(v2, a2, a3);
}
