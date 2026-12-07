#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141bfdd50.h"
#include "americas/src/sub_story/game/renderer/renderer_141c27d80.h"

void sub_141bfdd50(struct s_141bfdd50_0 *a1, uint64_t a2, struct s_141c28360_1 *a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    float v3;
    void *v5;
    int32_t v6;
    uint8_t local_10[12];

    v1 = a2 + 1;
    if (v1 < a1->f0xc_32) {
        v2 = a1->f0x10_64;
        v3 = (float)(int32_t)(uint32_t)*(uint16_u *)(v2 + (((uint64_t)v1 << 5) + ((uint64_t)v1 << 1)) + 4) * 0.00030518044f;
    } else {
        v2 = a1->f0x10_64;
        v3 = (float)(int32_t)(uint32_t)a1->f0x20_16 * 0.00015259022f;
    }
    v4 = (uint32_t)a2;
    v5 = (void *)(v2 + ((v4 << 5) + (v4 << 1)));
    v6 = *(uint16_u *)(v5 + 4);
    *(uint64_u *)local_10 = a1->f0x18_64;
    *(float_u *)&local_10[8] = f32_fma((float)v6, -0.00030518044f, v3);
    sub_141c28360(v5, a3, local_10);
    return;
}
