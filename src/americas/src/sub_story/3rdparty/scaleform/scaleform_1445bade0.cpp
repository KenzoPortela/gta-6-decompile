#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bade0.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

uint64_t class_146637080::vf72()
{
    void *v1, *v4, *v5;
    uint8_t v2;
    uint32_t v3;

    v1 = ((char *)((void *)this)) + 216;
    sub_1402bcf00(((struct s_1402bcf00_0 *)(v1)), ((struct class_14663d2d0 *)(this)), 0);
    this->f0xc0_8 = 0;
    this->f0x138_8 = (this->f0x138_8 & 0xfc) + 1;
    this->f0x118_64 = 0;
    v2 = this->f0x6d_8;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = ((char *)((void *)this)) + ((uint64_t)v2 << 2);
        v5 = (void *)VCALL(v4, 2)(v4);
        VCALL(v5, 29)(v5, this->f0x11c_32);
        v3 = this->f0x11c_32;
    }
    sub_14518a910(((struct class_14663d2d0 *)(this)), v3);
    return sub_145189f10(((struct s_1402bcf00_0 *)(v1)), ((struct class_14663d2d0 *)(this)));
}
