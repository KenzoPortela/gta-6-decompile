#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140594660.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140594970.h"
#include "americas/src/sub_story/game/frontend/frontend_140594980.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void *sub_140594660(struct s_140594660_0 *a1, struct s_140594660_1 *a2, struct s_140594660_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint8_t a11)
{
    uint64_t r12;
    uint128_t v1, v11, v12, v14, v15, v18, v19, v20, v32, v33;
    float v2, v3, v4, v9, v10, v17, v21, v25, v26, v27, v28, v29, v30, v31, v34;
    struct s_140594660_32 *v5;
    uint8_t v6, v8;
    uint32_t v7;
    v256_t v13, v16, v22, v23, v24;
    uint8_t local_128[32];
    uint8_t local_108[32];

    v1 = *(uint128_t *)a4;
    v2 = as_f32(a7);
    v3 = as_f32(a6);
    v4 = as_f32(a5);
    v5 = (struct s_140594660_32 *)a8;
    v6 = a9;
    v7 = (r12 & 0xffffffffffffff00) | a10;
    v8 = a11;
    sub_14538eaf0(local_128);
    v9 = a3->f0x0_f32;
    v10 = a3->f0x4_f32;
    v11 = insert128((uint128_t)v7, v8, 32, 8);
    v12 = (uint64_t)((((uint128_t)*(uint64_u *)&local_128[8] << 64) | *(uint64_u *)local_128) >> 32);
    v13 = v_shuffle32x8(zext256_128(v_shuffle32x4(v_shuffle64x2(*(uint128_t *)local_128, v12, 0, 2), v12, 0, 2, 5, 7)), *(v256_u *)local_128, 0, 1, 2, 3, 12, 13, 14, 15);
    v14 = (uint64_t)((((uint128_t)*(uint64_u *)&local_128[24] << 64) | *(uint64_u *)&local_128[16]) >> 32);
    v15 = v_select32x4(v_shl32x4(v_shuffle32x4(v11, v11, 0, 0, 1, 1), 31), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0xbf800000, (uint128_t)as_u32(v9), 0, 4, 2, 3), 0xbf800000, 0, 1, 4, 3), (uint128_t)as_u32(v10), 0, 1, 2, 4), u128(0x3f800000, 0x3f800000));
    v16 = *(v256_t *)&g_146164de0;
    v17 = as_f32((uint32_t)v15) * *(float_u *)&local_128[12];
    __unknown("unlifted vpermps",   v15,   trunc128_256(v16),   0,   extract128_256(v16, 128),   &v18,   &v19);
    v20 = v_shuffle64x2(v15, v15, 1, 2);
    v21 = as_f32((uint32_t)v20) * *(float_u *)&local_128[28];
    v22 = concat256_128(v18, v19);
    v23 = zext256_128(v_shuffle32x4(v1, v1, 0, 0, 5, 5));
    v24 = v_fmul32x8(v_shuffle64x4(v23, v23, 0, 0, 1, 1), v_shuffle32x8(v_fmul32x8(v22, v_shuffle32x8(v13, concat256_128(v_shuffle32x4(v14, v14, 0, 0, 1, 3), insert128(v20, as_u32(v21), 0, 32)), 0, 1, 2, 3, 4, 13, 14, 7)), v_fadd32x8(v22, v_shuffle32x8(zext256_128(v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0)), v_shuffle32x8(zext256_32(as_u32(v21)), zext256_32(as_u32(v21)), 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 14, 15)), 0, 1, 2, 11, 4, 5, 6, 15));
    *(v256_u *)local_128 = v24;
    if (v6 == 0) {
        sub_140594970(a1, "width", v9, 0);
        sub_140594970(a1, "height", a3->f0x4_32, 0);
    }
    v25 = as_f32((uint32_t)v1) * v9;
    v26 = v25 * v5->f0x0_f32;
    v27 = v10 * as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    v28 = v27 * v5->f0x4_f32;
    v29 = v9 - v25;
    v30 = v2 * 0.017453292f;
    v31 = v10 - v27;
    *(float_u *)&local_128[12] = as_f32((uint32_t)v_shuffle32x4(trunc128_256(v24), trunc128_256(v24), 3, 3, 7, 7)) - v26;
    *(float_u *)&local_128[28] = as_f32((uint32_t)v_shuffle32x4(extract128_256(v24, 128), extract128_256(v24, 128), 3, 3, 7, 7)) - v28;
    v32 = cosf(v30);
    v33 = sinf(v30);
    *(uint32_u *)local_108 = v32;
    *(uint32_u *)&local_108[4] = (uint32_t)v33 ^ 0x80000000;
    *(uint64_u *)&local_108[8] = 0;
    *(uint32_u *)&local_108[16] = v33;
    *(uint32_u *)&local_108[20] = v32;
    *(uint64_u *)&local_108[24] = 0;
    sub_14503e1d0(local_128, local_108);
    v34 = f32_fma(v31, v3, v28 + *(float_u *)&local_128[28]) + a2->f0x4_f32;
    *(float_u *)&local_128[12] = f32_fma(v29, v4, v26 + *(float_u *)&local_128[12]) + a2->f0x0_f32;
    *(float_u *)&local_128[28] = v34;
    return (void *)sub_140594980(a1->f0x8_64);
}
