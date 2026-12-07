#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b88a0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"

void sub_1455b88a0(struct s_1455b88a0_0 *a1, void *a2, uint64_t a3)
{
    uint128_t v1, v2;
    uint32_t v3;

    v1 = insert128((uint128_t)(uint32_t)(a3 >> 32), (uint32_t)a3, 32, 32);
    v2 = v_sub32x4(v1, v_add32x4(v1, v_lshr32x4(v_ashr32x4(v1, 31), 30)) & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc));
    v3 = *(uint32_u *)(a2 + ((int64_t)(int32_t)((uint32_t)(v2 >> 32) + ((uint64_t)(uint32_t)v2 << 2)) << 2));
    a1->f0x0_64 = v_fmul32x4(v_sitof32x4(insert128((uint128_t)v3, v3 >> 8, 32, 32) & 0xff000000ff), u128(0x3b8080813b808081, 0x3b8080813b808081));
    a1->f0x8_f32 = (float)(int32_t)((v3 >> 16) & 0xff) * 0.003921569f;
    return;
}
