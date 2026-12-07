#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bbc50.h"

uint64_t sub_1455bbc50(struct s_1455bbc50_0 *a1, struct s_1455bbc50_1 *a2)
{
    float v1;
    uint32_t v2;
    uint64_t v3;

    v1 = a2->f0x0_f32 - a1->f0x0_f32;
    v2 = !(0.0f > v1) ? (uint32_t)(v1 > 0.0f) : 0xffffffff;
    if (v2 == 0) {
        v3 = (uint32_t)-(int32_t)(a2->f0x18_64 < a1->f0x18_64) | 1;
    } else {
        v3 = v2;
    }
    return v3;
}
