#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452ff750.h"
#include "americas/src/sub_story/game/scene/scene_140554bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff7d0.h"

float sub_1452ff750(struct s_1452ff750_0 *a1, int32_t a2, uint8_t a3)
{
    int64_t v1;
    void *v2;
    float v3, v7;
    uint32_t v4;
    uint64_t v5, v6;
    uint8_t local_11;

    v1 = sub_1452ff7d0(a1, (uint32_t)a2, &local_11);
    if ((uint32_t)(v1 - 1) < 2) {
        v2 = (void *)a1 + (local_11 != 0 ? (uint64_t)16 : 4);
        v3 = *(float_u *)v2;
        if (a3 != 0) {
            v4 = as_u32(v3);
        } else {
            v4 = as_u32(v3 - *(float_u *)(v2 + 8));
        }
    } else {
        v4 = 0;
    }
    if (((uint32_t)v1 & 0xfffffffd) == 1) {
        v5 = a1->f0x70_64;
        if (v5 != 0) {
            v6 = v5 + (local_11 != 0 ? (uint64_t)40 : 16);
            v7 = as_f32(v4) + *(float_u *)v6;
            if (a3 != 0) {
                v4 = as_u32(v7);
            } else {
                v4 = as_u32(v7 - *(float_u *)(v6 + 16));
            }
        }
    }
    return as_f32(v4);
}
