#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b8cf0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9300.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_1412b8cf0(struct s_1412b8cf0_0 *a1)
{
    struct s_1412b8cf0_32 *v1, *v12;
    struct s_140715f40_0 *v2;
    uint64_t v3, v5, v6, v9;
    uint8_t v4, v10;
    uint16_t v7, v11, v13, v14;
    void *v8;
    struct s_1406eb740_0 *v15;
    struct s_1406eb740_2 *v16;
    uint8_t local_128[80];
    uint8_t local_d8[37];
    uint8_t local_a4[12];
    uint128_t local_98;
    uint8_t local_84[24];
    uint8_t local_6c[36];

    v1 = (struct s_1412b8cf0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = (struct s_140715f40_0 *)sub_140643cd0();
        *(uint64_u *)local_d8 = 0xbabebab0bda9b3b6;
        *(uint64_u *)&local_d8[8] = 0xc7b9b7b3b9c37e88;
        *(uint64_u *)&local_d8[13] = 0x5a8bce86c9c7b9b7;
        *(uint8_t *)&local_d8[21] = 1;
        v3 = 0;
        v4 = 186;
        do {
            v5 = (uint64_t)local_128 + v3;
            *(uint8_t *)(v5 + 102) = *(uint8_t *)(v5 + 80) + v4;
            v3 = v3 + 1;
            v4 = v4 - 1;
        } while (v3 != 21);
        sub_140715f40(v2, &local_d8[22]);
        if (*(uint8_t *)&local_d8[21] == 1) {
            v6 = 0xffffffffffffffeb;
            do {
                *(uint8_t *)(local_128 + v6 + 123) = 0;
                v6 = v6 + 1;
            } while (v6 != 0);
        }
        a1->f0x0_64 = sub_141adcc20("postfx_footage", 0);
        sub_140704900(sub_140643cd0());
        v1 = (struct s_1412b8cf0_32 *)a1->f0x0_64;
    }
    v7 = v1->f0xcf8_16;
    v8 = (void *)&g_1461ffdc0;
    v9 = 0;
    do {
        v10 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, *(uint32_u *)v8);
        *(uint8_t *)((void *)a1 + v9 + 8) = v10;
        if ((uint32_t)v9 == 28) {
            a1->f0x26_8 = v10;
        } else if ((uint32_t)v9 == 27) {
            a1->f0x25_8 = v10;
        }
        v8 = v8 + 4;
        v9 = v9 + 1;
    } while (v9 != 29);
    a1->f0x8_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0x4f485502);
    a1->f0x9_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0xcf17aa95);
    a1->f0xa_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0x3dd2b17f);
    a1->f0xb_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0x9110bac4);
    a1->f0xc_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0x822a00e5);
    a1->f0xd_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0xf6fd4802);
    a1->f0xe_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0x10035e33);
    a1->f0xf_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0x85e826de);
    a1->f0x10_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0x207a08bb);
    a1->f0x11_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0x86ebedae);
    a1->f0x12_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0x3ce04d4f);
    a1->f0x13_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0x25e5d71e);
    a1->f0x14_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0x383bea5e);
    a1->f0x15_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0xcfac6ffb);
    a1->f0x16_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0xf6348948);
    a1->f0x17_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0xadb1512c);
    a1->f0x18_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0xa5c5c674);
    a1->f0x19_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0xaf7be288);
    a1->f0x1a_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0xe7d905b0);
    a1->f0x1b_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0x1101a695);
    a1->f0x1c_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0x8c07fc68);
    a1->f0x1d_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0x4e302ebb);
    a1->f0x1e_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0xb1d0fd24);
    a1->f0x1f_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0xe49649f1);
    a1->f0x20_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v7, 0x19ce1201);
    v11 = v1->f0xcf8_16;
    a1->f0x21_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v11, 0xe953fd29);
    a1->f0x22_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v11, 0xb4157932);
    v12 = (struct s_1412b8cf0_32 *)a1->f0x0_64;
    v13 = v12->f0xcf8_16;
    a1->f0x23_8 = (uint8_t)sub_144f28cd0(v12->f0xc80_64, v13, 0xf4d391c1);
    a1->f0x24_8 = (uint8_t)sub_144f28cd0(v12->f0xc80_64, v13, 0x4531c81a);
    a1->f0x28_16 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x9321d753, 3, 26);
    a1->f0x2a_16 = (uint16_t)sub_1408e8930(0x26a488cb, 0);
    a1->f0x2c_16 = (uint16_t)sub_1408e8930(0xc4e24509, 0);
    a1->f0x2e_16 = (uint16_t)sub_1408e8930(0x364e0248, 0);
    a1->f0x30_16 = (uint16_t)sub_1408e8930(0x9301fb89, 0);
    a1->f0x32_16 = (uint16_t)sub_1408e8930(0x40eae527, 0);
    a1->f0x34_16 = (uint16_t)sub_1408e8930(0x36954568, 0);
    a1->f0x36_16 = (uint16_t)sub_1408e8930(0x5efe5c38, 0);
    a1->f0x38_16 = (uint16_t)sub_1408e8930(0xc185fc5f, 0);
    a1->f0x3a_16 = (uint16_t)sub_1408e8930(0xa61a98fc, 0);
    a1->f0x3c_16 = (uint16_t)sub_1408e8930(0xe3738bb, 0);
    a1->f0x3e_16 = (uint16_t)sub_1408e8930(0x6ac62e04, 0);
    *(uint64_u *)&local_84[1] = 0x10101ffff000201;
    *(uint32_u *)&local_84[9] = 0x1010108;
    *(uint8_t *)&local_84[13] = 8;
    *(uint64_u *)&local_84[14] = 0;
    *(uint16_u *)&local_84[22] = 257;
    *(uint8_t *)local_84 = 0;
    a1->f0x44_16 = (uint16_t)sub_1411bc610(local_84);
    *(uint32_u *)local_84 = 0x70001;
    a1->f0x46_16 = (uint16_t)sub_1411bc610(local_84);
    *(uint64_u *)local_6c = 0x1010100;
    *(uint32_u *)&local_6c[8] = 0x150101;
    *(uint128_u *)&local_6c[12] = 0;
    *(uint64_u *)&local_6c[28] = 0x4140000000000000;
    a1->f0x48_32 = (uint32_t)sub_1412b9300(local_6c);
    *(uint8_t *)&local_6c[3] = 2;
    *(uint16_u *)&local_6c[1] = 514;
    a1->f0x4c_32 = (uint32_t)sub_1412b9300(local_6c);
    *(uint8_t *)&local_6c[3] = 3;
    *(uint16_u *)&local_6c[1] = 771;
    a1->f0x50_32 = (uint32_t)sub_1412b9300(local_6c);
    *(uint8_t *)&local_6c[3] = 4;
    *(uint16_u *)&local_6c[1] = 1028;
    *(uint64_u *)&local_6c[12] = 0;
    *(uint64_u *)&local_6c[20] = 0x3f80000000000000;
    a1->f0x54_32 = (uint32_t)sub_1412b9300(local_6c);
    *(uint8_t *)&local_6c[3] = 4;
    *(uint16_u *)&local_6c[1] = 1028;
    *(uint64_u *)&local_6c[12] = 0x3f8000003f800000;
    *(uint64_u *)&local_6c[20] = 0x3f8000003f800000;
    a1->f0x58_32 = (uint32_t)sub_1412b9300(local_6c);
    if (a1->f0x60_64 == 0) {
        *(ptr_u *)local_d8 = &local_98;
        *(uint64_u *)&local_d8[8] = 16;
        *(uint128_u *)&local_d8[16] = 0;
        local_98 = 0;
        *(uint64_u *)&local_d8[29] = 0;
        v14 = (uint32_t)sub_144d9f3c0(42) >> 3;
        v15 = (struct s_1406eb740_0 *)sub_1406ebaa0(4, v14, 1, local_d8, 136, 0, 255, 42, 0);
        a1->f0x60_64 = (uint64_t)v15;
        v16 = (struct s_1406eb740_2 *)a1->f0x68_64;
        *(uint64_u *)local_a4 = 0xffffffff00000000;
        *(uint32_u *)&local_a4[8] = 0;
        a1->f0x68_64 = sub_1406eb740(v15, local_a4, v16);
    }
    return;
}
