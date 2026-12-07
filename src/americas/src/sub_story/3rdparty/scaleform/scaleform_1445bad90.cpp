#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bad90.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"

uint64_t class_146637080::vf70(uint64_t a2)
{
    struct class_146637080 *self = this;
    void *v1;

    v1 = (void *)self->f0x38_64;
    if (v1 == NULL) {
        return (uint64_t)self;
    }
    if ((uint8_t)a2 != 0 || (~self->f0x138_8 & 0x30) != 0) {
        if ((self->f0x6a_8 & 0x10) == 0) {
            return VCALL(v1, 70)(v1, a2);
        }
        self = ((struct class_146637080 *)(*(ptr_u *)(*(uint64_u *)(self->f0x20_64 + 16) + 88)));
    }
    return (uint64_t)self;
}
