#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d670.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/camera/camera_140b400e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142822680.h"

void sub_140b8d670(struct s_140b8d670_0 *a1, uint8_t a2)
{
    uint128_t v1, v2, v3, v4;
    uint64_t local_18;

    if (a1->f0x12c_32 == *(uint32_u *)&g_14a94376c) {
        return;
    }
    if (a2 == 0) {
        sub_142822680(a1, &local_18);
        v1 = local_18;
        v2 = v_fmul32x4(v1, v1);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = insert128(v3, as_u32(f32_sqrt(as_f32((uint32_t)v3))), 0, 32);
    } else {
        v4 = 0x3f800000;
    }
    sub_140b40100(a1, v4); return;
}
