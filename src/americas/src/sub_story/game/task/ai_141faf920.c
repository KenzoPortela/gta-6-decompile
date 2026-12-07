#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141faf920.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04e60.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/text/text_1453883a0.h"

float sub_141faf920(uint32_t a1, struct s_145309310_1 *a2)
{
    uint128_t v1;
    float v2, v4;
    struct s_141faf920_33 *v3;

    ((uint64_t (*)(FD_ANYARGS))sub_140e04e60)(a1, a2,   &v1);
    v2 = *(float_u *)(sub_1453883a0() + 72);
    v3 = (struct s_141faf920_33 *)sub_145309310(a1, a2);
    if (v3 != NULL) {
        v4 = *(float_u *)(v3->f0x8_64 + 44);
        if (v4 >= 0.0f) {
            v2 = v4;
        }
    }
    return f32_min_x86(f32_max_x86(as_f32((uint32_t)v1) + -15.0f, 0.0f), v2);
}
