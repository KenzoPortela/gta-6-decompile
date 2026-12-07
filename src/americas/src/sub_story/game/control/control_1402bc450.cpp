#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"

int32_t class_146637080::vf105(uint8_t a2)
{
    uint8_t v1;
    uint32_t v2;

    if ((this->f0xb8_8 & 0xc) != 0) {
        return -(uint32_t)a2;
    }
    if (((uint32_t)this->f0x6a_16 & 0x40) != 0) {
        return -(uint32_t)a2;
    }
    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf117)(this)   == 0) {
        return (uint32_t)(a2 ^ 1);
    }
    v1 = (uint8_t)sub_1402bc4d0(this);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = (uint32_t)v1 - 1;
    } else {
        v2 = v1;
    }
    return v2;
}

int32_t class_146637080__vf117(struct class_146637080 *self)
{
    uint32_t v1;

    if ((self->f0x6b_8 & 8) == 0) {
        v1 = 1;
    } else {
        v1 = self->f0x118_32;
    }
    return v1;
}

uint64_t sub_1402bc4d0(struct class_146637080 *a1)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = a1->f0x6d_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 2)(v2);
    return VCALL(v3, 33)(v3);
}
