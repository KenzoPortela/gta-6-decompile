#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/avgLuminanceCompute.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141467660.h"
#include "americas/src/sub_story/game/renderer/renderer_1416471a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

uint64_t sub_141dc9460(struct s_141dc9460_0 *a1, uint8_t a2)
{
    uint8_t v1, v2, v26, v29;
    struct class_1461e0498 *v3, *v4;
    v256_t v5, v6;
    struct class_1461e0498 *v7, *v8;
    struct class_1461e0498 *v9, *v10;
    struct s_1406eb740_0 *v11;
    struct s_1406eb740_2 *v12;
    struct s_1406eb740_0 *v13;
    struct s_1406eb740_2 *v14;
    uint16_t v15, v18;
    struct s_1406eb740_0 *v16;
    struct s_1406eb740_2 *v17;
    struct s_1406eb740_0 *v19;
    struct s_1406eb740_2 *v20;
    struct class_1461e0498 *v21, *v22;
    struct s_1406eb740_0 *v23;
    struct s_1406eb740_2 *v24, *v25;
    struct s_140715f40_0 *v27;
    uint64_t v28, v30, v31;
    struct s_141dc9460_32 *v32;
    uint8_t local_668[82];
    uint8_t local_616[14];
    uint8_t local_608[22];
    uint8_t local_5f2[26];
    uint8_t local_5d8[37];
    uint8_t local_5b0[37];
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint8_t local_540[37];
    uint8_t local_518[64];
    uint8_t local_4d0[37];
    uint8_t local_4a8[37];
    uint8_t local_480[37];
    uint8_t local_458[16];

    *(uint8_t *)&local_668[81] = a2;
    *(ptr_u *)local_5b0 = &local_558;
    *(uint64_u *)&local_5b0[8] = 16;
    *(uint128_u *)&local_5b0[16] = 0;
    local_558 = 0;
    *(uint64_u *)&local_5b0[29] = 0;
    sub_14501f4a0(local_616, 2, 0, 0, 1, 0, 255, 1, 1);
    v1 = *(uint8_t *)&local_616[13];
    *(uint128_t *)local_458 = 0;
    v2 = v1 | 0x10;
    *(uint8_t *)&local_616[13] = v2;
    *(uint32_u *)local_616 = 0x10005;
    v3 = (struct class_1461e0498 *)a1->f0x28_64;
    *(uint64_u *)local_518 = 0;
    v4 = (struct class_1461e0498 *)sub_141647940(0, local_518, v3, local_616, local_458, 0, 392, 0);
    if (v4 != NULL) {
        a1->f0x30_64 = sub_1416471a0(v4, a1->f0x30_64);
    }
    v5 = *(v256_u *)&g_1462feca0;
    v6 = *(v256_u *)&g_1462fec80;
    a1->f0x28_64 = (uint64_t)v4;
    *(uint128_t *)local_458 = 0;
    *(uint8_t *)&local_616[7] = 2;
    *(uint32_u *)local_616 = 0x20002;
    *(ptr_u *)local_480 = local_518;
    *(uint64_u *)&local_480[8] = 64;
    *(uint128_u *)&local_480[16] = 0;
    *(uint8_t *)&local_616[13] = v2;
    *(uint64_u *)&local_480[29] = 0;
    *(v256_u *)&local_518[32] = v5;
    *(v256_u *)local_518 = v6;
    v7 = (struct class_1461e0498 *)a1->f0x8_64;
    *(uint64_u *)local_608 = 0;
    v8 = (struct class_1461e0498 *)sub_141647940(0, local_608, v7, local_616, local_458, local_480, 392, 0);
    if (v8 != NULL) {
        a1->f0x18_64 = sub_1416471a0(v8, a1->f0x18_64);
    }
    a1->f0x8_64 = (uint64_t)v8;
    *(uint128_t *)local_458 = 0;
    v9 = (struct class_1461e0498 *)a1->f0x10_64;
    *(uint64_u *)local_608 = 0;
    v10 = (struct class_1461e0498 *)sub_141647940(0, local_608, v9, local_616, local_458, local_480, 392, 0);
    if (v10 != NULL) {
        a1->f0x20_64 = sub_1416471a0(v10, a1->f0x20_64);
    }
    a1->f0x10_64 = (uint64_t)v10;
    *(uint8_t *)&local_616[13] = v2;
    *(uint8_t *)&g_147b95770 = 1;
    *(uint32_u *)local_616 = 0x10001;
    *(ptr_u *)local_4a8 = &local_568;
    *(uint64_u *)&local_4a8[8] = 16;
    *(uint128_u *)&local_4a8[16] = 0;
    local_568 = 0;
    *(uint64_u *)&local_4a8[29] = 0;
    v11 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, 16, 1, local_4a8, 392, 0, 45, 0, 0);
    a1->f0x38_64 = (uint64_t)v11;
    v12 = (struct s_1406eb740_2 *)a1->f0x48_64;
    *(uint64_u *)local_458 = 0xffffffff00000000;
    *(uint32_u *)&local_458[8] = 0;
    a1->f0x48_64 = sub_1406eb740(v11, local_458, v12);
    v13 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, 16, 1, local_4a8, 392, 0, 45, 0, 0);
    a1->f0x40_64 = (uint64_t)v13;
    v14 = (struct s_1406eb740_2 *)a1->f0x50_64;
    *(uint64_u *)local_458 = 0xffffffff00000000;
    *(uint32_u *)&local_458[8] = 0;
    a1->f0x50_64 = sub_1406eb740(v13, local_458, v14);
    *(ptr_u *)local_4d0 = &local_578;
    *(uint64_u *)&local_4d0[8] = 16;
    *(uint128_u *)&local_4d0[16] = 0;
    *(uint64_u *)&local_4d0[29] = 0;
    local_578 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0x58_64 = sub_140ad0ad0(1, 16, 0, local_4d0, 8, 0, 45, 0, 0);
    memset(local_458, 0, 1024);
    *(ptr_u *)local_5d8 = local_458;
    *(uint64_u *)&local_5d8[8] = 1024;
    *(uint128_u *)&local_5d8[16] = 0;
    *(uint64_u *)&local_5d8[29] = 0;
    if (a1->f0x60_64 == 0) {
        v15 = (uint32_t)sub_144d9f3c0(42) >> 3;
        v16 = (struct s_1406eb740_0 *)sub_1406ebaa0(256, v15, 1, local_5d8, 392, 0, 255, 42, 0);
        a1->f0x60_64 = (uint64_t)v16;
        v17 = (struct s_1406eb740_2 *)a1->f0x68_64;
        *(uint64_u *)local_608 = 0xffffffff00000000;
        *(uint32_u *)&local_608[8] = 0;
        a1->f0x68_64 = sub_1406eb740(v16, local_608, v17);
    }
    if (a1->f0x70_64 == 0) {
        v18 = (uint32_t)sub_144d9f3c0(42) >> 3;
        v19 = (struct s_1406eb740_0 *)sub_1406ebaa0(256, v18, 1, local_5d8, 392, 0, 255, 42, 0);
        a1->f0x70_64 = (uint64_t)v19;
        v20 = (struct s_1406eb740_2 *)a1->f0x78_64;
        *(uint64_u *)local_608 = 0xffffffff00000000;
        *(uint32_u *)&local_608[8] = 0;
        a1->f0x78_64 = sub_1406eb740(v19, local_608, v20);
    }
    *(uint128_t *)local_608 = 0;
    v21 = (struct class_1461e0498 *)a1->f0x80_64;
    *(uint64_u *)local_540 = 0;
    v22 = (struct class_1461e0498 *)sub_141647940(0, local_540, v21, local_616, local_608, local_5b0, 392, 0);
    if (v22 != NULL) {
        a1->f0x88_64 = sub_1416471a0(v22, a1->f0x88_64);
    }
    a1->f0x80_64 = (uint64_t)v22;
    *(ptr_u *)local_540 = &local_588;
    *(uint64_u *)&local_540[8] = 16;
    *(uint128_u *)&local_540[16] = 0;
    local_588 = 0;
    *(uint64_u *)&local_540[29] = 0;
    v23 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, 16, 1, local_540, 136, 0, 255, 2, a1->f0x210_64);
    a1->f0x210_64 = (uint64_t)v23;
    v24 = (struct s_1406eb740_2 *)a1->f0x218_64;
    *(uint64_u *)local_608 = 0xffffffff00000000;
    *(uint32_u *)&local_608[8] = 0;
    v25 = (struct s_1406eb740_2 *)sub_1406eb740(v23, local_608, v24);
    v26 = *(uint8_t *)&local_668[81];
    a1->f0x218_64 = (uint64_t)v25;
    if (v26 != 0) {
        return (uint64_t)v25;
    }
    v27 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_608 = 0x7579756b78646e71;
    *(uint64_u *)&local_608[8] = 0x8274726e747e3943;
    *(uint64_u *)&local_608[13] = 0x1546894184827472;
    *(uint8_t *)&local_608[21] = 1;
    v28 = 0;
    v29 = 255;
    do {
        v30 = (uint64_t)local_668 + v28;
        *(uint8_t *)(v30 + 118) = *(uint8_t *)(v30 + 96) + v29;
        v28 = v28 + 1;
        v29 = v29 - 1;
    } while (v28 != 21);
    sub_140715f40(v27, local_5f2);
    if (*(uint8_t *)&local_608[21] == 1) {
        v31 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_668 + v31 + 139) = 0;
            v31 = v31 + 1;
        } while (v31 != 0);
    }
    a1->f0x90_64 = sub_141adcc20("avgLuminanceCompute", 0);
    sub_140704900(sub_140643cd0());
    v32 = (struct s_141dc9460_32 *)a1->f0x90_64;
    a1->f0x98_8 = (uint8_t)sub_144f28cd0(v32->f0xc80_64, v32->f0xcf8_16, 0xb71584aa);
    a1->f0x0_16 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x39169f08, 3, 170);
    a1->f0xa4_16 = (uint16_t)sub_1408e8930(0x40d6cb7b, 0);
    a1->f0xa6_16 = (uint16_t)sub_1408e8930(0x37847962, 0);
    a1->f0x9c_16 = (uint16_t)sub_1408e8930(0x8cd7ea24, 0);
    a1->f0x9e_16 = (uint16_t)sub_1408e8930(0x1315d709, 0);
    a1->f0xa0_16 = (uint16_t)sub_1408e8930(0xf087ed7a, 0);
    a1->f0xa2_16 = (uint16_t)sub_1408e8930(0x1ff1115e, 0);
    a1->f0x9a_16 = (uint16_t)sub_1408e8930(0xe714702c, 0);
    a1->f0xa8_16 = (uint16_t)sub_1408e8930(0x26cb39d2, 0);
    a1->f0xca_16 = (uint16_t)sub_1408e8930(0x11483f04, 0);
    a1->f0xaa_16 = (uint16_t)sub_1408e8930(0x629cdec0, 1);
    a1->f0xac_16 = (uint16_t)sub_1408e8930(0x268b3496, 1);
    a1->f0xae_16 = (uint16_t)sub_1408e8930(0xe0125631, 1);
    a1->f0xb0_16 = (uint16_t)sub_1408e8930(0x8666a56, 1);
    a1->f0xb2_16 = (uint16_t)sub_1408e8930(0x7250c6b2, 1);
    a1->f0xb4_16 = (uint16_t)sub_1408e8930(0x5d73d00, 1);
    a1->f0xba_16 = (uint16_t)sub_1408e8930(0xa5fb442f, 1);
    a1->f0xc0_16 = (uint16_t)sub_1408e8930(0x13efa799, 0);
    a1->f0xc2_16 = (uint16_t)sub_1408e8930(0x8cd7178e, 0);
    a1->f0xc4_16 = (uint16_t)sub_1408e8930(0xf557f137, 0);
    a1->f0xc6_16 = (uint16_t)sub_1408e8930(0xc3c3552c, 0);
    a1->f0xc8_16 = (uint16_t)sub_1408e8930(0xe7eb5e33, 0);
    a1->f0xb6_16 = (uint16_t)sub_1408e8930(0xfd8f6af7, 1);
    a1->f0xb8_16 = (uint16_t)sub_1408e8930(0xe8027ebd, 1);
    a1->f0xbc_16 = (uint16_t)sub_1408e8930(0x4453e49c, 1);
    v25 = (struct s_1406eb740_2 *)sub_1408e8930(0xd43e2341, 1);
    a1->f0xbe_16 = (uint16_t)(uint64_t)v25;
    return (uint64_t)v25;
}
