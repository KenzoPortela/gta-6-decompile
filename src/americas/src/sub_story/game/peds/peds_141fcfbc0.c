#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fcfbc0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"

uint128_t sub_141fcfbc0(uint64_t a1, uint64_t a2, struct s_141fcfbc0_2 *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4;

    v1 = a4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v2 = insert128(v1, as_u32(f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)a4))), 0, 32);
    ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v1, a3->f0x7c_16, 0, 16),   &v3);
    v4 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v3)) <= 1e-6f), 0, 32), v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2);
}
