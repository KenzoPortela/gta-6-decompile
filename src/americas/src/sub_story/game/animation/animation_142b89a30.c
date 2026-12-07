#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b89a30.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/scene/scene_1451405f0.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"

float sub_142b89a30(struct s_142b89a30_0 *a1, struct s_142b89a30_1 *a2)
{
    float v1, v3, v9;
    void *v2;
    struct s_1451405f0_0 *v4;
    uint64_t v5;
    struct s_142b89a30_32 *v6, *v8;
    uint32_t v7;

    v1 = *(float_u *)(a2->f0x8_64 + 168);
    if (v1 != 0.0f) {
        v2 = (void *)a1->f0x0_64;
        v3 = v1 + *(float_u *)v2;
        *(float_u *)v2 = v3;
        v4 = *(ptr_u *)a1->f0x8_64;
        v5 = sub_1452c8460(a2);
        v6 = (struct s_142b89a30_32 *)sub_1451405f0(v4, (uint32_t)v5);
        if (v6 == NULL) {
            v7 = as_u32(v3);
        } else {
            v8 = (struct s_142b89a30_32 *)a1->f0x18_64;
            v9 = f32_min_x86(1.0f, f32_min_x86(as_f32(v6->f0x24_32 & 0x7fffffff), 1.0f) * 3.3333333f);
            v8->f0x0_f32 = f32_fma(v9, v1, v8->f0x0_f32);
            v7 = as_u32(v9);
        }
    } else {
        v7 = 0;
    }
    return as_f32(v7);
}
