#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453b09f0.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"

void sub_1453b09f0(struct s_1453b09f0_0 *a1, struct s_1453b09f0_1 *a2)
{
    int32_t v1, v9, v10, v19;
    uint128_t v2, v3, v4, v5, v6, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v7, v8, v18;
    uint8_t local_18[16];

    v1 = a1->f0x0_32;
    v2 = v_zext16to32x4((uint64_t)v_lshr16x8((uint128_t)v1, 5) & 0x3f003f003f003f);
    v3 = (v_shl32x4(v2, 4) & u128(0x30000000300, 0x30000000300)) | v_shl32x4(v2, 10);
    v4 = v_zext16to32x4((uint64_t)v1 & 0x1f001f001f001f);
    v5 = v_zext16to32x4((uint64_t)v_lshr16x8((uint128_t)v1, 11));
    v6 = (v_shl32x4(v4, 14) & u128(0x7000000070000, 0x7000000070000)) | v_shl32x4(v4, 19);
    v7 = v_shl32x4(v5, 3) | v_lshr32x4(v5, 2);
    *(uint64_u *)local_18 = v7 | (uint64_t)v6 | ((uint64_t)v3 | 0xff000000ff000000);
    if (__builtin_expect(!!((uint16_t)v1 <= (uint16_t)(v1 >> 16)), 0)) {
        v8 = v_add32x4(v_shlv32x4(v_add32x4(v_lshrv32x4(v_shuffle32x4(v6, v3, 0, 4, 1, 5), u128(0x800000010, 0x800000010)), v_lshrv32x4(v_shuffle32x4(v_shuffle32x4(v6, v6, 1, 1, 1, 1), v3, 0, 5, 2, 3), u128(0x800000010, 0x800000010))), 0x70000000f), 0x8000008000) & 0xff0000ff0000;
        v9 = (uint32_t)(v8 >> 32) | ((uint32_t)v8 | (((uint32_t)((uint8_t)(v7 >> 32) + (uint64_t)(uint8_t)v7 + 1) >> 1) & 0xff));
        v10 = 0;
    } else {
        v11 = v_lshr32x4(v3, 8);
        v12 = v_lshr32x4(v6, 16);
        v13 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v11, 16), 16), 0x150000002b), v_mul32x4(v_ashr32x4(v11, 16), 0));
        v14 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v12, 16), 16), 0x150000002b), v_mul32x4(v_ashr32x4(v12, 16), 0));
        v15 = v_shuffle32x4(v11, v12, 0, 5, 2, 3);
        v16 = v_shuffle16x8(v_shuffle32x4(v15, v15, 1, 0, 2, 3), v_shuffle32x4(v12, v11, 0, 5, 2, 3), 0, 8, 1, 9, 2, 10, 3, 11);
        v17 = v_shuffle32x4(v16, v16, 0, 2, 2, 3);
        v9 = ((((uint32_t)v_add32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)) << 10) + 0x8000) & 0xff0000) | (((uint32_t)(((uint64_t)(uint32_t)v_add32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)) << 2) + 128) & 0xff00) | ((uint32_t)((uint32_t)v7 * 43 + (uint64_t)(uint32_t)((uint32_t)(v7 >> 32) + ((uint64_t)((uint32_t)(v7 >> 32) * 5) << 2)) + 32) >> 6));
        v18 = v_add32x4(v_shlv32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v17, 16), 16), u128(0x15, 0x150000002b)), v_mul32x4(v_ashr32x4(v17, 16), u128(0x2b, 0x2b00000015))), 0x20000000a), 0x8000008000) & 0xff0000ff0000;
        v19 = (uint32_t)(v18 >> 32) | ((uint32_t)v18 | ((uint32_t)((uint32_t)(v7 >> 32) * 43 + (uint64_t)(uint32_t)((uint32_t)v7 + ((uint64_t)((uint32_t)v7 * 5) << 2)) + 32) >> 6)) | 0xff000000;
        v10 = v19;
    }
    *(uint32_u *)&local_18[8] = v9 | 0xff000000;
    *(uint32_u *)&local_18[12] = v10;
    a2->f0x0_32 = *(uint32_u *)(local_18 + ((uint64_t)((uint32_t)a1->f0x4_8 & 3) << 2));
    a2->f0x4_32 = *(uint32_u *)(local_18 + ((uint32_t)a1->f0x4_8 & 0xc));
    a2->f0x8_32 = *(uint32_u *)(local_18 + ((uint64_t)(((uint32_t)a1->f0x4_8 >> 4) & 3) << 2));
    a2->f0xc_32 = *(uint32_u *)(local_18 + ((uint64_t)((uint32_t)a1->f0x4_8 >> 6) << 2));
    a2->f0x10_32 = *(uint32_u *)(local_18 + ((uint64_t)((uint32_t)a1->f0x5_8 & 3) << 2));
    a2->f0x14_32 = *(uint32_u *)(local_18 + ((uint32_t)a1->f0x5_8 & 0xc));
    a2->f0x18_32 = *(uint32_u *)(local_18 + ((uint64_t)(((uint32_t)a1->f0x5_8 >> 4) & 3) << 2));
    a2->f0x1c_32 = *(uint32_u *)(local_18 + ((uint64_t)((uint32_t)a1->f0x5_8 >> 6) << 2));
    a2->f0x20_32 = *(uint32_u *)(local_18 + ((uint64_t)((uint32_t)a1->f0x6_8 & 3) << 2));
    a2->f0x24_32 = *(uint32_u *)(local_18 + ((uint32_t)a1->f0x6_8 & 0xc));
    a2->f0x28_32 = *(uint32_u *)(local_18 + ((uint64_t)(((uint32_t)a1->f0x6_8 >> 4) & 3) << 2));
    a2->f0x2c_32 = *(uint32_u *)(local_18 + ((uint64_t)((uint32_t)a1->f0x6_8 >> 6) << 2));
    a2->f0x30_32 = *(uint32_u *)(local_18 + ((uint64_t)((uint32_t)a1->f0x7_8 & 3) << 2));
    a2->f0x34_32 = *(uint32_u *)(local_18 + ((uint32_t)a1->f0x7_8 & 0xc));
    a2->f0x38_32 = *(uint32_u *)(local_18 + ((uint64_t)(((uint32_t)a1->f0x7_8 >> 4) & 3) << 2));
    a2->f0x3c_32 = *(uint32_u *)(local_18 + ((uint64_t)((uint32_t)a1->f0x7_8 >> 6) << 2));
    return;
}
