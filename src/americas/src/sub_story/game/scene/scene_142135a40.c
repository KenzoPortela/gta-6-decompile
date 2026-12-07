#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142135a40.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"

__regs_t sub_142135a40(void *a1, struct s_142135a40_1 *a2)
{
    uint64_t rax;
    float v1, v3;
    uint128_t v2, v4;
    uint64_t local_30;

    v1 = a2->f0x11c_f32;
    if (a1 == NULL) {
        v2 = 0x3f800000;
    } else {
        sub_144e3ba40(a2->f0x100_64, &local_30);
        rax = VCALL(a1, 8)(a1, local_30, 0, 0,   &v2);
    }
    v3 = a2->f0x3c_f32 + 1.0f;
    v4 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
    return __regs(  rax,   insert128(v4, (uint32_t)-(int32_t)!(f32_max_x86(as_f32((uint32_t)v4), v3) <= 1e-6f), 0, 32) & insert128(v2, as_u32(as_f32((uint32_t)v2) * v1 / v3), 0, 32));
}
