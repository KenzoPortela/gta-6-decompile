#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e1480.h"

void sub_1425e1480(void *a1, int32_t a2, uint128_t a3)
{
    uint128_t v1;

    v1 = insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32);
    ((fn_t)*(uint64_u *)(a1 + ((int64_t)a2 << 3) + 208))(~v1 & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32), v1, a3); return;
}
