#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b1ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/system/system_140f3c900.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_142b1ecf0(uint32_t a1, uint128_t a2)
{
    struct s_142b1ecf0_32 *v1;
    float v2;
    void *v3;
    uint8_t local_2c[4];

    if (a1 == 0) {
        return;
    }
    sub_144ec8b40();
    v1 = (struct s_142b1ecf0_32 *)sub_140c1a850(sub_140c1a840(), a1);
    if (v1 != NULL) {
        v2 = as_f32((uint32_t)a2) + -360.0f;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(a2, as_u32(v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
            v3 = (void *)v1->f0xb0_64;
            sub_140f3d340(local_2c);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, local_2c, 1e-6f)   == 0) {
                VCALL(v3, 14)(v3, f32_to_i32_trunc(as_f32((uint32_t)a2)));
            }
        }
    }
    return;
}
