#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14371d490.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14302a2b0.h"
#include "americas/src/sub_story/game/task/ai_14371d420.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"

int8_t class_1464f5b70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371d490_32 *v1;
    uint8_t v2;
    uint128_t v3, v4;

    v1 = (struct s_14371d490_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_1451e9e50(v1->f0xf8_16, 0.0f, 1.0f, 0xf23cd171);
        ((void (*)(FD_ANYARGS))sub_14302a2b0)(v1,   &v4);
        v2 = as_f32((uint32_t)v4) > as_f32((uint32_t)v3);
    }
    return v2;
}
