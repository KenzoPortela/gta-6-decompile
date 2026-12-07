#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8dce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_141f8dce0(struct s_141f8dce0_0 *a1)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    struct s_141f8dce0_32 *v6;
    uint16_t v7;
    uint8_t local_68[54];
    uint8_t local_32[26];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_68[32] = 0xdce0dcd2dfcbd5d8;
    *(uint64_u *)&local_68[40] = 0xe9dbd9d5dbe5a0aa;
    *(uint64_u *)&local_68[45] = 0x7cadf0a8ebe9dbd9;
    *(uint8_t *)&local_68[53] = 1;
    v2 = 0;
    v3 = 152;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_32);
    if (*(uint8_t *)&local_68[53] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_68 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    a1->f0x98b0_64 = sub_141adcc20("postfx_lut", 0);
    sub_140704900(sub_140643cd0());
    v6 = (struct s_141f8dce0_32 *)a1->f0x98b0_64;
    v7 = v6->f0xcf8_16;
    a1->f0x98b8_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xe311681d);
    a1->f0x98b9_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xb50bcdac);
    a1->f0x98ba_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xccad68d7);
    a1->f0x98bb_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x2698fa32);
    a1->f0x98bc_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xf535fade);
    a1->f0x98bd_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x86bdd059);
    a1->f0x98be_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xc95f4b21);
    a1->f0x98bf_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x71a57c47);
    a1->f0x98c0_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xf7ab9274);
    a1->f0x98c1_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xdb66cc5f);
    a1->f0x98c2_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xd1b66146);
    a1->f0x98c3_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x885d330e);
    a1->f0x98c4_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xb11e6ca8);
    a1->f0x98cb_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xfa48cc28);
    a1->f0x98cc_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x20e89a31);
    a1->f0x98cd_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xb5a1e3f4);
    a1->f0x98c5_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xfb63f763);
    a1->f0x98c6_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xf44e35af);
    a1->f0x98c7_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xa64dfd93);
    a1->f0x98c8_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xa1533e32);
    a1->f0x98c9_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xe47ba4f3);
    a1->f0x98ca_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xa6657f3c);
    a1->f0x98ce_16 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x11682b79, 0, 60);
    a1->f0x98d0_16 = (uint16_t)sub_1408e8930(0x2391cfcc, 0);
    a1->f0x98d2_16 = (uint16_t)sub_1408e8930(0xb321f09, 0);
    a1->f0x98d4_16 = (uint16_t)sub_1408e8930(0x13f83095, 0);
    a1->f0x98d6_16 = (uint16_t)sub_1408e8930(0x5dbc4420, 0);
    a1->f0x98d8_16 = (uint16_t)sub_1408e8930(0x789b79de, 0);
    a1->f0x98da_16 = (uint16_t)sub_1408e8930(0x409789d7, 0);
    a1->f0x98dc_16 = (uint16_t)sub_1408e8930(0x52592d5a, 0);
    a1->f0x98de_16 = (uint16_t)sub_1408e8930(0x9715b6d2, 0);
    a1->f0x98e0_16 = (uint16_t)sub_1408e8930(0xb0d4ea50, 0);
    a1->f0x98e2_16 = (uint16_t)sub_1408e8930(0xf8f6aab9, 0);
    a1->f0x98e4_16 = (uint16_t)sub_1408e8930(0xb2399d40, 0);
    a1->f0x98e6_16 = (uint16_t)sub_1408e8930(0x146d61a6, 0);
    a1->f0x98e8_16 = (uint16_t)sub_1408e8930(0xcdc7545b, 0);
    a1->f0x98ea_16 = (uint16_t)sub_1408e8930(0xc01138ef, 0);
    a1->f0x98ec_16 = (uint16_t)sub_1408e8930(0x793e2b4a, 0);
    a1->f0x991e_16 = (uint16_t)sub_1408e8930(0xed585ec5, 1);
    a1->f0x9916_16 = (uint16_t)sub_1408e8930(0xf3b6cac3, 0);
    a1->f0x9918_16 = (uint16_t)sub_1408e8930(0x5e9ff485, 0);
    a1->f0x991a_16 = (uint16_t)sub_1408e8930(0xd977a97e, 0);
    a1->f0x9920_16 = (uint16_t)sub_1408e8930(0xd832d05, 3);
    a1->f0x9922_16 = (uint16_t)sub_1408e8930(0x5be2f9b6, 3);
    a1->f0x9924_16 = (uint16_t)sub_1408e8930(0x3f9a06d2, 3);
    a1->f0x9926_16 = (uint16_t)sub_1408e8930(0xe5f44acb, 3);
    return;
}
