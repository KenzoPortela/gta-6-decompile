#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0660.h"

void sub_141ad0660(void *a1, uint128_t a2, uint32_t a3)
{
    void *v1, *v2;
    float v3;

    v1 = a1 + ((uint64_t)a3 << 6);
    v2 = v1 + 340;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfb;
    v3 = as_f32((uint32_t)a2) + *(float_u *)(v1 + 324);
    *(uint32_u *)(v1 + 328) = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v3 < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), insert128(0x40c00000, as_u32(f32_min_x86(6.0f, v3)), 0, 32));
    return;
}
