#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140555400.h"
#include "americas/src/sub_story/game/scene/scene_140554bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff7d0.h"

float sub_140555400(struct s_140555400_0 *a1, int32_t a2, uint8_t a3)
{
    int64_t v1;
    uint32_t v2;
    uint64_t v3, v4;
    float v5;
    uint8_t local_11;

    v1 = sub_1452ff7d0(a1, (uint32_t)a2, &local_11);
    if ((uint32_t)(v1 - 1) < 2) {
        v2 = *(uint32_u *)((local_11 != 0 ? (uint64_t)a1 + 16 : (uint64_t)a1 + 4) + 4);
    } else {
        v2 = 0;
    }
    if (((uint32_t)v1 & 0xfffffffd) == 1) {
        v3 = a1->f0x70_64;
        if (v3 != 0) {
            v4 = v3 + (local_11 != 0 ? (uint64_t)40 : 16);
            v5 = as_f32(v2) + *(float_u *)(v4 + 4);
            if (a3 != 0) {
                v2 = as_u32(v5 + *(float_u *)(v4 + 20));
            } else {
                v2 = as_u32(v5);
            }
        }
    }
    return as_f32(v2);
}
