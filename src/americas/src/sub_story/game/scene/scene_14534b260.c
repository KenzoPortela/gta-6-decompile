#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534b260.h"
#include "americas/src/sub_story/game/system/system_140518660.h"

void sub_14534b260(struct s_14534b260_0 *a1, float a2)
{
    void *v1;
    float v2, v4;
    uint64_t v3;

    v1 = (void *)a1->f0x88_64;
    v2 = 1.0f / (float)(int32_t)(uint32_t)a1->f0xa8c_8;
    v3 = (uint64_t)a1->f0x84_32 - 1;
    for (;;) {
        if ((int32_t)v3 < 0) break;
        v4 = (float)(int32_t)f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)*(uint32_u *)(v1 + ((uint64_t)((uint32_t)v3 & 0x7fffffff) << 3)) * 0.020833334f * v2));
        if (a2 >= v4) break;
        v3 = v3 - 1;
    }
    return;
}
