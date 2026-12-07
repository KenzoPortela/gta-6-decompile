#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145830180.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/task/ai_1415298e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_1455410d0.h"

uint64_t sub_145830180(struct s_145830180_0 *a1)
{
    v256_t v1;
    uint16_t v2, v11, v23, v28, v30, v32, v34;
    uint64_t v3, v8, v10, v12, v15, v16, v17, v22, v25, v35;
    struct s_145830180_32 *v4;
    struct s_145830180_33 *v5;
    struct s_145830180_34 *v6;
    uint128_t v7, v13, v19, v24;
    struct s_145830180_35 *v9, *v14, *v20, *v26, *v27, *v31;
    void *v18;
    uint8_t v21, v29, v33;
    uint16_t local_ea;
    uint8_t local_e8[32];
    uint8_t local_c0[24];
    uint8_t local_a0[24];
    uint8_t local_84[68];

    sub_141b924f0(local_c0);
    v1 = *(v256_t *)&g_146163800;
    v2 = *(uint16_u *)&g_149c3d7e8;
    *(uint32_u *)local_84 = 0;
    *(uint16_u *)&local_c0[16] = v2;
    *(v256_u *)&local_84[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_84[4] = v1;
    v3 = sub_141819250(local_84);
    v4 = (struct s_145830180_32 *)a1->f0x28_64;
    v5 = (struct s_145830180_33 *)v4->f0x8_64;
    v6 = (struct s_145830180_34 *)sub_1455410d0(v5->f0x3c_16, v5->f0x3e_8, v4->f0x88_64, 0);
    v7 = *(uint128_u *)local_c0;
    v8 = v6->f0x13_8;
    *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_c0[16];
    *(uint128_t *)local_e8 = v7;
    v9 = (struct s_145830180_35 *)a1->f0x8_64;
    v10 = *(uint64_u *)&g_149dd6f38;
    v11 = *(uint16_u *)&g_149c3d7e8;
    *(uint64_u *)local_e8 = *(uint64_u *)(v9->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v9->f0xc68_64 + ((uint64_t)a1->f0x10_8 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_e8[8] = v10;
    *(uint8_t *)&local_e8[22] = 17;
    *(uint16_u *)&local_e8[16] = v11;
    *(uint64_u *)&local_e8[23] = v8;
    *(uint8_t *)&local_e8[31] = 0;
    a1->f0x7e0_64 = ((uint64_t (*)(FD_ANYARGS))sub_141ae32a0)(local_e8, (uint8_t)v11);
    *(uint16_u *)&local_a0[8] = 1537;
    *(uint32_u *)&local_a0[15] = 0;
    *(uint32_u *)&local_a0[18] = 0;
    *(uint16_u *)&local_a0[22] = 257;
    *(uint64_u *)local_a0 = 0x10100ff00020000;
    *(uint8_t *)&local_a0[14] = 0;
    *(uint32_u *)&local_a0[10] = *(uint32_u *)&local_a0[6];
    local_ea = (uint16_t)sub_1411bc610(local_a0);
    v12 = 0xffffffffffffffc0;
    do {
        v13 = *(uint128_u *)local_c0;
        *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_c0[16];
        *(uint128_t *)local_e8 = v13;
        v14 = (struct s_145830180_35 *)a1->f0x8_64;
        v15 = v12 << 1;
        v16 = *(uint64_u *)(((uint64_t)((*(uint32_u *)(v14->f0xc68_64 + ((uint64_t)a1->f0x10_8 << 2)) >> 15) & 0x1ff) << 3) + v14->f0xc78_64 + v15 + 160);
        *(uint64_u *)local_e8 = v16;
        *(uint8_t *)&local_e8[22] = 4;
        *(uint64_u *)&local_e8[8] = 0;
        *(uint16_u *)&local_e8[16] = v3;
        *(uint64_u *)&local_e8[23] = v8;
        *(uint8_t *)&local_e8[31] = 0;
        v17 = sub_141ae32a0(local_e8);
        v18 = (void *)a1 + v12;
        *(uint64_u *)(v18 + 2104) = v17;
        v19 = *(uint128_u *)local_c0;
        *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_c0[16];
        *(uint128_t *)local_e8 = v19;
        v20 = (struct s_145830180_35 *)a1->f0x8_64;
        v21 = *(uint8_t *)&g_149c3d7e4;
        v22 = *(uint64_u *)(((uint64_t)((*(uint32_u *)(v20->f0xc68_64 + ((uint64_t)a1->f0x10_8 << 2)) >> 15) & 0x1ff) << 3) + v20->f0xc78_64 + v15 + 168);
        v23 = local_ea;
        *(uint64_u *)local_e8 = v22;
        *(uint8_t *)&local_e8[22] = 4;
        *(uint64_u *)&local_e8[8] = 0;
        *(uint16_u *)&local_e8[16] = v3;
        *(uint8_t *)&local_e8[20] = v21;
        *(uint16_u *)&local_e8[18] = v23;
        *(uint64_u *)&local_e8[23] = v8;
        *(uint8_t *)&local_e8[31] = 0;
        *(uint64_u *)(v18 + 2168) = ((uint64_t (*)(FD_ANYARGS))sub_141ae32a0)(local_e8, v21);
        v12 = v12 + 8;
    } while (v12 != 0);
    v24 = *(uint128_u *)local_c0;
    v25 = *(uint8_t *)(a1->f0x48_64 + 19);
    *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_c0[16];
    *(uint128_t *)local_e8 = v24;
    v26 = (struct s_145830180_35 *)a1->f0x8_64;
    *(uint64_u *)local_e8 = *(uint64_u *)(v26->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v26->f0xc68_64 + ((uint64_t)a1->f0x10_8 << 2)) >> 15) & 0x1ff) << 3) + 8);
    *(uint8_t *)&local_e8[22] = 4;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint16_u *)&local_e8[16] = v3;
    *(uint64_u *)&local_e8[23] = v25;
    *(uint8_t *)&local_e8[31] = 0;
    a1->f0x7e8_64 = sub_141ae32a0(local_e8);
    v27 = (struct s_145830180_35 *)a1->f0x8_64;
    v28 = *(uint16_u *)&g_149c3d7e8;
    v29 = *(uint8_t *)&g_149c3d7e4;
    v30 = *(uint16_u *)&g_149dd6f40;
    *(uint64_u *)local_e8 = *(uint64_u *)(v27->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v27->f0xc68_64 + ((uint64_t)a1->f0x10_8 << 2)) >> 15) & 0x1ff) << 3) + 16);
    *(uint64_u *)&local_e8[8] = 0;
    *(uint8_t *)&local_e8[22] = 4;
    *(uint16_u *)&local_e8[16] = v28;
    *(uint8_t *)&local_e8[20] = v29;
    *(uint16_u *)&local_e8[18] = v30;
    *(uint64_u *)&local_e8[23] = 0;
    *(uint8_t *)&local_e8[31] = 0;
    a1->f0x878_64 = ((uint64_t (*)(FD_ANYARGS))sub_141ae32a0)(local_e8, v29, (uint8_t)v28);
    v31 = (struct s_145830180_35 *)a1->f0x8_64;
    v32 = *(uint16_u *)&g_149c3d7e8;
    v33 = *(uint8_t *)&g_149c3d7e4;
    v34 = *(uint16_u *)&g_149dd6f40;
    *(uint64_u *)local_e8 = *(uint64_u *)(v31->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v31->f0xc68_64 + ((uint64_t)a1->f0x10_8 << 2)) >> 15) & 0x1ff) << 3) + 24);
    *(uint64_u *)&local_e8[8] = 0;
    *(uint8_t *)&local_e8[22] = 4;
    *(uint16_u *)&local_e8[16] = v32;
    *(uint8_t *)&local_e8[20] = v33;
    *(uint16_u *)&local_e8[18] = v34;
    *(uint64_u *)&local_e8[23] = 0;
    *(uint8_t *)&local_e8[31] = 0;
    v35 = ((uint64_t (*)(FD_ANYARGS))sub_141ae32a0)(local_e8, v33, (uint8_t)v32);
    a1->f0x880_64 = v35;
    return v35;
}
