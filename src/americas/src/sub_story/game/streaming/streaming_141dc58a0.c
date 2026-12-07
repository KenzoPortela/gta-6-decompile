#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc58a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1410755d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/audio/audio_142034720.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_141dc58a0(void)
{
    struct s_141dc58a0_32 *v1;
    uint16_t v2, v6;
    void *v3;
    uint64_t v4, v5, v8, v9, v11, v14, v16, v18, v19, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38,
        v40;
    uint8_t v7, v15;
    v256_t v10, v12, v13;
    struct s_141dc58a0_33 *v17;
    struct s_141dc58a0_34 *v21;
    struct s_141dc58a0_35 *v23;
    struct s_141dc58a0_36 *v25;
    struct s_141dc58a0_37 *v27;
    struct s_141dc58a0_38 *v29;
    struct s_141dc58a0_39 *v31;
    struct s_141dc58a0_40 *v33;
    struct s_141dc58a0_41 *v35;
    struct s_141dc58a0_42 *v37;
    struct s_141dc58a0_43 *v39;
    struct s_141dc58a0_44 *v41;
    uint8_t local_178[32];
    uint8_t local_158[24];
    uint8_t local_140[24];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[68];
    uint8_t local_84[68];

    sub_142034720(&g_148d338b0, 4, 0);
    sub_142034720(&g_148d33910, 4, 1);
    sub_142034720(&g_148d338d0, 3, 0);
    sub_142034720(&g_148d33930, 3, 1);
    sub_142034720(&g_148d338f0, 2, 0);
    sub_142034720(&g_148d33950, 2, 1);
    *(uint64_u *)&g_148d3b788 = sub_1450cd090(0xffdc004);
    *(uint64_u *)&g_148d7aab0 = sub_1450cd090(0xc4803893);
    *(uint16_u *)&g_148d3b798 = (uint16_t)sub_1408e8930(0x5a9e944e, 0);
    *(uint16_u *)&g_148d3b79a = (uint16_t)sub_1408e8930(0x5668d8e2, 3);
    *(uint16_u *)&g_148d3b794 = (uint16_t)sub_1408e8930(0x673436e0, 0);
    *(uint16_u *)&g_148d3b796 = (uint16_t)sub_1408e8930(0xbaec9e18, 3);
    *(uint16_u *)&g_148d3b79c = (uint16_t)sub_1408e8930(0x126d12ee, 0);
    *(uint16_u *)&g_148d3b79e = (uint16_t)sub_1408e8930(0x481252e0, 3);
    *(uint16_u *)&g_148d3b7a0 = (uint16_t)sub_1408e8930(0x5c689c8b, 0);
    *(uint16_u *)&g_148d3b7a2 = (uint16_t)sub_1408e8930(0xaa408683, 3);
    *(uint16_u *)&g_148d3b790 = (uint16_t)sub_1408e8930(0xaf0590ba, 0);
    *(uint16_u *)&g_148d7aab8 = (uint16_t)sub_1408e8930(0xf4fdf479, 0);
    *(uint16_u *)&g_148d3b7aa = (uint16_t)sub_1408e8930(0xb93ec74e, 1);
    *(uint16_u *)&g_148d3b7ac = (uint16_t)sub_1408e8930(0x6baa818, 1);
    *(uint16_u *)&g_148d3b7ae = (uint16_t)sub_1408e8930(0x763218d, 1);
    *(uint16_u *)&g_148d3b7a4 = (uint16_t)sub_1408e8930(0xcd7f345e, 0);
    *(uint16_u *)&g_148d3b7a6 = (uint16_t)sub_1408e8930(0x1b90c242, 0);
    *(uint16_u *)&g_148d3b7a8 = (uint16_t)sub_1408e8930(0xd3d11f31, 3);
    v1 = (struct s_141dc58a0_32 *)sub_141adcc20("lod_lights", 0);
    *(ptr_u *)&g_148981ef0 = v1;
    v2 = v1->f0xcf8_16;
    v3 = (void *)v1->f0xc80_64;
    *(uint8_t *)&g_148981ef8 = (uint8_t)sub_144f28cd0(v3, v2, 0x2a84b4a0);
    *(uint8_t *)&g_148981ef9 = (uint8_t)sub_144f28cd0(v3, v2, 0x10e69421);
    *(uint8_t *)&g_148981efa = (uint8_t)sub_144f28cd0(v3, v2, 0xb85c68b5);
    *(uint64_u *)&local_158[6] = 0x301010103010101;
    *(uint64_u *)&local_158[14] = 0;
    *(uint16_u *)&local_158[22] = 257;
    *(uint32_u *)local_158 = 0x1070001;
    *(uint16_u *)&local_158[4] = 24;
    v4 = sub_1411bc610(local_158);
    *(uint8_t *)&local_158[3] = 0;
    v5 = sub_1411bc610(local_158);
    sub_14140f340(local_e8);
    v6 = *(uint16_u *)&g_149ab399a;
    v7 = *(uint8_t *)&g_149c3d7e4;
    *(uint16_u *)&local_e8[18] = v4;
    *(uint8_t *)&local_e8[20] = v7;
    *(uint16_u *)&local_e8[16] = v6;
    v8 = *(uint64_u *)&g_148d33928;
    *(uint8_t *)&local_e8[23] = 10;
    *(uint32_u *)&local_e8[24] = 0;
    *(uint32_u *)&local_e8[27] = 0;
    *(uint8_t *)&local_e8[31] = 20;
    *(uint64_u *)&local_e8[8] = v8;
    *(uint64_u *)&local_140[2] = 0x8010101ffff0002;
    *(uint32_u *)&local_140[10] = 0x8010101;
    *(uint64_u *)&local_140[14] = 0;
    *(uint16_u *)&local_140[22] = 257;
    *(uint16_u *)local_140 = 0;
    v9 = sub_1411bc610(local_140);
    v10 = *(v256_t *)&g_146172620;
    *(uint32_u *)local_84 = 256;
    *(v256_u *)&local_84[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)local_178 = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_84[4] = v10;
    v11 = sub_141819250(local_84);
    v12 = *(v256_u *)local_178;
    v13 = *(v256_t *)&g_146172640;
    *(uint16_u *)&g_148981f80 = v11;
    *(uint32_u *)local_c8 = 256;
    *(v256_u *)&local_c8[36] = v12;
    *(v256_u *)&local_c8[4] = v13;
    v14 = sub_141819250(local_c8);
    sub_14140f340(local_108);
    v15 = *(uint8_t *)&g_149c3d7e4;
    v16 = *(uint64_u *)&g_148d33928;
    *(uint16_u *)&local_108[18] = v9;
    v17 = *(ptr_u *)&g_148981ef0;
    *(uint8_t *)&local_108[20] = v15;
    *(uint16_u *)&local_108[16] = v14;
    *(uint8_t *)&local_108[23] = 10;
    *(uint16_u *)&local_108[24] = 2570;
    *(uint32_u *)&local_108[26] = 0;
    *(uint16_u *)&local_108[30] = 0;
    *(uint64_u *)&local_108[8] = v16;
    v18 = *(uint64_u *)&local_108[16];
    v19 = *(uint64_u *)local_108;
    *(uint64_u *)&local_128[8] = *(uint64_u *)&local_108[8];
    *(uint64_u *)&local_128[16] = v18;
    *(uint64_u *)local_128 = v19;
    *(uint8_t *)&local_128[23] = 26;
    *(uint64_u *)&local_128[24] = 0;
    *(uint64_u *)local_e8 = *(uint64_u *)(v17->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v17->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148981ef8 << 2)) >> 15) & 0x1ff) << 3));
    *(uint16_u *)&local_e8[18] = v4;
    *(uint64_u *)&g_148981f00 = sub_140b5a490(local_e8);
    *(uint16_u *)&local_e8[18] = v5;
    v20 = sub_140b5a490(local_e8);
    v21 = *(ptr_u *)&g_148981ef0;
    *(uint64_u *)&g_148981f08 = v20;
    *(uint64_u *)local_108 = *(uint64_u *)(v21->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v21->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148981ef9 << 2)) >> 15) & 0x1ff) << 3));
    v22 = sub_140b5a490(local_108);
    v23 = *(ptr_u *)&g_148981ef0;
    *(uint64_u *)&g_148981f40 = v22;
    *(uint64_u *)local_128 = *(uint64_u *)(v23->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v23->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148981efa << 2)) >> 15) & 0x1ff) << 3));
    v24 = sub_140b5a490(local_128);
    v25 = *(ptr_u *)&g_148981ef0;
    *(uint64_u *)&g_148981f60 = v24;
    *(uint64_u *)local_e8 = *(uint64_u *)(v25->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v25->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148981ef8 << 2)) >> 15) & 0x1ff) << 3) + 8);
    *(uint16_u *)&local_e8[18] = v4;
    *(uint64_u *)&g_148981f10 = sub_140b5a490(local_e8);
    *(uint16_u *)&local_e8[18] = v5;
    v26 = sub_140b5a490(local_e8);
    v27 = *(ptr_u *)&g_148981ef0;
    *(uint64_u *)&g_148981f18 = v26;
    *(uint64_u *)local_108 = *(uint64_u *)(v27->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v27->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148981ef9 << 2)) >> 15) & 0x1ff) << 3) + 8);
    v28 = sub_140b5a490(local_108);
    v29 = *(ptr_u *)&g_148981ef0;
    *(uint64_u *)&g_148981f48 = v28;
    *(uint64_u *)local_128 = *(uint64_u *)(v29->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v29->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148981efa << 2)) >> 15) & 0x1ff) << 3) + 8);
    v30 = sub_140b5a490(local_128);
    v31 = *(ptr_u *)&g_148981ef0;
    *(uint64_u *)&g_148981f68 = v30;
    *(uint64_u *)local_e8 = *(uint64_u *)(v31->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v31->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148981ef8 << 2)) >> 15) & 0x1ff) << 3) + 16);
    *(uint16_u *)&local_e8[18] = v4;
    *(uint64_u *)&g_148981f20 = sub_140b5a490(local_e8);
    *(uint16_u *)&local_e8[18] = v5;
    v32 = sub_140b5a490(local_e8);
    v33 = *(ptr_u *)&g_148981ef0;
    *(uint64_u *)&g_148981f28 = v32;
    *(uint64_u *)local_108 = *(uint64_u *)(v33->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v33->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148981ef9 << 2)) >> 15) & 0x1ff) << 3) + 16);
    v34 = sub_140b5a490(local_108);
    v35 = *(ptr_u *)&g_148981ef0;
    *(uint64_u *)&g_148981f50 = v34;
    *(uint64_u *)local_128 = *(uint64_u *)(v35->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v35->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148981efa << 2)) >> 15) & 0x1ff) << 3) + 16);
    v36 = sub_140b5a490(local_128);
    v37 = *(ptr_u *)&g_148981ef0;
    *(uint64_u *)&g_148981f70 = v36;
    *(uint64_u *)local_e8 = *(uint64_u *)(v37->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v37->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148981ef8 << 2)) >> 15) & 0x1ff) << 3) + 24);
    *(uint16_u *)&local_e8[18] = v4;
    *(uint64_u *)&g_148981f30 = sub_140b5a490(local_e8);
    *(uint16_u *)&local_e8[18] = v5;
    v38 = sub_140b5a490(local_e8);
    v39 = *(ptr_u *)&g_148981ef0;
    *(uint64_u *)&g_148981f38 = v38;
    *(uint64_u *)local_108 = *(uint64_u *)(v39->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v39->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148981ef9 << 2)) >> 15) & 0x1ff) << 3) + 24);
    v40 = sub_140b5a490(local_108);
    v41 = *(ptr_u *)&g_148981ef0;
    *(uint64_u *)&g_148981f58 = v40;
    *(uint64_u *)local_128 = *(uint64_u *)(v41->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v41->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148981efa << 2)) >> 15) & 0x1ff) << 3) + 24);
    *(uint64_u *)&g_148981f78 = sub_140b5a490(local_128);
    return;
}
