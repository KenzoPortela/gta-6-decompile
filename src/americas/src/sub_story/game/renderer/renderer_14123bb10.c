#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14123bb10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf30.h"

int32_t sub_14123bb10(struct s_14123bb10_0 *a1)
{
    uint128_t xmm0;
    struct s_14123bb10_32 *v1;
    uint16_t v2, v7, v8, v9, v10, v11, v12, v14, v15;
    uint8_t v3, v4, v5, v6, v17, v20;
    uint64_t v13, v18, v19;
    struct s_14123bb10_33 *v16;
    uint32_t v21, v22;

    v1 = (struct s_14123bb10_32 *)a1->f0xf8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xcf8_16;
    a1->f0xb0_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xc7452a9f);
    a1->f0xb1_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x3ffc6f68);
    a1->f0xb2_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x8d6711bd);
    a1->f0xb3_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xfb6b2f09);
    a1->f0xb4_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xa14546c2);
    a1->f0xb5_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xc4cdbdc4);
    a1->f0xb6_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xeb93c24);
    a1->f0xb7_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x97d0ed9a);
    a1->f0xb8_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xc2f5a810);
    a1->f0xb9_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x66f01c2e);
    a1->f0xba_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xdb2f983c);
    a1->f0xbb_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x4c3dfa98);
    a1->f0xbc_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xd8d76728);
    a1->f0xbd_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x9a392097);
    a1->f0xbe_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xe8224959);
    a1->f0xbf_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x8ca71c03);
    v3 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x4e9de2f2);
    a1->f0xc0_8 = v3;
    v4 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x37b58307);
    a1->f0xc1_8 = v4;
    v5 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x56644186);
    a1->f0xc2_8 = v5;
    v6 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x9b9e45ae);
    a1->f0xc3_8 = v6;
    if (movemask8x16(v_eq8x16(v_eq32x4(xmm0, xmm0), *(uint128_u *)&a1->f0xb0_8)) != 0) {
        return 0;
    }
    if (v3 == 255 || v4 == 255 || v5 == 255 || v6 == 255) {
        return 0;
    }
    a1->f0xc4_16 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x5db26bd0, 0, 174);
    a1->f0xc6_16 = (uint16_t)sub_1408e8930(0x4be62ca1, 0);
    a1->f0xc8_16 = (uint16_t)sub_1408e8930(0x93c8f379, 0);
    a1->f0xca_16 = (uint16_t)sub_1408e8930(0x9e4562cb, 0);
    a1->f0xcc_16 = (uint16_t)sub_1408e8930(0xe44a67bc, 0);
    a1->f0xce_16 = (uint16_t)sub_1408e8930(0xd4603b13, 0);
    a1->f0xd0_16 = (uint16_t)sub_1408e8930(0x4bf604e8, 0);
    a1->f0xd2_16 = (uint16_t)sub_1408e8930(0x47246c95, 0);
    v7 = (uint16_t)sub_1408e8930(0x9b2afc72, 0);
    a1->f0xd4_16 = v7;
    v8 = (uint16_t)sub_1408e8930(0x7834958f, 0);
    a1->f0xd6_16 = v8;
    v9 = (uint16_t)sub_1408e8930(0x7f0dbaa, 0);
    a1->f0xd8_16 = v9;
    v10 = (uint16_t)sub_1408e8930(0x1b6865ef, 0);
    a1->f0xda_16 = v10;
    if (((v8 == 0) | (v7 == 0) | (v9 == 0) | (v10 == 0) | (movemask8x16(v_eq16x8(*(uint128_u *)&a1->f0xc4_16, 0)) != 0)) != 0) {
        return 0;
    }
    a1->f0xe2_16 = (uint16_t)sub_1408e8930(0xa7054841, 1);
    a1->f0xe4_16 = (uint16_t)sub_1408e8930(0xfb9ad14, 1);
    a1->f0xe6_16 = (uint16_t)sub_1408e8930(0x1b53649f, 1);
    a1->f0xe8_16 = (uint16_t)sub_1408e8930(0xa53ea3fc, 1);
    v11 = (uint16_t)sub_1408e8930(0xd2ab672a, 1);
    a1->f0xea_16 = v11;
    v12 = (uint16_t)sub_1408e8930(0x2640281c, 1);
    a1->f0xec_16 = v12;
    if (((v12 == 0) | (v11 == 0) | ((v_sext16to32x4((uint64_t)v_eq16x8((uint128_t)a1->f0xe2_64, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) != 0) {
        return 0;
    }
    v13 = sub_1408e8930(0x360e82a2, 3);
    a1->f0xdc_16 = v13;
    v14 = (uint16_t)sub_1408e8930(0x8e8458a3, 3);
    a1->f0xde_16 = v14;
    v15 = (uint16_t)sub_1408e8930(0x5c3f7e7a, 3);
    a1->f0xe0_16 = v15;
    if (((v15 == 0) | ((v14 == 0) | ((uint16_t)v13 == 0))) != 0) {
        return 0;
    }
    v16 = (struct s_14123bb10_33 *)sub_1456bdf30(0x8e8458a3, 3);
    if (v16 == NULL || v16->f0xc_16 != 64) {
        return 0;
    }
    sub_1424995f0();
    v17 = a1->f0xbf_8;
    if (v17 == 255) {
        v18 = 0;
    } else {
        v18 = ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | (uint8_t)((uint32_t)*(uint8_t *)(*(uint64_u *)(a1->f0xf8_64 + 3176) + ((uint64_t)v17 << 2) + 3) << 24 == 0x1000000);
    }
    v19 = sub_1424995f0();
    v20 = a1->f0xb3_8;
    v21 = ((uint64_t)((uint8_t)v19 ^ 1) << 1) + 1;
    if (v20 == 255) {
        v22 = 0;
    } else {
        v22 = *(uint8_t *)(*(uint64_u *)(a1->f0xf8_64 + 3176) + ((uint64_t)v20 << 2) + 3);
    }
    return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (v22 == v21));
}
