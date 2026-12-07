#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ab9a00.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180f00.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

int32_t class_146636ac0::vf28()
{
    uint64_t v1;
    uint32_t v2;
    struct s_141ab9a00_32 *v3;
    struct s_141ab9a50_0 *v4;

    v1 = sub_141ab9a50(((struct s_140180f00_0 *)(((char *)((void *)this)) + 0x5330)));
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_141ab9a00_32 *)this->f0x5480_64;
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (v3 != NULL) {
            v4 = (struct s_141ab9a50_0 *)v3->f0x20_64;
            if (v4 != NULL) {
                return sub_141ab9a50(v4);
            }
        }
    }
    return v2;
}

int32_t sub_141ab9a50(struct s_141ab9a50_0 *a1)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2;

    v1 = (void *)(a1->f0x78_64 + 16);
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = (rbx & 0xffffffffffffff00) | ((a1->f0x98_64 == 0) & a1->f0xa2_8);
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    return v2;
}
