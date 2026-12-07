#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143060af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/frontend/frontend_145891010.h"

void sub_143060af0(struct s_145891010_0 *a1, struct s_140fd6b60_0 *a2, struct s_143060af0_2 *a3)
{
    uint32_t v1;
    float v2;

    v1 = a3->f0xc_32;
    if (v1 == 0) {
        sub_145891010(a1, a2, &g_14a954e40); return;
    }
    if (v1 == 5) {
        v2 = a3->f0x0_f32;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
            sub_145891010(a1, a2, &g_14a954e40); return;
        }
    }
    sub_145891010(a1, a2, a3); return;
}
