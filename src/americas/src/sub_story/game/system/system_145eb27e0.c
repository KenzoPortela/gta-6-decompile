#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb27e0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"

void sub_145eb27e0(uint32_t a1, uint32_t a2, struct s_145eb27e0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint64_t v7, v8, v9, v10;
    uint32_t v11, v12, v13, v14, v15, v16, v17;

    v1 = a1;
    v2 = v_zext16to32x4((uint64_t)v_lshr16x8(insert128(v1, (uint16_t)a2, 16, 16), 11));
    v3 = v_zext16to32x4((uint64_t)insert128(v1, (uint16_t)(a1 >> 5), 16, 16) & 0x3f001f003f001f);
    v4 = (v_shlv32x4(v3, u128(0x40000000e, 0x40000000e)) & u128(0x30000070000, 0x30000070000)) | v_shlv32x4(v3, u128(0xa00000013, 0xa00000013));
    v5 = v_zext16to32x4((uint64_t)insert128((uint128_t)a2, (uint16_t)(a2 >> 5), 16, 16) & 0x3f001f003f001f);
    v6 = (v_shlv32x4(v5, u128(0x40000000e, 0x40000000e)) & u128(0x30000070000, 0x30000070000)) | v_shlv32x4(v5, u128(0xa00000013, 0xa00000013));
    v7 = v_shl32x4(v2, 3) | v_lshr32x4(v2, 2);
    v8 = (uint32_t)v7;
    v9 = (uint32_t)(v7 >> 32);
    a3->f0x0_64 = (uint64_t)v_shuffle32x4(v4, v6, 0, 4, 1, 5) | v7 | (uint64_t)v_shuffle32x4(v_shuffle32x4(v4, v4, 1, 1, 1, 1), v6, 0, 5, 2, 3) | 0xff000000ff000000;
    if (__builtin_expect(!!((uint16_t)a1 <= (uint16_t)a2), 0)) {
        v10 = v_add32x4(v_shlv32x4(v_add32x4(v_lshrv32x4(v6, u128(0x800000010, 0x800000010)), v_lshrv32x4(v4, u128(0x800000010, 0x800000010))), 0x70000000f), 0x8000008000) & 0xff0000ff0000;
        v11 = (uint32_t)(v10 >> 32) | ((uint32_t)v10 | (((uint32_t)(v8 + v9 + 1) >> 1) & 0xff));
        v12 = 0;
    } else {
        v13 = (uint32_t)(v6 >> 32) >> 8;
        v14 = (uint32_t)v6 >> 16;
        v15 = (uint32_t)(v4 >> 32) >> 8;
        v16 = (uint32_t)v4 >> 16;
        v11 = (((((uint32_t)(v14 + ((uint64_t)(v14 * 5) << 2)) + v16 * 43) << 10) + 0x8000) & 0xff0000) | ((uint32_t)((uint32_t)v7 * 43 + (uint64_t)(uint32_t)(v9 + ((uint64_t)((uint32_t)(v7 >> 32) * 5) << 2)) + 32) >> 6) | (((((uint32_t)(v13 + ((uint64_t)(v13 * 5) << 2)) + v15 * 43) << 2) + 128) & 0xff00);
        v17 = ((((v14 * 43 + (uint32_t)(v16 + ((uint64_t)(v16 * 5) << 2))) << 10) + 0x8000) & 0xff0000) | ((uint32_t)((uint32_t)(v7 >> 32) * 43 + (uint64_t)(uint32_t)(v8 + ((uint64_t)((uint32_t)v7 * 5) << 2)) + 32) >> 6) | ((((v13 * 43 + (uint32_t)(v15 + ((uint64_t)(v15 * 5) << 2))) << 2) + 128) & 0xff00) | 0xff000000;
        v12 = v17;
    }
    a3->f0x8_32 = v11 | 0xff000000;
    a3->f0xc_32 = v12;
    return;
}
