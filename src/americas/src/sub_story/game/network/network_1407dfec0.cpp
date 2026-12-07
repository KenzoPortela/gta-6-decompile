#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407dfec0.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e90.h"
#include "americas/src/sub_story/game/task/ai_1453dd470.h"

struct s_1407dfec0_1 *class_146680580::vf6(struct s_1407dfec0_1 *a2)
{
    struct s_1407dfec0_32 *v1;
    struct s_1407dfec0_33 *v2;
    float v3;
    uint32_t v4;

    v1 = (struct s_1407dfec0_32 *)this->vf1(0);
    v2 = (struct s_1407dfec0_33 *)this->vf1(0xffffffff);
    v3 = v1->f0x30_f32 - v2->f0x30_f32;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) {
        v2 = NULL;
        v4 = 0;
    } else {
        v4 = as_u32(v3);
    }
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_32 = v4;
    return a2;
}
