#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c1f0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e30.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40f90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c840.h"

void sub_145a8c1f0(struct s_145a8c1f0_0 *a1, uint64_t a2)
{
    struct s_145a8c1f0_32 *v1;
    struct s_1406eb740_0 *v2;
    struct s_1406eb740_2 *v3;
    struct s_1406eb740_0 *v4, *v6;
    struct s_1406eb740_2 *v5;
    struct s_145a8c840_2 *v7;
    uint32_t v8;
    int32_t v9, v15;
    struct s_1406eb740_0 *v10, *v12;
    struct s_1406eb740_2 *v11;
    struct s_145a8c840_2 *v13, *v14;
    struct s_1406eb740_0 *v16, *v18;
    struct s_1406eb740_2 *v17;
    struct s_145a8c840_2 *v19;
    int16_t v20;
    struct s_145a8c1f0_33 *v21;
    struct s_141d40f90_0 *v22;
    uint64_t local_78;
    uint32_t local_6c;
    uint8_t local_68[37];

    local_78 = a2;
    *(ptr_u *)&g_148d7aad0 = a1;
    v1 = (struct s_145a8c1f0_32 *)sub_141adcc20("cascadeshadows_classify", 0);
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_64 = a2;
    v2 = (struct s_1406eb740_0 *)sub_1406ebaa0(200, 4, 1, 0, 144, 0, 39, 0, a1->f0x10_64);
    a1->f0x10_64 = (uint64_t)v2;
    v3 = (struct s_1406eb740_2 *)a1->f0x18_64;
    *(uint64_u *)local_68 = 0xffffffff00000000;
    *(uint32_u *)&local_68[8] = 0;
    a1->f0x18_64 = sub_1406eb740(v2, local_68, v3);
    v4 = (struct s_1406eb740_0 *)sub_1406ebaa0(25, 8, 1, 0, 136, 0, 45, 0, a1->f0x38_64);
    a1->f0x38_64 = (uint64_t)v4;
    v5 = (struct s_1406eb740_2 *)a1->f0x40_64;
    *(uint64_u *)local_68 = 0xffffffff00000000;
    *(uint32_u *)&local_68[8] = 0;
    a1->f0x40_64 = sub_1406eb740(v4, local_68, v5);
    v6 = (struct s_1406eb740_0 *)a1->f0x38_64;
    v7 = (struct s_145a8c840_2 *)a1->f0x48_64;
    *(uint64_u *)local_68 = 0xffffffff00000000;
    *(uint32_u *)&local_68[8] = 0;
    a1->f0x48_64 = sub_145a8c840(v6, local_68, v7);
    v8 = ((*(uint32_u *)&g_1499fecfc + 15) >> 4) * ((*(uint32_u *)&g_1499fecf8 + 15) >> 4);
    v9 = v8 + 1023;
    v10 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)((int32_t)(v9 > -1 ? (uint32_t)v9 : v8 + 2046) >> 10), 100, 1, 0, 136, 0, 45, 0, a1->f0x50_64);
    a1->f0x50_64 = (uint64_t)v10;
    v11 = (struct s_1406eb740_2 *)a1->f0x58_64;
    *(uint64_u *)local_68 = 0xffffffff00000000;
    *(uint32_u *)&local_68[8] = 0;
    a1->f0x58_64 = sub_1406eb740(v10, local_68, v11);
    v12 = (struct s_1406eb740_0 *)a1->f0x50_64;
    v13 = (struct s_145a8c840_2 *)a1->f0x60_64;
    *(uint64_u *)local_68 = 0xffffffff00000000;
    *(uint32_u *)&local_68[8] = 0;
    v14 = (struct s_145a8c840_2 *)sub_145a8c840(v12, local_68, v13);
    v15 = v8 + 63;
    a1->f0x60_64 = (uint64_t)v14;
    v16 = (struct s_1406eb740_0 *)sub_1406ebaa0((v15 > -1 ? (uint32_t)v15 : v8 + 126) >> 6 << 8, 4, 1, 0, 136, 0, 255, 42, a1->f0x20_64);
    a1->f0x20_64 = (uint64_t)v16;
    v17 = (struct s_1406eb740_2 *)a1->f0x28_64;
    *(uint64_u *)local_68 = 0xffffffff00000000;
    *(uint32_u *)&local_68[8] = 0;
    a1->f0x28_64 = sub_1406eb740(v16, local_68, v17);
    v18 = (struct s_1406eb740_0 *)a1->f0x20_64;
    v19 = (struct s_145a8c840_2 *)a1->f0x30_64;
    *(uint64_u *)local_68 = 0xffffffff00000000;
    *(uint32_u *)&local_68[8] = 0;
    a1->f0x30_64 = sub_145a8c840(v18, local_68, v19);
    a1->f0x6a_16 = (uint16_t)sub_1408e8930(0x7bbda276, 1);
    a1->f0x6c_16 = (uint16_t)sub_1408e8930(0x5414ef43, 0);
    a1->f0x68_16 = (uint16_t)sub_1408e8930(0x22633c, 1);
    a1->f0x6e_16 = (uint16_t)sub_1408e8930(0xd539ce53, 1);
    a1->f0xaa_16 = (uint16_t)sub_1408e8930(0x5d608f34, 0);
    a1->f0x70_16 = (uint16_t)sub_1408e8930(0xdbf63774, 1);
    a1->f0x74_16 = (uint16_t)sub_1408e8930(0x11654da0, 1);
    a1->f0x76_16 = (uint16_t)sub_1408e8930(0x7b411984, 1);
    a1->f0x8a_16 = (uint16_t)sub_1408e8930(0x1a24a439, 0);
    a1->f0x8c_16 = (uint16_t)sub_1408e8930(0x164d0223, 0);
    a1->f0x94_16 = (uint16_t)sub_1408e8930(0xd9865c25, 0);
    a1->f0x96_16 = (uint16_t)sub_1408e8930(0x84dc94b9, 0);
    a1->f0x98_16 = (uint16_t)sub_1408e8930(0xf807710a, 0);
    a1->f0x9a_16 = (uint16_t)sub_1408e8930(0xccde6f6c, 0);
    a1->f0x7c_16 = (uint16_t)sub_1408e8930(0x58cd9863, 1);
    a1->f0x7e_16 = (uint16_t)sub_1408e8930(0xb6b5539d, 1);
    a1->f0x80_16 = (uint16_t)sub_1408e8930(0x8b205622, 1);
    a1->f0x82_16 = (uint16_t)sub_1408e8930(0xf1b1f44e, 1);
    a1->f0x72_16 = (uint16_t)sub_1408e8930(0xc60da90e, 1);
    a1->f0x9c_16 = (uint16_t)sub_1408e8930(0x7fe58838, 1);
    v20 = v1->f0xcf8_16;
    a1->f0x86_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v20, 0x7a6b1cb5);
    a1->f0x87_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v20, 0x2932a19);
    a1->f0x88_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v20, 0xaab998f6);
    a1->f0x89_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v20, 0x5ff677e1);
    a1->f0x84_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v20, 0x61857099);
    a1->f0x9e_16 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x37f2f968, 3, 153);
    a1->f0xa0_16 = (uint16_t)sub_1408e8930(0xaf7035, 3);
    a1->f0x78_16 = (uint16_t)sub_1408e8930(0xd21dc24e, 1);
    a1->f0x7a_16 = (uint16_t)sub_1408e8930(0x99822a87, 1);
    v21 = (struct s_145a8c1f0_33 *)local_78;
    a1->f0x85_8 = (uint8_t)sub_144f28cd0(v21->f0xc80_64, v21->f0xcf8_16, 0xeb47ba1);
    a1->f0x8e_16 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xcd7f345e, 0, 161);
    a1->f0x90_16 = (uint16_t)sub_1408e8930(0xcc183bb5, 0);
    a1->f0x92_16 = (uint16_t)sub_1408e8930(0xc3b7b49c, 0);
    a1->f0xa2_16 = (uint16_t)sub_1408e8930(0x482bfeaf, 3);
    a1->f0xa4_16 = (uint16_t)sub_1408e8930(0x277a0a74, 0);
    a1->f0xa8_16 = (uint16_t)sub_1408e8930(0xe34dd70e, 0);
    a1->f0xac_16 = (uint16_t)sub_1408e8930(0x7db0a16b, 0);
    a1->f0xae_16 = (uint16_t)sub_1408e8930(0x8360b569, 0);
    *(ptr_u *)local_68 = &local_6c;
    local_6c = 0x3f800000;
    *(uint64_u *)&local_68[8] = 4;
    *(uint128_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[29] = 0;
    v22 = (struct s_141d40f90_0 *)sub_144f97130(120);
    sub_141c86e30(v22);
    *(v256_u *)((void *)v22 + 88) = v256(0, 0, 0, 0);
    a1->f0xb0_64 = (uint64_t)v22;
    sub_141d40f90(v22, 2, 1, 4, 2, local_68, 2, 255, 41, 0);
    a1->f0xc8_32 = (uint32_t)sub_145a8c820(6);
    a1->f0xcc_32 = (uint32_t)sub_145a8c820(7);
    a1->f0xd0_32 = (uint32_t)sub_145a8c820(8);
    a1->f0xd4_32 = (uint32_t)sub_145a8c820(1);
    a1->f0xd8_32 = (uint32_t)sub_145a8c820(0);
    return;
}

float sub_145a8c820(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 7), 0)) {
        return 1.0f;
    }
    return *(float_u *)(g_1463def98 + ((uint64_t)a1 << 2));
}
