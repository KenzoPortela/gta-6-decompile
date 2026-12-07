#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bb100.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3b10.h"

uint64_t class_146637080::vf96(struct s_1445b3ce0_1 *a2)
{
    uint8_t v1;
    void *v2, *v3;

    ((struct class_146636050 *)((struct class_146636050 *)this))->vf96(a2);
    v1 = this->f0x6d_8;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 2)(v2);
    return VCALL(v3, 14)(v3, a2);
}
