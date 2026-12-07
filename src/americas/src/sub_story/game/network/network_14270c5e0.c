#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14270c5e0.h"
#include "americas/src/sub_story/game/network/network_14162d820.h"

float sub_14270c5e0(struct s_14270c5e0_0 *a1)
{
    float v1;
    uint32_t v2;
    uint128_t v3;

    v1 = a1->f0x11c_f32;
    if (v1 >= 0.0f) {
        v2 = as_u32(v1);
    } else {
        v3 = VCALL(a1, 118)(a1, 0.0);
        v2 = as_u32(as_f32((uint32_t)v3) + 20.0f);
    }
    return as_f32(v2);
}
