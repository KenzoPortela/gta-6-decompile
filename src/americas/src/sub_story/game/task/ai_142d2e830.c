#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2e830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14049fdc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407920b0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_142d2f340.h"
#include "americas/src/sub_story/game/task/ai_142d2f420.h"
#include "americas/src/sub_story/game/task/ai_142d2f440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142d2e830(void *a1, uint64_t a2, struct s_142d2e830_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5;
    struct s_142d2e830_35 *v6;
    uint64_t v7, v12, v14, v15, v16, v17, v18;
    uint32_t v8, v9, v11, v13;
    struct s_142d2e830_36 *v10;
    uint32_t local_1c38;
    uint32_t local_1c34;
    uint32_t local_1c30;
    uint32_t local_1c2c;
    uint8_t local_1c28[32];
    uint128_t local_1c08;
    uint128_t local_1bf8;
    uint8_t local_1be8[32];
    uint8_t local_1bc8[32];
    uint8_t local_1ba8[32];
    uint8_t local_1b88[48];
    uint8_t local_1b58[352];
    uint8_t local_18d8[1202];
    uint8_t local_1418[64];
    uint8_t local_13d8[2416];
    uint8_t local_a68[2432];
    uint8_t local_e8[80];

    __chkstk();
    local_1c2c = *(uint32_u *)a4;
    VCALL(a1, 34)(a1, &local_1bf8, &local_1c2c);
    v1 = *(uint128_t *)a3;
    v2 = (uint128_t)as_u32(a3->f0x8_f32 + 2.0f);
    local_1c08 = local_1bf8;
    sub_1452445a0(local_1b88, &local_1c08);
    v3 = *(uint128_t *)local_1b88;
    v4 = *(uint128_t *)&local_1b88[16];
    v5 = *(uint128_t *)&local_1b88[32];
    *(ptr_u *)&local_1418[56] = local_13d8;
    *(uint64_u *)&local_1418[48] = 300;
    *(ptr_u *)&local_13d8[2408] = local_a68;
    *(uint64_u *)&local_13d8[2400] = 300;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_e8[16] = 0;
        *(uint128_t *)local_e8 = 0;
    }
    *(uint64_u *)&local_e8[20] = 0xffffffffffffffff;
    *(uint8_t *)&local_e8[32] = 0;
    *(uint32_u *)&local_e8[36] = 0;
    *(uint16_u *)&local_e8[40] = 256;
    *(uint64_u *)&local_e8[44] = 0xffffffffffffffff;
    *(uint8_t *)&local_1418[20] = 0;
    *(uint8_t *)&local_1418[44] = 0;
    *(uint128_u *)&local_e8[56] = 0;
    *(uint8_t *)&local_1418[22] = 1;
    *(uint16_u *)&local_1418[26] = 256;
    *(uint16_u *)&local_1418[23] = 0;
    *(uint64_u *)&local_e8[72] = 0;
    *(uint16_u *)&local_1418[29] = 0;
    *(uint32_u *)&local_1418[32] = 0;
    *(uint64_u *)&local_a68[2404] = 0xbf800000bf800000;
    *(uint64_u *)&local_a68[2416] = 0xbf800000bf800000;
    *(uint32_u *)&local_a68[2428] = 0xbf800000;
    *(uint32_u *)&local_1418[16] = 0;
    *(uint64_u *)&local_1418[36] = 0xffffffff00004000;
    *(uint128_t *)local_1418 = *(uint128_t *)a3;
    *(uint8_t *)&local_1418[28] = 1;
    *(uint8_t *)&local_1418[21] = 1;
    *(uint8_t *)&local_1418[31] = 1;
    *(uint32_u *)&local_a68[2400] = 0;
    sub_14049fdc0(local_e8, 0x79fbb0c5);
    sub_140950480(&local_1c30, local_1418);
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = v6->f0x8_32;
    v8 = (uint32_t)((a2 - v6->f0x0_64) / v7) & 0x1ffff;
    v9 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    local_1c38 = v9;
    *(uint32_u *)local_1c28 = v9;
    *(uint128_t *)&local_1c28[16] = *(uint128_t *)a3;
    local_1c34 = *(uint32_u *)a4;
    v10 = (struct s_142d2e830_36 *)VCALL(a1, 35)(a1, &local_1c34, v7);
    sub_145285ab0(local_1b58);
    v11 = local_1c30;
    v12 = *(uint64_u *)&local_1418[36];
    *(uint16_u *)&local_18d8[1200] = 16;
    *(uint32_u *)&local_18d8[944] = v11;
    *(uint64_u *)&local_18d8[948] = 0x500000004;
    *(uint128_t *)&local_18d8[976] = v3;
    *(uint128_t *)&local_18d8[992] = v4;
    *(uint128_t *)&local_18d8[1008] = v5;
    *(uint128_t *)&local_18d8[1024] = v_shuffle32x4(v1, v2, 0, 1, 4, 3);
    *(uint8_t *)&local_18d8[1041] = 1;
    *(uint8_t *)&local_18d8[1120] = 1;
    *(uint64_u *)&local_18d8[84] = v12;
    *(uint8_t *)&local_18d8[1092] = 0;
    *(uint16_u *)&local_1b58[154] = 257;
    if (v10 == NULL) {
        v13 = 0xffffffff;
    } else {
        v13 = v10->f0x14_32;
    }
    *(ptr_u *)local_1ba8 = local_1c28;
    *(ptr_u *)&local_1ba8[8] = (void *)sub_142d2f340;
    *(uint32_u *)&local_18d8[1076] = v13;
    *(uint8_t *)&local_18d8[1110] = 1;
    *(uint32_u *)&local_18d8[1112] = 0x41700000;
    *(v256_u *)local_1be8 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_1ba8[16] = (void *)sub_142d2f420;
    *(ptr_u *)&local_1ba8[24] = (void *)sub_140004380;
    *(ptr_u *)local_1bc8 = &local_1c38;
    *(ptr_u *)&local_1bc8[8] = (void *)sub_142d2f440;
    *(ptr_u *)&local_1bc8[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_1bc8[24] = (void *)sub_140004380;
    sub_1407920b0(local_1bc8, local_1ba8, local_1b58, local_1be8);
    *(uint64_u *)&local_18d8[208] = 22;
    sub_1452858a0(local_18d8);
    *(uint64_u *)&local_1b58[344] = 16;
    *(uint32_u *)&local_1b58[324] = 0;
    v14 = *(uint64_u *)&local_1b58[328];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&local_1b58[320] = 0;
    *(uint64_u *)&local_1b58[328] = 0;
    sub_145224170(*(uint64_u *)&local_1b58[304]);
    *(uint32_u *)&local_1b58[204] = 0;
    v15 = *(uint64_u *)&local_1b58[208];
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&local_e8[60] = 0;
    v16 = *(uint64_u *)&local_e8[64];
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&local_e8[56] = 0;
    *(uint64_u *)&local_e8[64] = 0;
    *(uint32_u *)&local_13d8[2404] = 0;
    v17 = *(uint64_u *)&local_13d8[2408];
    if ((uint64_t)local_a68 != v17 && v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)&local_13d8[2400] = 300;
    *(uint64_u *)&local_13d8[2408] = 0;
    *(uint32_u *)&local_1418[52] = 0;
    v18 = *(uint64_u *)&local_1418[56];
    if ((uint64_t)local_13d8 != v18 && v18 != 0) {
        sub_144d9c130(v18);
    }
    return;
}
