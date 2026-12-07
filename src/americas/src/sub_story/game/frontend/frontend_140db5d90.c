#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140427cb0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_140db5d90(struct s_140db5d90_0 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;

    v1 = f32_min_x86(as_f32((uint32_t)a2), 1.0f);
    v2 = insert128(a2, as_u32(v1), 0, 32);
    if (a1 == NULL) {
        sub_140427cb0(v2, 0); return;
    }
    sub_14519d310(a1->f0x14_32, a1->f0x18_64, v1); return;
}
