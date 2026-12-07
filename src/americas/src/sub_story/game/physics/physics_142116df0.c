#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142116df0.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_1450e6cc0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

void sub_142116df0(struct s_142116df0_0 *a1, struct s_142116df0_1 *a2, struct class_14667b290 *a3, void *a4)
{
    uint128_t xmm0;
    void *v1, *v4, *v12;
    uint128_t v2, v3, v7, v8, v10, v15, v16;
    double v5, v6, v9;
    v256_t v11, v13;
    uint64_t v14;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1->f0xb0_64;
    v2 = *(uint128_t *)((void *)a1 + 144);
    v3 = *(uint128_t *)((void *)a1 + 160);
    v4 = v1 + (uint64_t)a2->f0x8_16 * 6;
    v5 = (double)as_f32((uint32_t)v2);
    v6 = (double)as_f32((uint32_t)v3);
    v7 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v2, v2, 1, 2, 6, 7));
    v8 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7));
    v9 = f64_fma(v5, (double)(int32_t)*(int16_u *)v4, v6);
    v10 = insert128(insert128(xmm0, as_u64(v9), 0, 64), as_u32((float)v9), 0, 32);
    v11 = v_shuffle64x4(v_shuffle64x4(zext256_128(v7), zext256_128(v7), 0, 0, 1, 3), zext256_128(insert128(v2, as_u64(v5), 0, 64)), 4, 1, 2, 3);
    v12 = v1 + (uint64_t)a2->f0x0_16 * 6;
    v13 = v_shuffle64x4(v_shuffle64x4(zext256_128(v8), zext256_128(v8), 0, 0, 1, 3), zext256_128(insert128(v3, as_u64(v6), 0, 64)), 4, 1, 2, 3);
    v14 = v_fconvert64to32x2(v_fmuladd64x2(v7, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v4 + 2))), v8));
    v15 = insert128((uint128_t)*(uint32_u *)v12, *(uint16_u *)(v12 + 4), 32, 16);
    local_38 = v_shuffle32x4(v_shuffle32x4(insert128(v10, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v10, 0, 1, 2, 4);
    local_48 = v_fconvert64to32x4(v_fmuladd64x4(v_shuffle64x4(v11, v11, 0, 1, 2, 0), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v15, v15, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v13, v13, 0, 1, 2, 0)));
    sub_1450e6f10(&local_48, &local_38, a4, local_58);
    v16 = a2->f0x4_32;
    local_68 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    sub_14517f8a0(a3, &local_68, local_58);
    return;
}
