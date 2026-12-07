#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c5ca0.h"
#include "americas/src/sub_story/game/network/network_1417f97d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df7a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"

uint64_t sub_1457c5ca0(void)
{
    uint64_t v1, v2, v3;
    uint8_t local_a8[16];
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_76[14];
    uint128_t local_68;
    uint8_t local_50[37];

    local_80 = 0;
    local_88 = 0;
    sub_1457c5dc0(&local_80, &local_88);
    sub_1457c5da0(&local_8c, &local_90);
    sub_14501f4a0(local_76, 10, (uint16_t)local_8c, (uint16_t)local_90, 1, 0, 0, 1, 1);
    v1 = local_88;
    v2 = local_80;
    local_68 = 0;
    *(uint64_u *)local_50 = v2;
    *(uint64_u *)&local_50[8] = v1;
    *(uint128_u *)&local_50[16] = 0;
    *(uint64_u *)&local_50[29] = 0;
    *(uint128_u *)local_a8 = 0;
    v3 = sub_145204e60(0, local_76, 0, 2, local_50, 8, 0, &local_68, *(uint64_u *)local_a8, __unset(stack_50));
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    return v3;
}

void sub_1457c5da0(void *a1, void *a2)
{
    uint32_t v1;

    *(uint32_u *)a1 = 16;
    v1 = *(uint32_u *)&g_14aaf41c4;
    *(uint32_u *)a2 = (uint32_t)(v1 + (uint64_t)(v1 << 5) + 3) & 0xfffffffc;
    return;
}

void sub_1457c5dc0(void *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v27,
        v28, v29, v30;
    void *v8, *v9, *v10, *v11, *v19, *v26;
    uint8_t local_e8[136];
    uint32_t local_60;
    uint32_t local_5c;

    sub_1457c5da0(&local_5c, &local_60);
    sub_144ec6720();
    v1 = local_60;
    v2 = local_5c;
    v3 = sub_144f97130((uint64_t)(v1 * v2) << 3);
    sub_144ec6670();
    *(uint64_u *)a1 = v3;
    *(uint64_u *)a2 = (v1 * (uint64_t)v2) << 3;
    if (*(uint32_u *)&g_14aaf41c4 != 0) {
        v4 = v2 * 5;
        *(uint64_u *)&local_e8[120] = v3;
        *(uint64_u *)&local_e8[80] = v2 * 3;
        *(uint64_u *)&local_e8[64] = v4;
        *(uint64_u *)&local_e8[112] = (uint32_t)(v2 + (v4 << 1));
        *(uint64_u *)&local_e8[56] = v2 << 2;
        *(uint64_u *)&local_e8[88] = v2 << 1;
        *(uint64_u *)&local_e8[96] = (uint32_t)(v2 + (v4 << 2)) + v2;
        *(uint64_u *)&local_e8[104] = v2 * 10;
        *(uint64_u *)&local_e8[48] = v2 * 6;
        v5 = *(uint64_u *)&local_e8[104];
        *(uint64_u *)&local_e8[40] = v2 << 3;
        *(uint64_u *)&local_e8[32] = v2 * 7;
        *(uint32_u *)&local_e8[76] = v2 * 33;
        *(uint64_u *)&local_e8[24] = v2 * 9;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)&g_14aaf41c8;
            v9 = *(ptr_u *)&local_e8[120];
            *(uint64_u *)&local_e8[128] = v6;
            v10 = *(ptr_u *)(v8 + (v7 << 3));
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            v11 = v9 + ((uint64_t)(uint32_t)v6 << 3);
            sub_1417f97d0(v10 + 144, v11, v2, local_e8);
            v12 = (uint64_t)v2 << 3;
            sub_1417f97d0(v10 + 176, v11 + v12, v2, local_e8);
            v13 = *(uint64_u *)&local_e8[88];
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            v14 = v13 << 3;
            sub_1417f97d0(v10 + 208, v11 + v14, v2, local_e8);
            sub_1417f97d0(v10 + 240, v11 + (*(uint64_u *)&local_e8[80] << 3), v2, local_e8);
            v15 = *(uint64_u *)&local_e8[56];
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            sub_1417f97d0(v10 + 272, v11 + (v15 << 3), v2, local_e8);
            sub_1417f97d0(v10 + 304, v11 + (*(uint64_u *)&local_e8[64] << 3), v2, local_e8);
            v16 = *(uint64_u *)&local_e8[48];
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            sub_1417f97d0(v10 + 336, v11 + (v16 << 3), v2, local_e8);
            sub_1417f97d0(v10 + 368, v11 + (*(uint64_u *)&local_e8[32] << 3), v2, local_e8);
            v17 = *(uint64_u *)&local_e8[40];
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            sub_1417f97d0(v10 + 400, v11 + (v17 << 3), v2, local_e8);
            sub_1417f97d0(v10 + 432, v11 + (*(uint64_u *)&local_e8[24] << 3), v2, local_e8);
            v18 = v5 << 3;
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            sub_1417f97d0(v10 + 464, v11 + v18, v2, local_e8);
            v19 = v11 + (*(uint64_u *)&local_e8[112] << 3);
            sub_1417f97d0(v10 + 568, v19, v2, local_e8);
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            sub_1417f97d0(v10 + 600, v19 + v12, v2, local_e8);
            sub_1417f97d0(v10 + 632, v19 + v14, v2, local_e8);
            v20 = *(uint64_u *)&local_e8[80];
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            v21 = v20 << 3;
            sub_1417f97d0(v10 + 664, v19 + v21, v2, local_e8);
            sub_1417f97d0(v10 + 696, v19 + (*(uint64_u *)&local_e8[56] << 3), v2, local_e8);
            v22 = *(uint64_u *)&local_e8[64];
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            sub_1417f97d0(v10 + 728, v19 + (v22 << 3), v2, local_e8);
            sub_1417f97d0(v10 + 760, v19 + (*(uint64_u *)&local_e8[48] << 3), v2, local_e8);
            v23 = *(uint64_u *)&local_e8[32];
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            sub_1417f97d0(v10 + 792, v19 + (v23 << 3), v2, local_e8);
            sub_1417f97d0(v10 + 824, v19 + (*(uint64_u *)&local_e8[40] << 3), v2, local_e8);
            v24 = *(uint64_u *)&local_e8[24];
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            sub_1417f97d0(v10 + 856, v19 + (v24 << 3), v2, local_e8);
            sub_1417f97d0(v10 + 888, v19 + v18, v2, local_e8);
            v25 = *(uint64_u *)&local_e8[96];
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            v26 = v11 + (v25 << 3);
            sub_1417f97d0(v10 + 992, v26, v2, local_e8);
            sub_1417f97d0(v10 + 1024, v26 + v12, v2, local_e8);
            v27 = *(uint64_u *)&local_e8[88];
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            sub_1417f97d0(v10 + 1056, v26 + (v27 << 3), v2, local_e8);
            sub_1417f97d0(v10 + 1088, v26 + v21, v2, local_e8);
            v28 = *(uint64_u *)&local_e8[56];
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            sub_1417f97d0(v10 + 1120, v26 + (v28 << 3), v2, local_e8);
            sub_1417f97d0(v10 + 1152, v26 + (*(uint64_u *)&local_e8[64] << 3), v2, local_e8);
            v29 = *(uint64_u *)&local_e8[48];
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            sub_1417f97d0(v10 + 1184, v26 + (v29 << 3), v2, local_e8);
            sub_1417f97d0(v10 + 1216, v26 + (*(uint64_u *)&local_e8[32] << 3), v2, local_e8);
            v30 = *(uint64_u *)&local_e8[40];
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            sub_1417f97d0(v10 + 1248, v26 + (v30 << 3), v2, local_e8);
            sub_1417f97d0(v10 + 1280, v26 + (*(uint64_u *)&local_e8[24] << 3), v2, local_e8);
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            sub_1417f97d0(v10 + 1312, v26 + v18, v2, local_e8);
            v7 = v7 + 1;
            v6 = (uint32_t)*(uint64_u *)&local_e8[128] + *(uint32_u *)&local_e8[76];
        } while (v7 < *(uint32_u *)&g_14aaf41c4);
    }
    return;
}
