#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/BlurFilters.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141cb65a0(struct s_141cb65a0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5, v16, v17, v18, v19;
    uint8_t v3;
    struct s_141cb65a0_32 *v6, *v9, *v11, *v13;
    uint16_t v7, v8, v10, v12, v14, v15;
    int32_t v20;
    uint32_t local_b8;
    uint8_t local_b0;
    uint8_t local_a8;
    uint8_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90;
    uint8_t local_88[24];
    uint8_t local_68[37];
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_68 = 0xdce0dcd2dfcbd5d8;
    *(uint64_u *)&local_68[8] = 0xe9dbd9d5dbe5a0aa;
    *(uint64_u *)&local_68[13] = 0x7cadf0a8ebe9dbd9;
    *(uint8_t *)&local_68[21] = 1;
    v2 = 0;
    v3 = 152;
    do {
        v4 = (uint64_t)local_38 + v2;
        *(uint8_t *)(v4 - 26) = *(uint8_t *)(v4 - 48) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, &local_68[22]);
    if (*(uint8_t *)&local_68[21] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_38 + v5 - 5) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    a1->f0x0_64 = sub_141adcc20("BlurFilters", 0);
    sub_140704900(sub_140643cd0());
    v6 = (struct s_141cb65a0_32 *)a1->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    a1->f0x1a6_16 = (uint16_t)sub_1408e8930(0xca9160ac, 0);
    a1->f0x1a8_16 = (uint16_t)sub_1408e8930(0xe3738bb, 0);
    a1->f0x1aa_16 = (uint16_t)sub_1408e8930(0xb91f838f, 0);
    a1->f0x1ac_16 = (uint16_t)sub_1408e8930(0xace3726d, 0);
    a1->f0x1ae_16 = (uint16_t)sub_1408e8930(0x869956da, 1);
    a1->f0x1a4_16 = (uint16_t)sub_1408e8930(0xea2c7fd4, 0);
    a1->f0x1b0_16 = (uint16_t)sub_1408e8930(0x97539ddb, 0);
    a1->f0x1b2_16 = (uint16_t)sub_1408e8930(0xc22b4dd, 3);
    a1->f0x1b4_16 = (uint16_t)sub_1408e8930(0x39c1323b, 3);
    a1->f0x1b6_16 = (uint16_t)sub_1408e8930(0xb211e8eb, 0);
    a1->f0x1b8_16 = (uint16_t)sub_1408e8930(0xe201c5a3, 0);
    a1->f0x18_32 = 0xc5eff7db;
    v7 = v6->f0xcf8_16;
    a1->f0x14_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xc5eff7db);
    a1->f0x48_32 = 0x9ae23398;
    a1->f0x44_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x9ae23398);
    a1->f0x50_32 = 0x12c2bf49;
    a1->f0x4c_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x12c2bf49);
    a1->f0x58_32 = 0x11e04bce;
    a1->f0x54_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x11e04bce);
    a1->f0x60_32 = 0x66541dc4;
    a1->f0x5c_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x66541dc4);
    a1->f0x20_32 = 0x25f63b35;
    a1->f0x1c_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x25f63b35);
    a1->f0x68_32 = 0xda1be5da;
    a1->f0x64_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xda1be5da);
    a1->f0x10_32 = 0;
    a1->f0xc_8 = 255;
    a1->f0x38_32 = 0x63a88a97;
    v8 = v6->f0xcf8_16;
    a1->f0x34_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v8, 0x63a88a97);
    a1->f0x40_32 = 0x741a91b8;
    a1->f0x3c_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v8, 0x741a91b8);
    a1->f0x70_32 = 0x2ceac903;
    a1->f0x6c_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v8, 0x2ceac903);
    a1->f0x78_32 = 0x1d7c2bfa;
    a1->f0x74_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v8, 0x1d7c2bfa);
    a1->f0x80_32 = 0x7cac15f7;
    v9 = (struct s_141cb65a0_32 *)a1->f0x0_64;
    v10 = v9->f0xcf8_16;
    a1->f0x7c_8 = (uint8_t)sub_144f28cd0(v9->f0xc80_64, v10, 0x7cac15f7);
    a1->f0x88_32 = 0x82080ded;
    a1->f0x84_8 = (uint8_t)sub_144f28cd0(v9->f0xc80_64, v10, 0x82080ded);
    a1->f0x90_32 = 0xf80d1875;
    a1->f0x8c_8 = (uint8_t)sub_144f28cd0(v9->f0xc80_64, v10, 0xf80d1875);
    a1->f0x98_32 = 0x81751f67;
    a1->f0x94_8 = (uint8_t)sub_144f28cd0(v9->f0xc80_64, v10, 0x81751f67);
    a1->f0xa0_32 = 0xeeb23c62;
    a1->f0x9c_8 = (uint8_t)sub_144f28cd0(v9->f0xc80_64, v10, 0xeeb23c62);
    a1->f0xa8_32 = 0x411b93c3;
    a1->f0xa4_8 = (uint8_t)sub_144f28cd0(v9->f0xc80_64, v10, 0x411b93c3);
    a1->f0xb0_32 = 0xc4d2221d;
    a1->f0xac_8 = (uint8_t)sub_144f28cd0(v9->f0xc80_64, v10, 0xc4d2221d);
    a1->f0xb8_32 = 0x9081a34;
    a1->f0xb4_8 = (uint8_t)sub_144f28cd0(v9->f0xc80_64, v10, 0x9081a34);
    a1->f0xc0_32 = 0xc229eb4;
    a1->f0xbc_8 = (uint8_t)sub_144f28cd0(v9->f0xc80_64, v10, 0xc229eb4);
    a1->f0xc8_32 = 0xd47468c4;
    a1->f0xc4_8 = (uint8_t)sub_144f28cd0(v9->f0xc80_64, v10, 0xd47468c4);
    a1->f0xd0_32 = 0x9de3631c;
    a1->f0xcc_8 = (uint8_t)sub_144f28cd0(v9->f0xc80_64, v10, 0x9de3631c);
    a1->f0xd8_32 = 0x6bb28242;
    a1->f0xd4_8 = (uint8_t)sub_144f28cd0(v9->f0xc80_64, v10, 0x6bb28242);
    a1->f0xe0_32 = 0x198da8a0;
    a1->f0xdc_8 = (uint8_t)sub_144f28cd0(v9->f0xc80_64, v10, 0x198da8a0);
    a1->f0xe8_32 = 0xc5f9be06;
    a1->f0xe4_8 = (uint8_t)sub_144f28cd0(v9->f0xc80_64, v10, 0xc5f9be06);
    a1->f0xf0_32 = 0xc2aa9187;
    a1->f0xec_8 = (uint8_t)sub_144f28cd0(v9->f0xc80_64, v10, 0xc2aa9187);
    a1->f0xf8_32 = 0xadcaefc6;
    a1->f0xf4_8 = (uint8_t)sub_144f28cd0(v9->f0xc80_64, v10, 0xadcaefc6);
    a1->f0x100_32 = 0xa921aba6;
    v11 = (struct s_141cb65a0_32 *)a1->f0x0_64;
    v12 = v11->f0xcf8_16;
    a1->f0xfc_8 = (uint8_t)sub_144f28cd0(v11->f0xc80_64, v12, 0xa921aba6);
    a1->f0x108_32 = 0x26b48b00;
    a1->f0x104_8 = (uint8_t)sub_144f28cd0(v11->f0xc80_64, v12, 0x26b48b00);
    a1->f0x110_32 = 0x5d3d06f;
    a1->f0x10c_8 = (uint8_t)sub_144f28cd0(v11->f0xc80_64, v12, 0x5d3d06f);
    a1->f0x118_32 = 0x5681ea7;
    a1->f0x114_8 = (uint8_t)sub_144f28cd0(v11->f0xc80_64, v12, 0x5681ea7);
    a1->f0x120_32 = 0xe87dc549;
    a1->f0x11c_8 = (uint8_t)sub_144f28cd0(v11->f0xc80_64, v12, 0xe87dc549);
    a1->f0x160_32 = 0xf6ea5d64;
    a1->f0x15c_8 = (uint8_t)sub_144f28cd0(v11->f0xc80_64, v12, 0xf6ea5d64);
    a1->f0x128_32 = 0xb33bc983;
    a1->f0x124_8 = (uint8_t)sub_144f28cd0(v11->f0xc80_64, v12, 0xb33bc983);
    a1->f0x168_32 = 0xe7f64f14;
    a1->f0x164_8 = (uint8_t)sub_144f28cd0(v11->f0xc80_64, v12, 0xe7f64f14);
    a1->f0x130_32 = 0x83deda3d;
    a1->f0x12c_8 = (uint8_t)sub_144f28cd0(v11->f0xc80_64, v12, 0x83deda3d);
    a1->f0x170_32 = 0x1140d744;
    a1->f0x16c_8 = (uint8_t)sub_144f28cd0(v11->f0xc80_64, v12, 0x1140d744);
    a1->f0x138_32 = 0xc5878221;
    a1->f0x134_8 = (uint8_t)sub_144f28cd0(v11->f0xc80_64, v12, 0xc5878221);
    a1->f0x178_32 = 0xeaf077bf;
    a1->f0x174_8 = (uint8_t)sub_144f28cd0(v11->f0xc80_64, v12, 0xeaf077bf);
    a1->f0x140_32 = 0x2d0a9208;
    a1->f0x13c_8 = (uint8_t)sub_144f28cd0(v11->f0xc80_64, v12, 0x2d0a9208);
    a1->f0x148_32 = 0x3ff9a45b;
    a1->f0x144_8 = (uint8_t)sub_144f28cd0(v11->f0xc80_64, v12, 0x3ff9a45b);
    a1->f0x150_32 = 0x3ca37e6a;
    a1->f0x14c_8 = (uint8_t)sub_144f28cd0(v11->f0xc80_64, v12, 0x3ca37e6a);
    a1->f0x158_32 = 0xc34fa52d;
    a1->f0x154_8 = (uint8_t)sub_144f28cd0(v11->f0xc80_64, v12, 0xc34fa52d);
    a1->f0x28_32 = 0x9dd41fa1;
    v13 = (struct s_141cb65a0_32 *)a1->f0x0_64;
    v14 = v13->f0xcf8_16;
    a1->f0x24_8 = (uint8_t)sub_144f28cd0(v13->f0xc80_64, v14, 0x9dd41fa1);
    a1->f0x180_32 = 0x7add652;
    a1->f0x17c_8 = (uint8_t)sub_144f28cd0(v13->f0xc80_64, v14, 0x7add652);
    a1->f0x30_32 = 0;
    a1->f0x2c_8 = 255;
    a1->f0x188_32 = 0xc4f446d;
    v15 = v13->f0xcf8_16;
    a1->f0x184_8 = (uint8_t)sub_144f28cd0(v13->f0xc80_64, v15, 0xc4f446d);
    a1->f0x190_32 = 0xcecaa54f;
    a1->f0x18c_8 = (uint8_t)sub_144f28cd0(v13->f0xc80_64, v15, 0xcecaa54f);
    a1->f0x198_32 = 0x901ee1a7;
    a1->f0x194_8 = (uint8_t)sub_144f28cd0(v13->f0xc80_64, v15, 0x901ee1a7);
    a1->f0x1a0_32 = 0x17dac44c;
    a1->f0x19c_8 = (uint8_t)sub_144f28cd0(v13->f0xc80_64, v15, 0x17dac44c);
    v16 = a1->f0x1d0_64;
    if (v16 == 0) {
        __chkstk();
        *(uint64_u *)&local_68[29] = 0;
        *(uint128_u *)&local_68[16] = 0;
        *(ptr_u *)local_68 = local_88;
        *(uint64_u *)&local_68[8] = 32;
        a1->f0x1c0_64 = sub_140ad0ad0(1, 32, 1, local_68, 8, 0, 45, 0, 0);
        *(uint64_u *)local_98 = 0;
        local_a0 = 0;
        local_a8 = 45;
        local_b0 = 0;
        local_b8 = 8;
        v17 = 1;
        v18 = 32;
        v19 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        *(uint128_u *)&local_68[16] = 0;
        *(uint64_u *)&local_68[29] = 0;
        v20 = a1->f0x29c_32;
        *(uint64_u *)&local_68[8] = (int64_t)v20 << 3;
        *(uint64_u *)local_68 = v16;
        a1->f0x1c0_64 = sub_140ad0ad0((uint32_t)v20, 8, 0, local_68, 8, 0, 45, 0, 0);
        *(uint64_u *)&local_68[8] = 196;
        *(ptr_u *)local_68 = (void *)a1 + 472;
        *(uint64_u *)&local_88[16] = 0;
        *(uint8_t *)&local_88[8] = 0;
        *(uint8_t *)local_88 = 45;
        local_90 = 0;
        *(uint32_u *)local_98 = 8;
        v17 = 49;
        v18 = 4;
        v19 = 0;
    }
    a1->f0x1c8_64 = sub_140ad0ad0(v17, v18, v19, local_68, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    return;
}
