#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

uint128_t sub_1454a7a90(struct s_1454a7a90_0 *a1, struct s_1454a7a90_1 *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7;
    uint64_t v2;

    v1 = a1->f0x8_32;
    v2 = *(uint64_u *)atan2f;
    v3 = ((fn_t)v2)((uint128_t)a1->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x4_32);
    v4 = a2->f0x8_32;
    v5 = v_shuffle32x4(v4, v1, 0, 4, 2, 3);
    v6 = v_fcmp_ugt32x4(0, v_fadd32x4(v_fmax_x86_32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5), u128(0xbf800000bf800000, 0xbf800000bf800000))) & v_shuffle32x4(((fn_t)v2)((uint128_t)a2->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x4_32, v4), v3, 0, 4, 2, 3);
    v7 = v_fsub32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7) + 3.1415927f), v7, insert128(v7, as_u32(as_f32((uint32_t)v7) + 6.2831855f), 0, 32)), insert128(v7, as_u32(as_f32((uint32_t)v7) + -6.2831855f), 0, 32));
}
