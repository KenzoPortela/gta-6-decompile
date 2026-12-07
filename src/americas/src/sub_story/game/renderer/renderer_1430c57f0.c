#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c57f0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"

float sub_1430c57f0(struct s_1430c57f0_0 *a1)
{
    float v1, v2, v5;
    uint32_t v3;
    void *v4;
    uint128_t v6;

    v1 = a1->f0x50_f32;
    v2 = a1->f0x70_f32;
    if (v1 >= v2) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x410_64;
        if (v4 == NULL) {
            v3 = 0xbf800000;
        } else {
            v5 = f32_max_x86(0.0f, v2 - v1);
            v6 = VCALL(v4, 4)(v4, 0.0, v2);
            v3 = as_u32(as_f32((uint32_t)v6) * v5);
        }
    }
    return as_f32(v3);
}
