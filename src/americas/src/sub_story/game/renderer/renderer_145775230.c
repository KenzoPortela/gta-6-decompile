#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145775230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"

float sub_145775230(struct s_140d61400_0 *a1)
{
    struct s_145775230_32 *v1;
    uint32_t v2;
    float v3, v4;

    v1 = (struct s_145775230_32 *)sub_140d61400(a1);
    if (v1 == NULL) {
        v2 = 0xbf800000;
    } else {
        v3 = v1->f0x28_f32;
        v4 = as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v2 = as_u32(f32_max_x86(v4, v3) + v1->f0xc0_f32);
    }
    return as_f32(v2);
}
