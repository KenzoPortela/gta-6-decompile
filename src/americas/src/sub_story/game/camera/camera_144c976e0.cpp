#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c976e0.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9f0b0.h"
#include "americas/src/sub_story/game/camera/camera_144c97620.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

uint64_t class_14670bff0::vf37()
{
    uint64_t v1;
    struct s_144c976e0_32 *v2;
    uint64_t local_10;

    v1 = sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_10);
    v2 = (struct s_144c976e0_32 *)local_10;
    if (v2 != NULL) {
        v1 = VCALL(v2, 18)(v2);
        if ((uint8_t)v1 != 0) {
            v2->f0x6f_8 = v2->f0x6f_8 & 0xf7;
        }
    }
    return v1;
}
