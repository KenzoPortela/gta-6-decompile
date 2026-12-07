#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1437271e0.h"
#include "americas/src/sub_story/game/text/text_141fe9f60.h"
#include "americas/src/sub_story/game/network/network_143727170.h"

int8_t class_1464f2690::vf11(uint64_t a2, struct s_1437271e0_2 *a3)
{
    int32_t v1, v28, v32, v33;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25;
    uint32_t v26, v27;
    void *v29;
    uint8_t v30, v34;
    uint64_t v31;

    v1 = this->f0x20_32;
    if (v1 == 0) {
        v2 = a3->f0x2c54_64;
        v3 = v_subsatu8x16(v2, 0) | v_subsatu8x16(0, v2);
        v4 = v_add16x8(v3 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v3, 8));
        v5 = v_add32x4(v4 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v4, 16));
        v6 = v_shuffle32x4(0, (uint128_t)a3->f0x2c78_64, 4, 1, 2, 3);
        v7 = a3->f0x2c5c_32;
        v8 = v_subsatu8x16(v7, 0) | v_subsatu8x16(0, v7);
        v9 = v_add16x8(v8 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v8, 8));
        v10 = v_add32x4(v9 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v9, 16));
        v11 = a3->f0x2c62_64;
        v12 = v_subsatu8x16(v11, 0) | v_subsatu8x16(0, v11);
        v13 = v_add16x8(v12 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v12, 8));
        v14 = v_add32x4(v13 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v13, 16));
        v15 = a3->f0x2c6a_32;
        v16 = v_subsatu8x16(v15, 0) | v_subsatu8x16(0, v15);
        v17 = v_add16x8(v16 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v16, 8));
        v18 = v_add32x4(v17 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v17, 16));
        v19 = a3->f0x2c70_64;
        v20 = v_subsatu8x16(v19, 0) | v_subsatu8x16(0, v19);
        v21 = v_add16x8(v20 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v20, 8));
        v22 = v_add32x4(v21 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v21, 16));
        v23 = v_subsatu8x16(v6, 0) | v_subsatu8x16(0, v6);
        v24 = v_add16x8(v23 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v23, 8));
        v25 = v_add32x4(v24 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v24, 16));
        v26 = (uint8_t)((uint8_t)v_add64x2(v10 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v10, 32)) + (uint8_t)v_add64x2(v5 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v5, 32)) + a3->f0x2c60_8 + a3->f0x2c61_8);
        v27 = (uint8_t)((uint8_t)v_add64x2(v25 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v25, 32)) + (uint8_t)v_add64x2(v22 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v22, 32)) + a3->f0x2c7c_8 + a3->f0x2c7d_8) + ((uint8_t)((uint8_t)v_add64x2(v18 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v18, 32)) + (uint8_t)v_add64x2(v14 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v14, 32)) + a3->f0x2c6e_8 + a3->f0x2c6f_8) + (uint32_t)a3->f0x20_16);
        v28 = v27 <= v26 ? v26 : v27;
    } else {
        v29 = ((char *)((void *)a3)) + v1;
        v30 = *(uint8_t *)(((char *)(v29)) + 0x2c54);
        v31 = sub_141fe9f60(((void *)(a3->f0x18_64)), a3->f0x20_16, (uint32_t)v1);
        v32 = *(uint8_t *)(((char *)(v29)) + 0x2c70) + (*(uint8_t *)(((char *)(v29)) + 0x2c62) + (uint32_t)v31);
        v28 = v32 <= v30 ? (uint32_t)v30 : (uint32_t)v32;
    }
    if (v28 >= (int32_t)this->f0x24_32) {
        v33 = this->f0x28_32;
        v34 = (v28 <= v33) | (v33 < 0);
    } else {
        v34 = 0;
    }
    return v34;
}
