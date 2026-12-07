#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1413997a0.h"
#include "americas/src/sub_story/game/system/system_140489030.h"

uint64_t class_146544e10::vf12()
{
    this->vt->vf1__purecall(this, ((char *)((void *)this)) + 16, ((char *)((void *)this)) + 20);
    return sub_1413997d0(this);
}

uint64_t sub_1413997d0(struct class_146544e10 *a1)
{
    uint64_t v1;
    uint128_t v2, v3;

    v1 = a1->vt->vf3__purecall(a1, 0,   &v2);
    a1->f0x8_32 = v2;
    if (as_f32((uint32_t)v2) > 1.0f) {
        v3 = 0x3f800000;
    } else {
        if (!(0.0f > as_f32((uint32_t)v2))) {
            return v1;
        }
        v3 = 0;
    }
    return sub_140489030(((struct class_146544f20 *)(a1)), v3);
}
