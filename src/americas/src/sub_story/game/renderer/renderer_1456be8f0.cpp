#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be8f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

int32_t class_14663da30::vf61()
{
    struct s_1456be8f0_32 *v1, *v2;

    sub_1402bea30(((struct class_146636050 *)(this->f0x118_64)));
    sub_1402beb30(((struct s_1402bcf00_0 *)(((char *)((void *)this)) + 216)), ((struct class_14663d2d0 *)(this)));
    v1 = (struct s_1456be8f0_32 *)this->f0x110_64;
    if (v1 != NULL) {
        VCALL(v1, 61)(v1);
        v2 = (struct s_1456be8f0_32 *)this->f0x110_64;
        if (v2 != NULL) {
            sub_145189ef0(v2);
        }
    }
    this->f0x110_64 = 0;
    return ((struct class_146635100 *)((struct class_146635100 *)this))->vf61();
}

uint64_t class_146637080::vf61()
{
    uint8_t v1;
    void *v2, *v3;

    ((struct class_146635100 *)((struct class_146635100 *)this))->vf61();
    v1 = this->f0x6d_8;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
        v3 = (void *)VCALL(v2, 2)(v2);
        VCALL(v3, 30)(v3);
    }
    return ((uint64_t)(sub_1402bea30(((struct class_146636050 *)(this)))));
}

int32_t class_146635100::vf61()
{
    return sub_1402beb30(((struct s_1402bcf00_0 *)(((char *)((void *)this)) + 216)), ((struct class_14663d2d0 *)(this)));
}
