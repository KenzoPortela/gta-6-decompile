#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03240.h"

void sub_140f03240(uint128_t a1)
{
    *(uint32_u *)&g_146bce964 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), u128(0x4000000040000000, 0x4000000040000000), a1);
    return;
}
