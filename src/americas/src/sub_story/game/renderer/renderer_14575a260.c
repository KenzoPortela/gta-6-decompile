#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_141275c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1416471a0.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/FSRCreateMasks.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575a620.h"

void sub_14575a260(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_14575a260_32 *v1;
    uint64_t v2, v3, v4, v14;
    uint16_t v5, v6;
    struct s_140cc26b0_3 *v7;
    struct s_1416471a0_0 *v8;
    struct s_140cc26b0_3 *v9;
    struct s_1416471a0_0 *v10;
    struct s_140cc26b0_3 *v11;
    struct s_1416471a0_0 *v12;
    struct s_141647630_2 *v13;
    struct s_140cc26b0_3 *v15;
    struct s_1416471a0_0 *v16;
    struct s_141647630_2 *v17;
    uint128_t local_68;
    uint64_t local_50;
    uint8_t local_46[14];

    *(uint32_u *)&g_147b993b8 = a2;
    *(uint32_u *)&g_147b993b4 = a1;
    *(uint32_u *)&g_147b993bc = a3;
    *(uint32_u *)&g_147b993c0 = a4;
    v1 = (struct s_14575a260_32 *)sub_141adcc20("TAA2", 0);
    *(ptr_u *)&g_147b993c8 = v1;
    *(uint8_t *)&g_147b993d0 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0x688111f6);
    *(uint16_u *)&g_147b993d2 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x64032223, 0, 246);
    v2 = sub_1408e8930(0x1fca0405, 0);
    v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    *(uint16_u *)&g_147b993d4 = v2;
    *(uint16_u *)&g_147b993d6 = (uint16_t)sub_1408e8930(0x26d6d186, 1);
    *(uint16_u *)&g_147b993d8 = (uint16_t)sub_1408e8930(0x10baa4cd, 0);
    *(uint16_u *)&g_147b993da = (uint16_t)sub_1408e8930(0x6049d07a, 1);
    *(uint16_u *)&g_147b993dc = (uint16_t)sub_1408e8930(0x1fc20c9f, 0);
    *(uint16_u *)&g_147b993de = (uint16_t)sub_1408e8930(0xe03aeb74, 0);
    *(uint16_u *)&g_147b993e0 = (uint16_t)sub_1408e8930(0x29f86e98, 1);
    *(uint16_u *)&g_147b993e2 = (uint16_t)sub_1408e8930(0x5c4ea27d, 0);
    *(uint16_u *)&g_147b993e4 = (uint16_t)sub_1408e8930(0x53e7cfd9, 1);
    *(uint16_u *)&g_147b993e6 = (uint16_t)sub_1408e8930(0xe4ebdc92, 3);
    *(uint16_u *)&g_147b993e8 = (uint16_t)sub_1408e8930(0x5571b3f4, 0);
    *(uint16_u *)&g_147b993ea = (uint16_t)sub_1408e8930(0x5dd25185, 0);
    v4 = sub_1408e8930(0x3ae52223, 0);
    v5 = *(uint32_u *)&g_147b993b8;
    v6 = *(uint32_u *)&g_147b993b4;
    *(uint16_u *)&g_147b993ec = v4;
    sub_14501f4a0(local_46, 57, v6, v5, 1, 0, 255, 1, 1);
    v7 = *(ptr_u *)&g_147b993f8;
    local_68 = 0;
    local_50 = 0;
    v8 = (struct s_1416471a0_0 *)sub_140cc2520(0, &local_50, v7, local_46, &local_68, 1, 0, 168, 0, 0);
    if (v8 != NULL) {
        *(uint64_u *)&g_147b993f0 = sub_1416471a0(v8, *(uint64_u *)&g_147b993f0);
    }
    v9 = *(ptr_u *)&g_147b99408;
    *(ptr_u *)&g_147b993f8 = v8;
    local_68 = 0;
    *(uint8_t *)&local_46[7] = 62;
    local_50 = 0;
    v10 = (struct s_1416471a0_0 *)sub_140cc2520(0, &local_50, v9, local_46, &local_68, 1, 0, 168, 0, 0);
    if (v10 != NULL) {
        *(uint64_u *)&g_147b99400 = sub_1416471a0(v10, *(uint64_u *)&g_147b99400);
    }
    *(ptr_u *)&g_147b99408 = v10;
    if ((uint8_t)sub_14575a610() != 0) {
        sub_14501f4a0(local_46, 28, (uint16_t)*(uint32_u *)&g_147b993b4, (uint16_t)*(uint32_u *)&g_147b993b8, 1, 0, 255, 1, 1);
        *(uint8_t *)&local_46[13] = *(uint8_t *)&local_46[13] | 0x13;
        v11 = *(ptr_u *)&g_147b99410;
        local_68 = 0;
        v12 = (struct s_1416471a0_0 *)sub_140cc24a0(0x920091, 0, v11, local_46, &local_68, 0, 0, 1, 0);
        v13 = *(ptr_u *)&g_147b99418;
        *(ptr_u *)&g_147b99410 = v12;
        v14 = sub_1416471a0(v12, v13);
        v15 = *(ptr_u *)&g_147b99420;
        *(uint64_u *)&g_147b99418 = v14;
        *(uint8_t *)&local_46[7] = 49;
        local_68 = 0;
        v16 = (struct s_1416471a0_0 *)sub_140cc24a0(0x920091, 0, v15, local_46, &local_68, 0, 0, 1, 0);
        v17 = *(ptr_u *)&g_147b99428;
        *(ptr_u *)&g_147b99420 = v16;
        *(uint64_u *)&g_147b99428 = sub_1416471a0(v16, v17);
    }
    *(uint8_t *)&g_146947172 = (uint8_t)sub_1409d3e70(0x7c6a636e, v3);
    return;
}

int8_t sub_14575a610(void)
{
    return sub_14575a620();
}
