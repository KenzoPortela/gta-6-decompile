#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7b60.h"

int32_t sub_1417c7b60(struct s_1417c7b60_0 *a1, uint128_t a2, uint128_t a3)
{
    return ((uint8_t)(v_fcmp_olt32x4(insert128(a3, as_u32(as_f32((uint32_t)a3) + a1->f0x248_f32), 0, 32), (uint128_t)a1->f0x1e8_32) | v_fcmp_olt32x4((uint128_t)a1->f0x1ec_32, a2)) & 1) != 0 ? (uint32_t)1 : 16;
}
