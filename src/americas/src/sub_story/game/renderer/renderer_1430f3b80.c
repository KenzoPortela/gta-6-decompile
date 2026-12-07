#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430f3b80.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"

int32_t sub_1430f3b80(struct s_1430f3b80_0 *a1, struct s_1430f3b80_1 *a2)
{
    float v1, v2;
    uint32_t v3;

    v1 = a1->f0x4_f32;
    v2 = a2->f0x4_f32;
    if (v1 > v2) {
        v3 = 1;
    } else if (v2 > v1) {
        v3 = 0xffffffff;
    } else {
        v3 = ((uint64_t)((int32_t)a1->f0x0_32 >= (int32_t)a2->f0x0_32) << 1) - 1;
    }
    return v3;
}
