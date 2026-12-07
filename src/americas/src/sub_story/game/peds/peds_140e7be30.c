#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e7be30.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/control/control_140d1a230.h"

int8_t sub_140e7be30(struct s_140d1a340_0 *a1, void *a2)
{
    return sub_140e7be40(a1, a2);
}

int8_t sub_140e7be40(struct s_140d1a340_0 *a1, void *a2)
{
    uint128_t v1;
    float v2;
    bool v3;

    ((void (*)(FD_ANYARGS))sub_140d1a340)(a1,   &v1);
    v2 = as_f32((uint32_t)v1) + -1.0f;
    v3 = !(1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2));
    if (v3) {
        *(float_u *)a2 = *(float_u *)a2 / as_f32((uint32_t)v1);
    }
    return v3;
}
