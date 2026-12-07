#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b8b0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169b100.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"

void sub_141b7b8b0(void)
{
    struct s_141b7b8b0_32 *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)&g_1492d8180;
    if (v1->f0x8_16 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            sub_141b7b8f0(v1->f0x0_64 + v2);
            v3 = v3 + 1;
            v2 = v2 + 284;
        } while (v3 < v1->f0x8_16);
    }
    return;
}

int8_t sub_141b7b8f0(struct s_141b7b8f0_0 *a1)
{
    uint128_t v1, v3;
    uint8_t v2;

    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(a1, 51,   &v1);
    if (!(0.0f >= as_f32((uint32_t)v1))) {
        v2 = 0;
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(a1, 52,   &v3);
        v2 = 0.0f >= as_f32((uint32_t)v3);
    }
    a1->f0x117_8 = v2;
    return v2;
}
