#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143727ea0.h"
#include "americas/src/sub_story/game/text/text_141fe9f60.h"
#include "americas/src/sub_story/game/network/network_143727e50.h"

int8_t class_1464f1fd0::vf11(uint64_t a2, struct s_143727ea0_2 *a3)
{
    uint128_t v1, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    uint64_t v2;
    uint16_t v3;
    uint8_t v4, v5, v35;
    uint32_t v18, v30, v31;
    int32_t v32, v33, v34;

    v1 = a3->f0x2c54_64;
    v2 = a3->f0x2c78_64;
    v3 = a3->f0x20_16;
    v4 = a3->f0x2c5f_8;
    v5 = a3->f0x2c6d_8;
    v6 = v_shuffle32x4(0, (uint128_t)v2, 4, 1, 2, 3);
    v7 = v_subsatu8x16(v1, 0) | v_subsatu8x16(0, v1);
    v8 = v_add16x8(v7 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v7, 8));
    v9 = v_add32x4(v8 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v8, 16));
    v10 = a3->f0x2c5c_32;
    v11 = v_subsatu8x16(v10, 0) | v_subsatu8x16(0, v10);
    v12 = v_add16x8(v11 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v11, 8));
    v13 = v_add32x4(v12 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v12, 16));
    v14 = a3->f0x2c62_64;
    v15 = v_subsatu8x16(v14, 0) | v_subsatu8x16(0, v14);
    v16 = v_add16x8(v15 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v15, 8));
    v17 = v_add32x4(v16 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v16, 16));
    v18 = (uint8_t)((uint8_t)v_add64x2(v13 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v13, 32)) + (uint8_t)v_add64x2(v9 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v9, 32)) + a3->f0x2c60_8 + a3->f0x2c61_8);
    v19 = a3->f0x2c6a_32;
    v20 = v_subsatu8x16(v19, 0) | v_subsatu8x16(0, v19);
    v21 = v_add16x8(v20 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v20, 8));
    v22 = v_add32x4(v21 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v21, 16));
    v23 = a3->f0x2c70_64;
    v24 = v_subsatu8x16(v23, 0) | v_subsatu8x16(0, v23);
    v25 = v_add16x8(v24 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v24, 8));
    v26 = v_add32x4(v25 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v25, 16));
    v27 = v_subsatu8x16(v6, 0) | v_subsatu8x16(0, v6);
    v28 = v_add16x8(v27 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v27, 8));
    v29 = v_add32x4(v28 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v28, 16));
    v30 = (uint8_t)((uint8_t)v_add64x2(v29 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v29, 32)) + (uint8_t)v_add64x2(v26 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v26, 32)) + a3->f0x2c7c_8 + a3->f0x2c7d_8) + ((uint8_t)((uint8_t)v_add64x2(v22 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v22, 32)) + (uint8_t)v_add64x2(v17 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v17, 32)) + a3->f0x2c6e_8 + a3->f0x2c6f_8) + (uint32_t)v3);
    v31 = v30 <= v18 ? v18 : v30;
    v32 = ((uint32_t)v2 >> 24) + ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_141fe9f60)(a3->f0x18_64, v3, 11, __noarg)   + v5);
    v33 = v31 - (v32 <= v4 ? (uint32_t)v4 : (uint32_t)v32);
    if (v33 >= (int32_t)this->f0x20_32) {
        v34 = this->f0x24_32;
        v35 = (v34 < 0) | (v33 <= v34);
    } else {
        v35 = 0;
    }
    return v35;
}
