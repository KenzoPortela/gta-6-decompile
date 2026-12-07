#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd5990.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140140590.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/renderer/TemporalAA.h"
#include "americas/src/sub_story/game/camera/camera_145400180.h"
#include "americas/src/sub_story/game/camera/camera_145400190.h"
#include "americas/src/sub_story/game/frontend/frontend_145887e90.h"
#include "americas/src/sub_story/game/network/network_145ab5ea0.h"

uint64_t sub_145cd5990(struct s_145cd5990_0 *a1)
{
    uint64_t v1, v2, v5, v6, v16, v20, v23, v26;
    uint8_t v3, v7, v9, v10, v12, v14, v15, v18, v19, v22, v25;
    uint32_t v4;
    bool v8;
    uint16_t v11, v21, v24;
    v256_t v13, v17;
    uint8_t local_d8[9];
    uint16_t local_ca;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = sub_145400190();
    v2 = sub_145400180((uint32_t)v1);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v3 = *(uint8_t *)&g_148770340;
    *(uint64_u *)local_d8 = 0x3d0a;
    *(uint8_t *)&local_d8[8] = 0;
    if (v3 == 1) {
        *(uint8_t *)&local_d8[8] = *(uint8_t *)(*(uint64_u *)&g_149188b78 + 19);
    }
    sub_141b924f0(local_a8);
    *(uint16_u *)&local_a8[16] = *(uint16_u *)&g_149c3d7e8;
    *(uint64_u *)&local_a8[8] = 0;
    sub_14140f340(local_c8);
    *(uint8_t *)&local_d8[2] = *(uint8_t *)(*(uint64_u *)&g_14855f4c0 + 19);
    v4 = *(uint32_u *)&local_d8[5];
    v5 = 0;
    do {
        v6 = v5 << 3;
        v7 = (uint8_t)(v6 - 8) & 0x3f;
        v8 = (uint32_t)(v5 - 1) > 7;
        v9 = v8 ? 0 : (uint32_t)lshr64(0x3100310031313131, v7);
        v10 = v8 ? 0 : (uint32_t)lshr64(0x1c001c001c1c1c1c, v7);
        *(v256_u *)local_c8 = *(v256_u *)local_a8;
        sub_14175c6c0(local_c8, a1->f0x0_64, a1->f0x8_8, (uint32_t)v5);
        v11 = *(uint16_u *)local_d8;
        v12 = *(uint8_t *)&local_d8[2];
        *(uint8_t *)&local_c8[22] = 4;
        *(uint8_t *)&local_c8[25] = v12;
        *(uint16_u *)&local_c8[23] = v11;
        *(uint8_t *)&local_c8[26] = v10;
        *(uint8_t *)&local_c8[27] = v9;
        *(uint32_u *)&local_c8[28] = v4;
        *(uint64_u *)((void *)a1 + v6 + 712) = sub_141ae32a0(local_c8);
        v5 = v5 + 1;
    } while (v5 != 9);
    v13 = *(v256_u *)local_a8;
    *(uint64_u *)local_d8 = 0;
    *(uint8_t *)&local_d8[8] = 0;
    *(uint8_t *)local_d8 = *(uint8_t *)(a1->f0x50_64 + 19);
    v14 = *(uint8_t *)(a1->f0x60_64 + 19);
    *(v256_u *)local_c8 = v13;
    *(uint8_t *)&local_d8[1] = v14;
    sub_14175c6c0(local_c8, a1->f0x0_64, a1->f0x8_8, 11);
    v15 = *(uint8_t *)&local_d8[8];
    v16 = *(uint64_u *)local_d8;
    *(uint8_t *)&local_c8[22] = 4;
    *(uint8_t *)&local_c8[31] = v15;
    *(uint64_u *)&local_c8[23] = v16;
    a1->f0x310_64 = sub_141ae32a0(local_c8);
    *(uint64_u *)local_d8 = 0;
    *(uint8_t *)&local_d8[8] = 0;
    v17 = *(v256_u *)local_a8;
    *(uint8_t *)local_d8 = *(uint8_t *)(a1->f0x70_64 + 19);
    v18 = *(uint8_t *)(a1->f0x78_64 + 19);
    *(v256_u *)local_c8 = v17;
    *(uint8_t *)&local_d8[1] = v18;
    sub_14175c6c0(local_c8, a1->f0x0_64, a1->f0x8_8, 12);
    v19 = *(uint8_t *)&local_d8[8];
    v20 = *(uint64_u *)local_d8;
    *(uint8_t *)&local_c8[22] = 4;
    *(uint8_t *)&local_c8[31] = v19;
    *(uint64_u *)&local_c8[23] = v20;
    a1->f0x318_64 = sub_141ae32a0(local_c8);
    *(v256_u *)local_88 = *(v256_u *)local_a8;
    sub_145ab5ea0(local_68, local_88);
    sub_145887e90(&local_ca, 0);
    v21 = local_ca;
    *(uint8_t *)&local_68[22] = 4;
    *(uint16_u *)&local_68[23] = v21;
    *(uint64_u *)&local_68[25] = 0;
    *(uint64_u *)&local_68[31] = 0;
    v22 = ((uint8_t)v21 != (uint8_t)(v21 >> 8)) << 7;
    *(uint8_t *)&local_68[39] = v22;
    sub_141506cf0(local_68, a1->f0x0_64, a1->f0x8_8, 9);
    v23 = sub_141ae32a0(local_c8);
    *(uint8_t *)&local_68[22] = 4;
    *(uint16_u *)&local_68[23] = v21;
    *(uint64_u *)&local_68[25] = 0;
    *(uint64_u *)&local_68[31] = 0;
    *(uint64_u *)&g_147b97c08 = v23;
    *(uint8_t *)&local_68[39] = v22;
    sub_141506cf0(local_68, a1->f0x0_64, a1->f0x8_8, 10);
    *(uint64_u *)&g_147b97c18 = sub_141ae32a0(local_c8);
    sub_145887e90(&local_ca, 1);
    v24 = local_ca;
    *(uint8_t *)&local_68[22] = 4;
    *(uint16_u *)&local_68[23] = v24;
    *(uint64_u *)&local_68[25] = 0;
    *(uint64_u *)&local_68[31] = 0;
    v25 = ((uint8_t)v24 != (uint8_t)(v24 >> 8)) << 7;
    *(uint8_t *)&local_68[39] = v25;
    sub_141506cf0(local_68, a1->f0x0_64, a1->f0x8_8, 9);
    v26 = sub_141ae32a0(local_c8);
    *(uint8_t *)&local_68[22] = 4;
    *(uint16_u *)&local_68[23] = v24;
    *(uint64_u *)&local_68[25] = 0;
    *(uint64_u *)&local_68[31] = 0;
    *(uint64_u *)&g_147b97c10 = v26;
    *(uint8_t *)&local_68[39] = v25;
    sub_141506cf0(local_68, a1->f0x0_64, a1->f0x8_8, 10);
    v2 = sub_141ae32a0(local_c8);
    *(uint64_u *)&g_147b97c20 = v2;
    return v2;
}
