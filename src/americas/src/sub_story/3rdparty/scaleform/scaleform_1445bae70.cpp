#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bae70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3b10.h"

uint64_t class_146637080::vf91(uint64_t a2)
{
    uint8_t v1, v2, v6;
    void *v3, *v4, *v7, *v8;
    uint64_t v5;

    if ((uint32_t)a2 == 1) {
        return ((struct class_146636050 *)((struct class_146636050 *)this))->vf91(1);
    }
    v1 = this->f0x139_8;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        v2 = this->f0x6d_8;
        if (v2 != 0) {
            v3 = ((char *)((void *)this)) + ((uint64_t)v2 << 2);
            v4 = (void *)VCALL(v3, 1)(v3);
            return VCALL(v4, 12)(v4);
        }
        v5 = 0;
    } else {
        if (v1 == 0) {
            v6 = this->f0x6d_8;
            if (v6 != 0) {
                v7 = ((char *)((void *)this)) + ((uint64_t)v6 << 2);
                v8 = (void *)VCALL(v7, 2)(v7, a2, v6);
                return VCALL(v8, 20)(v8, (uint32_t)a2);
            }
        }
        v5 = v1 == 1;
    }
    return v5;
}
