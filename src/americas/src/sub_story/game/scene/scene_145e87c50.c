#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e87c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"

uint128_t sub_145e87c50(uint128_t a1, uint128_t a2)
{
    if (!(as_f32((uint32_t)a1) > 50.0f)) {
        a2 = insert128(0x40000000, as_u32(f32_max_x86(2.0f, as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)sub_14061b860(1, 3)))(insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.02f), 0, 32), 3)) * as_f32((uint32_t)a2))), 0, 32);
    }
    return a2;
}
