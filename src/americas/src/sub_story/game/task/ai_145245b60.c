#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145245b60.h"
#include "americas/src/sub_story/game/scene/scene_14031c8d0.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/task/ai_1403d3b30.h"
#include "americas/src/sub_story/game/task/ai_145245c60.h"

void sub_145245b60(struct s_145245b60_0 *a1, struct s_145245b60_1 *a2)
{
    float v1;
    struct s_145245b60_32 *v2, *v8, *v11;
    uint16_t v3;
    uint64_t v4, v5, v7, v9, v10;
    void *v6;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_145245b60_32 *)a1->f0x10_64;
    v3 = f32_to_i32_trunc(v1);
    if ((uint16_t)sub_145245c30(v2->f0x0_32, v2->f0x4_32, v1, a2->f0x1c_32) <= v3) {
        return;
    }
    v4 = v3;
    v5 = (uint64_t)((uint32_t)v3 << 5) * 5;
    for (;;) {
        v6 = (void *)(*(uint64_u *)a1->f0x18_64 + v5);
        if ((uint8_t)sub_145245c60(a1, (uint32_t)v4, 0, v6) == 0) {
            v7 = a1->f0x8_64;
            v8 = (struct s_145245b60_32 *)a1->f0x10_64;
            v9 = a1->f0x30_64;
            v10 = a1->f0x20_64;
            *(ptr_u *)local_58 = v6;
            *(uint64_u *)&local_58[8] = v7;
            *(uint64_u *)&local_58[16] = v10;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v9;
            sub_1403d3b30(v8, local_58);
        }
        v11 = (struct s_145245b60_32 *)a1->f0x10_64;
        v4 = v4 + 1;
        if (v4 < (uint16_t)sub_145245c30(v11->f0x0_32, v11->f0x4_32, a2->f0xc_32, a2->f0x1c_32)) {
            v5 = v5 + 160;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_145245c30(uint32_t a1, uint32_t a2, float a3, float a4)
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = f32_to_i32_trunc(a3);
    v2 = a1 - a2;
    v3 = (f32_to_i32_trunc(a4) & 0xffff) - ((uint32_t)v1 & 0xffff);
    return (v3 >= v2 ? v2 : v3) + v1;
}
