#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140febd50.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140fec520.h"
#include "americas/src/sub_story/game/renderer/renderer_1416471a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140febd50(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    struct s_140febd50_32 *v6;
    uint32_t v7, v8, v15, v16;
    struct s_140cc26b0_3 *v9;
    struct s_1416471a0_0 *v10;
    uint16_t v11, v12;
    struct class_1461e0498 *v13;
    struct s_1416471a0_0 *v14;
    struct class_1461e0498 *v17;
    struct s_1416471a0_0 *v18;
    struct class_1461e0498 *v19;
    struct s_1416471a0_0 *v20;
    struct class_1461e0498 *v21;
    struct s_1416471a0_0 *v22;
    struct class_1461e0498 *v23;
    struct s_1416471a0_0 *v24;
    struct class_1461e0498 *v25;
    struct s_1416471a0_0 *v26;
    uint8_t local_c8[32];
    uint8_t local_a8[37];
    uint128_t local_78;
    uint8_t local_5e[14];
    uint64_t local_50;
    uint8_t local_38[8];

    *(uint8_t *)&g_147b97b48 = (uint8_t)sub_140fec520();
    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_a8 = 0x1c201c121f0b1518;
    *(uint64_u *)&local_a8[8] = 0x291b19151b25e0ea;
    *(uint64_u *)&local_a8[13] = 0xbced30e82b291b19;
    *(uint8_t *)&local_a8[21] = 1;
    v2 = 0;
    v3 = 88;
    do {
        v4 = (uint64_t)local_38 + v2;
        *(uint8_t *)(v4 - 90) = *(uint8_t *)(v4 - 112) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, &local_a8[22]);
    if (*(uint8_t *)&local_a8[21] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_38 + v5 - 69) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_147b97b50 = sub_141adcc20("taa_utilities", 0);
    sub_140704900(sub_140643cd0());
    v6 = *(ptr_u *)&g_147b97b50;
    *(uint8_t *)&g_147b97b58 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v6->f0xcf8_16, 0xe3981f81);
    *(uint16_u *)&g_147b97b5a = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xe90deb2a, 3, 129);
    *(uint16_u *)&g_147b97b5c = (uint16_t)sub_1408e8930(0x984fd7fd, 0);
    *(uint16_u *)&g_147b97b5e = (uint16_t)sub_1408e8930(0x87c4cd95, 0);
    *(uint16_u *)&g_147b97b60 = (uint16_t)sub_1408e8930(0x65f07a66, 0);
    *(uint16_u *)&g_147b97b62 = (uint16_t)sub_1408e8930(0xb786302c, 0);
    *(uint16_u *)&g_147b97b64 = (uint16_t)sub_1408e8930(0xed994fc4, 0);
    *(uint16_u *)&g_147b97b66 = (uint16_t)sub_1408e8930(0x2be2a8c0, 0);
    *(uint16_u *)&g_147b97b68 = (uint16_t)sub_1408e8930(0x1c211fb9, 0);
    *(uint16_u *)&g_147b97b6a = (uint16_t)sub_1408e8930(0x40b15f50, 0);
    *(uint16_u *)&g_147b97b6c = (uint16_t)sub_1408e8930(0x615ba1dd, 0);
    *(uint16_u *)&g_147b97b6e = (uint16_t)sub_1408e8930(0x894f9965, 0);
    *(uint16_u *)&g_147b97b70 = (uint16_t)sub_1408e8930(0x8ab42250, 1);
    *(uint16_u *)&g_147b97b72 = (uint16_t)sub_1408e8930(0x726cf539, 1);
    *(uint16_u *)&g_147b97b74 = (uint16_t)sub_1408e8930(0xb42f7933, 1);
    *(uint16_u *)&g_147b97b76 = (uint16_t)sub_1408e8930(0x36c0dac9, 1);
    *(uint16_u *)&g_147b97b78 = (uint16_t)sub_1408e8930(0xf1d7d3e8, 1);
    *(uint16_u *)&g_147b97b7a = (uint16_t)sub_1408e8930(0x4c63a753, 1);
    *(uint16_u *)&g_147b97b7c = (uint16_t)sub_1408e8930(0xb306ff8f, 1);
    *(uint64_u *)&local_a8[29] = 0;
    *(uint128_u *)&local_a8[16] = 0;
    *(uint64_u *)&local_a8[8] = 32;
    __chkstk();
    *(ptr_u *)local_a8 = local_c8;
    sub_140b69420(&g_147b97b08, 2, 16, 1, local_a8, 260, 0);
    v7 = *(uint32_u *)&g_1499fecf8;
    v8 = *(uint32_u *)&g_1499fecfc;
    *(uint8_t *)&g_147b97b7e = 1;
    *(uint32_u *)&g_147b97b80 = v7;
    *(uint32_u *)&g_147b97b84 = v8;
    sub_14501f4a0(local_5e, 42, (uint16_t)v7, (uint16_t)v8, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_5e[13] = *(uint8_t *)&local_5e[13] | 3;
    v9 = *(ptr_u *)&g_147b97b90;
    local_78 = 0;
    local_50 = 0;
    v10 = (struct s_1416471a0_0 *)sub_140cc2520(0x920089, &local_50, v9, local_5e, &local_78, 1, 0, 168, 0, 0);
    if (v10 != NULL) {
        *(uint64_u *)&g_147b97b88 = sub_1416471a0(v10, *(uint64_u *)&g_147b97b88);
    }
    v11 = *(uint32_u *)&g_147b97b84;
    v12 = *(uint32_u *)&g_147b97b80;
    *(ptr_u *)&g_147b97b90 = v10;
    sub_14501f4a0(local_5e, 61, v12, v11, 1, 0, 255, 1, 1);
    v13 = *(ptr_u *)&g_147b97ba0;
    local_78 = 0;
    local_50 = 0;
    v14 = (struct s_1416471a0_0 *)sub_141647940(0x920089, &local_50, v13, local_5e, &local_78, 0, 136, 0);
    if (v14 != NULL) {
        *(uint64_u *)&g_147b97b98 = sub_1416471a0(v14, *(uint64_u *)&g_147b97b98);
    }
    *(ptr_u *)&g_147b97ba0 = v14;
    if ((uint8_t)sub_140fec520() != 0) {
        v15 = *(uint32_u *)&g_147b97b80;
        v16 = *(uint32_u *)&g_147b97b84;
        sub_14501f4a0(local_5e, 61, (uint16_t)((int32_t)(v15 + (uint64_t)((v15 + 1) >> 31) + 1) >> 1), (uint16_t)((int32_t)(v16 + (uint64_t)((v16 + 1) >> 31) + 1) >> 1), 1, 0, 255, 1, 1);
        v17 = *(ptr_u *)&g_147b97bb0;
        local_78 = 0;
        local_50 = 0;
        v18 = (struct s_1416471a0_0 *)sub_141647940(0x920089, &local_50, v17, local_5e, &local_78, 0, 136, 0);
        if (v18 != NULL) {
            *(uint64_u *)&g_147b97ba8 = sub_1416471a0(v18, *(uint64_u *)&g_147b97ba8);
        }
        v19 = *(ptr_u *)&g_147b97bc0;
        *(ptr_u *)&g_147b97bb0 = v18;
        local_78 = 0;
        local_50 = 0;
        v20 = (struct s_1416471a0_0 *)sub_141647940(0x920089, &local_50, v19, local_5e, &local_78, 0, 136, 0);
        if (v20 != NULL) {
            *(uint64_u *)&g_147b97bb8 = sub_1416471a0(v20, *(uint64_u *)&g_147b97bb8);
        }
        v21 = *(ptr_u *)&g_147b97bd0;
        *(ptr_u *)&g_147b97bc0 = v20;
        *(uint8_t *)&local_5e[7] = 34;
        local_78 = 0;
        local_50 = 0;
        v22 = (struct s_1416471a0_0 *)sub_141647940(0x920089, &local_50, v21, local_5e, &local_78, 0, 136, 0);
        if (v22 != NULL) {
            *(uint64_u *)&g_147b97bc8 = sub_1416471a0(v22, *(uint64_u *)&g_147b97bc8);
        }
        *(ptr_u *)&g_147b97bd0 = v22;
    }
    sub_14501f4a0(local_5e, 62, (uint16_t)*(uint32_u *)&g_147b97b80, (uint16_t)*(uint32_u *)&g_147b97b84, 1, 0, 255, 1, 1);
    v23 = *(ptr_u *)&g_147b97bf0;
    local_78 = 0;
    local_50 = 0;
    v24 = (struct s_1416471a0_0 *)sub_141647940(0, &local_50, v23, local_5e, &local_78, 0, 136, 0);
    if (v24 != NULL) {
        *(uint64_u *)&g_147b97be0 = sub_1416471a0(v24, *(uint64_u *)&g_147b97be0);
    }
    *(ptr_u *)&g_147b97bf0 = v24;
    local_78 = 0;
    v25 = *(ptr_u *)&g_147b97bf8;
    local_50 = 0;
    v26 = (struct s_1416471a0_0 *)sub_141647940(0, &local_50, v25, local_5e, &local_78, 0, 136, 0);
    if (v26 != NULL) {
        *(uint64_u *)&g_147b97be8 = sub_1416471a0(v26, *(uint64_u *)&g_147b97be8);
    }
    *(ptr_u *)&g_147b97bf8 = v26;
    *(uint32_u *)&g_147b97c00 = 0;
    *(uint8_t *)&g_147b97c04 = 0;
    *(uint8_t *)&g_147b97c05 = 1;
    return;
}
