#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14086a730.h"

void sub_14086a730(void *a1, void *a2, uint32_t a3, float a4)
{
    uint64_t v1;
    struct s_14086a730_32 *v2;
    uint8_t v3;

    v1 = a3 >> 16;
    v2 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(a2 + (v1 << 3) + 4) << 3));
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, a2, v1)   != 9) {
        return;
    }
    if (a4 != 1.0f) {
        v3 = f32_to_i32_trunc(f32_min_x86(f32_max_x86(f32_round_ceil(a4 * 63.75f), 1.0f), 255.0f));
    } else {
        v3 = 0;
    }
    v2->f0x7b_8 = v3;
    return;
}
