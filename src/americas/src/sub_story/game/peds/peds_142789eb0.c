#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142789eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141406220.h"
#include "americas/src/sub_story/game/peds/peds_142789d10.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"

void sub_142789eb0(struct s_142789d10_0 *a1, void *a2, void *a3)
{
    sub_142789ec0(a1, a2, a3); return;
}

void sub_142789ec0(struct s_142789d10_0 *a1, void *a2, void *a3)
{
    struct s_142789ec0_32 *v1;
    uint128_t v2;
    uint32_t v3;
    int32_t v4;

    v1 = (struct s_142789ec0_32 *)sub_14501bc50(*(uint64_u *)a2);
    if ((uint8_t)sub_141406220(v1->f0x4_32, v1->f0x8_64) != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_142789d10)(a1,   &v2);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v4 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v2), 400.0f, 200.0f));
        if ((uint8_t)sub_1404b7d40(sub_14501bc50(*(uint64_u *)a2), 0, (uint32_t)v4, 0.5f, v3, 1) == 0) {
            *(float_u *)a3 = f32_fma(-as_f32((uint32_t)v2), 0.5f, 0.5f) * *(float_u *)a3;
        }
    }
    return;
}
