#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14001bb90.h"

int8_t class_1465ea650__vf25(struct class_1465ea650 *self)
{
    void *v1, *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (void *)self->f0x30_64;
    v2 = (void *)self->f0x38_64;
    v3 = VCALL(v1, 23)(v1);
    v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   | (uint8_t)v3;
    return v4;
}
