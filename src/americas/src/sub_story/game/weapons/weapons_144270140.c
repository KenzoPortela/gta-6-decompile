#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144270140.h"
#include "americas/src/sub_story/game/renderer/renderer_141d46e00.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

void sub_144270140(struct class_1465bfb50 *a1)
{
    struct class_146650150 *v1;
    float v2;
    uint128_t v3;
    uint32_t local_14;

    v1 = (struct class_146650150 *)a1->f0x48_64;
    v2 = v1->f0x28_f32;
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 + 3.1415927f), (uint128_t)as_u32(v2), (uint128_t)as_u32(v2 + 6.2831855f)), (uint128_t)as_u32(v2 + -6.2831855f));
    local_14 = v3;
    if (v1->f0x38_64 != 0) {
        sub_1442701c0(a1, &local_14);
        v3 = local_14;
    }
    a1->f0x78_32 = v3;
    return;
}

void sub_1442701c0(struct class_1465bfb50 *a1, void *a2)
{
    float v1, v2, v4, v6;
    uint8_t v3;
    uint128_t v5, v7;
    uint32_t v8;
    uint64_t v9;
    struct s_1442701c0_32 *v10;

    v1 = a1->f0x90_f32;
    v2 = *(float_u *)a2 - v1;
    v3 = *(uint8_t *)(*(uint64_u *)(a1->f0x48_64 + 56) + 16);
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v5 = fmodf(v4 + v2, 6.2831855f);
    v6 = as_f32((uint32_t)v5) - v4;
    v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
    if (v3 != 1) {
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7)), v7, insert128(v7, as_u32(as_f32((uint32_t)v7) + 6.2831855f), 0, 32));
    } else {
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7)), insert128(v7, as_u32(as_f32((uint32_t)v7) + -6.2831855f), 0, 32), v7);
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v9);
    v10 = *(ptr_u *)(a1->f0x48_64 + 56);
    *(float_u *)a2 = as_f32((uint32_t)sub_145210d50(v10->f0xc_32, insert128(__clobbered_xmm3, as_u32((float)(int64_t)(uint64_t)((uint32_t)v9 - a1->f0xa4_32)), 0, 32), 0.0, insert128(__clobbered_xmm3, as_u32((float)(int64_t)(uint64_t)v10->f0x8_32), 0, 32), 0, v8)) + v1;
    return;
}
