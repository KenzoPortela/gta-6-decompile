#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145710f70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_144d88970.h"

int32_t sub_145710f70(struct s_145710f70_0 *a1, struct s_145710f70_1 *a2)
{
    struct s_144d88970_0 *v1, *v2, *v3;

    if (a2->f0x0_32 != 0x1000023) {
        return ((struct class_14663d150 *)((struct class_14663d150 *)a1))->vf8(a2);
    }
    v1 = (struct s_144d88970_0 *)a1->f0x10_64;
    v2 = (struct s_144d88970_0 *)a1->f0x8_64;
    if (((uint64_t)v1 | (uint64_t)v2) != 0) {
        v3 = v1 != NULL ? v1 : v2;
        ((void (*)(FD_ANYARGS))sub_144d88970)(((uint8_t)(uint64_t)v3 & 1) == 0 ? (uint64_t)v3 : (uint64_t)v3 - 1, a2, a1->f0x18_64,   &v1);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
