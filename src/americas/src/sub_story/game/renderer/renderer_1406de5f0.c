#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406de5f0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/stats/stats_1403559d0.h"

uint64_t sub_1406de5f0(void *a1)
{
    uint64_t v1, v3;
    uint128_t v2;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (int64_t)*(int32_u *)&g_14a210d14 * 73296;
    v2 = *(uint128_t *)(g_149188e80 + v1);
    local_48 = *(uint128_t *)(g_149188e90 + v1);
    local_58 = v2;
    v3 = sub_1406de690(&local_58, &local_48, local_28, local_38);
    *(uint128_u *)(a1 + 32) = *(uint128_t *)(g_149188ec0 + v1);
    *(uint128_u *)(a1 + 48) = *(uint128_t *)(g_149188ed0 + v1);
    *(uint128_u *)a1 = *(uint128_t *)(g_149188ea0 + v1);
    *(uint128_u *)(a1 + 16) = *(uint128_t *)(g_149188eb0 + v1);
    *(uint64_u *)(a1 + 64) = *(uint64_u *)(g_149188e70 + v1);
    *(uint64_u *)(a1 + 72) = 0;
    return v3;
}

uint64_t sub_1406de690(struct s_1406de690_0 *a1, struct s_1406de690_1 *a2, struct s_1406de690_2 *a3, struct s_1406de690_3 *a4)
{
    float v1, v2;
    uint64_t v3, v6;
    uint128_t v4, v5;
    uint128_t local_68;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a1->f0x0_64;
    local_68 = *(uint128_t *)a1;
    v4 = a2->f0x8_32;
    v5 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(sub_1406de760(v4, &local_68, v1, v2), v4, 0, 4, 2, 3));
    v6 = a1->f0x8_64;
    a3->f0x0_64 = v3;
    a3->f0x8_64 = v5;
    a4->f0x0_64 = v_fmul32x4((uint128_t)v6, v_shuffle32x4((uint128_t)(uint32_t)(v3 >> 32), (uint128_t)as_u32(v1), 0, 4, 2, 3));
    a4->f0x8_f32 = v2 * as_f32((uint32_t)(v6 >> 32));
    a4->f0xc_f32 = v1 / v2;
    return v3 >> 32;
}

uint128_t sub_1406de760(uint128_t a1, struct s_1406de760_1 *a2, uint128_t a3, uint128_t a4)
{
    float v1, v2, v3;
    uint128_t v4;

    v1 = as_f32((uint32_t)a1) * a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0xc_f32;
    v4 = v_fdiv32x4(v_shuffle32x4((uint128_t)as_u32(f32_fma(as_f32((uint32_t)a1), f32_fma(a2->f0x8_f32, v2, v1), v3 * as_f32((uint32_t)a3))), a3, 0, 4, 2, 3), v_shuffle32x4(insert128(a1, as_u32(f32_fma(as_f32((uint32_t)a4), v3, (v1 + v2) * as_f32((uint32_t)a1))), 0, 32), a4, 0, 4, 2, 3));
    return v_fsub32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
}
