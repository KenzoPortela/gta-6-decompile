#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bfe430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/network/network_1400fa0b0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a040.h"
#include "americas/src/sub_story/game/system/system_140471fc0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/task/ai_1406a87c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6110.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/scene/scene_14094e6f0.h"
#include "americas/src/sub_story/game/physics/physics_1409e2f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0360.h"
#include "americas/src/sub_story/game/system/system_14146c320.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/network/network_1417cba80.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/network/network_141df6f20.h"
#include "americas/src/sub_story/game/network/network_141df6f80.h"
#include "americas/src/sub_story/game/system/system_1424709c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/system/system_143b26130.h"
#include "americas/src/sub_story/game/peds/peds_144da1360.h"
#include "americas/src/sub_story/game/system/system_144dee510.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/renderer/renderer_145429d30.h"
#include "americas/src/sub_story/game/physics/physics_14554d7d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145bfe430(void)
{
    uint64_t v1, v3, v4, v6, v12, v19, v20;
    uint32_t v2;
    uint8_t v5;
    struct s_140cc2840_2 *v7;
    struct s_140cc2840_0 *v8;
    struct s_140cc2840_2 *v9;
    struct s_1414a6630_2 *v10;
    struct s_1414a6630_0 *v11;
    uint128_t v13, v14;
    v256_t v15, v16;
    struct s_145bfe430_32 *v17;
    struct s_145bfe430_33 *v18;
    uint8_t local_828[16];
    uint32_t local_814;
    uint32_t local_810;
    uint32_t local_80c;
    uint32_t local_808;
    uint32_t local_804;
    uint32_t local_800;
    uint32_t local_7fc;
    uint32_t local_7f8;
    uint32_t local_7f4;
    uint8_t local_7f0[37];
    uint8_t local_7c6[14];
    uint8_t local_7b8[14];
    uint8_t local_7aa[14];
    uint8_t local_79c[14];
    uint8_t local_78e[14];
    uint64_t local_780;
    uint8_t local_778[37];
    uint8_t local_750[37];
    uint8_t local_722[14];
    uint8_t local_714[14];
    uint8_t local_706[14];
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint8_t local_6d0[13];
    uint64_t local_6c0;
    uint8_t local_6b0[37];
    uint8_t local_688[37];
    uint8_t local_660[37];
    uint8_t local_638[37];
    uint8_t local_610[37];
    uint8_t local_5e8[37];
    uint8_t local_5bc[18];
    uint8_t local_5a8[1024];
    uint8_t local_1a8[37];
    uint8_t local_180[37];
    uint8_t local_158[37];
    uint8_t local_130[37];
    uint8_t local_108[37];
    uint8_t local_e0[37];
    uint8_t local_b8[48];
    uint8_t local_88[48];

    *(uint16_u *)&g_1475eacb8 = (uint16_t)sub_1408e8930(0x1d970b17, 0);
    *(uint16_u *)&g_1475eacba = (uint16_t)sub_1408e8930(0x7487391, 3);
    *(uint16_u *)&g_1477aec10 = (uint16_t)sub_1408e8930(0x63d679ff, 0);
    *(uint16_u *)&g_1475e8f30 = (uint16_t)sub_1408e8930(0xafc9dfb, 3);
    ((void (*)(FD_ANYARGS))sub_145bff350)(251);
    sub_141df6f20();
    sub_14501f4a0(local_78e, 28, 1, 1, 1, 0, 255, 1, 1);
    sub_14501f4a0(local_79c, 30, 1, 1, 1, 0, 255, 1, 1);
    sub_14501f4a0(local_7aa, 41, 1, 1, 1, 0, 255, 1, 1);
    sub_14501f4a0(local_7b8, 28, 1, 1, 1, 0, 255, 1, 3);
    local_7f4 = 0xffffffff;
    local_814 = 0xffffffff;
    *(ptr_u *)local_5e8 = &local_7f4;
    *(ptr_u *)local_778 = &local_800;
    local_800 = 0;
    *(ptr_u *)local_750 = &local_7fc;
    local_804 = 0xffff8080;
    local_7f8 = 0xffffff;
    local_7fc = 0xff000000;
    *(ptr_u *)local_130 = &local_80c;
    local_80c = 0;
    local_808 = 0xff808080;
    *(ptr_u *)local_e0 = &local_7f8;
    local_810 = 0x3f800000;
    *(ptr_u *)local_610 = &local_804;
    *(uint64_u *)&local_750[8] = 4;
    *(uint128_u *)&local_750[16] = 0;
    *(uint64_u *)&local_750[29] = 0;
    *(uint64_u *)&local_778[8] = 4;
    *(uint128_u *)&local_778[16] = 0;
    *(uint64_u *)&local_778[29] = 0;
    *(uint64_u *)&local_5e8[8] = 4;
    *(uint128_u *)&local_5e8[16] = 0;
    *(uint64_u *)&local_e0[8] = 4;
    *(uint128_u *)&local_e0[16] = 0;
    *(uint64_u *)&local_610[8] = 4;
    *(uint128_u *)&local_610[16] = 0;
    *(uint64_u *)&local_130[8] = 4;
    *(uint128_u *)&local_130[16] = 0;
    *(uint64_u *)&local_5e8[29] = 0;
    *(uint64_u *)&local_e0[29] = 0;
    *(uint64_u *)&local_610[29] = 0;
    *(uint64_u *)&local_130[29] = 0;
    *(ptr_u *)local_108 = &local_808;
    *(uint64_u *)&local_108[8] = 4;
    *(uint128_u *)&local_108[16] = 0;
    *(ptr_u *)local_158 = &local_810;
    *(uint64_u *)&local_158[8] = 4;
    *(uint128_u *)&local_158[16] = 0;
    *(ptr_u *)local_638 = &local_814;
    *(uint64_u *)&local_638[8] = 4;
    *(uint128_u *)&local_638[16] = 0;
    *(uint64_u *)&local_108[29] = 0;
    *(uint64_u *)&local_158[29] = 0;
    *(uint64_u *)&local_638[29] = 0;
    *(uint128_t *)local_5a8 = 0;
    *(uint128_u *)local_828 = 0;
    *(uint64_u *)&g_149f361d0 = sub_145204e60(0x3eb2f795d1a81bc6, local_78e, 0, 2, local_5e8, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50));
    *(uint128_t *)local_5a8 = 0;
    *(uint128_u *)local_828 = 0;
    *(uint64_u *)&g_1490c7260 = sub_145204e60(0xe1cf9b4386918fb6, local_78e, 0, 2, local_e0, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50));
    *(uint128_t *)local_5a8 = 0;
    *(uint128_u *)local_828 = 0;
    *(uint64_u *)&g_14a958670 = sub_145204e60(0xbe88ee8eeeeec7ec, local_78e, 0, 2, local_750, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50));
    *(uint128_t *)local_5a8 = 0;
    *(uint128_u *)local_828 = 0;
    *(uint64_u *)&g_1490a2e70 = sub_145204e60(0xaecce893245d6d52, local_79c, 0, 2, local_750, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50));
    *(uint128_t *)local_5a8 = 0;
    *(uint128_u *)local_828 = 0;
    *(uint64_u *)&g_14a92da38 = sub_145204e60(0xe3d98a2ede4bcd1a, local_78e, 0, 2, local_778, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50));
    *(uint128_t *)local_5a8 = 0;
    *(uint128_u *)local_828 = 0;
    *(uint64_u *)&g_1487703c8 = sub_145204e60(0xf244536df586b603, local_78e, 0, 2, local_108, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50));
    *(uint128_t *)local_5a8 = 0;
    *(uint128_u *)local_828 = 0;
    *(uint64_u *)&g_14876a850 = sub_145204e60(0xff4c648120288e8f, local_7aa, 0, 2, local_130, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50));
    *(uint128_t *)local_5a8 = 0;
    *(uint128_u *)local_828 = 0;
    *(uint64_u *)&g_148fcfa08 = sub_145204e60(0xd4af9c313f7add6e, local_7aa, 0, 2, local_158, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50));
    *(uint128_t *)local_5a8 = 0;
    *(uint128_u *)local_828 = 0;
    *(uint64_u *)&g_149dd6f30 = sub_145204e60(0xef74b00ad6fc57b0, local_7b8, 0, 2, local_5e8, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50));
    *(uint128_t *)local_5a8 = 0;
    *(uint128_u *)local_828 = 0;
    *(uint64_u *)&g_148fcfc38 = sub_145204e60(0x86decc6fddafcf4, local_7b8, 0, 2, local_750, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50));
    *(uint128_t *)local_5a8 = 0;
    *(uint128_u *)local_828 = 0;
    *(uint64_u *)&g_148406210 = sub_145204e60(0x5e624fcc948443da, local_7b8, 0, 2, local_778, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50));
    *(uint128_t *)local_5a8 = 0;
    *(uint128_u *)local_828 = 0;
    *(uint64_u *)&g_14a958678 = sub_145204e60(0xd70fa274003fc3d7, local_78e, 0, 2, local_610, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50));
    *(uint128_t *)local_5a8 = 0;
    *(uint128_u *)local_828 = 0;
    v1 = sub_145204e60(0x20bf3dc790a3970a, local_7aa, 0, 2, local_638, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50));
    v2 = *(uint32_u *)&g_14a943928;
    *(uint64_u *)&g_148fcfc40 = v1;
    sub_14554d7d0();
    v3 = *(uint8_t *)&g_1475ddbf0;
    if (*(uint32_u *)(g_1475ddc08 + (v3 << 2)) <= v2) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)(g_1475ddbe8 + (v3 << 3) + ((uint64_t)v2 << 3) + 16);
    }
    v5 = (*(uint32_u *)((v4 == 0 ? v4 : v4 + 8) + 1220) > 7) | 2;
    sub_14501f4a0(local_706, 28, 1, 1, 1, v5, 255, 1, 1);
    sub_14501f4a0(local_714, 20, 1, 1, 1, v5, 255, 1, 1);
    local_6c0 = 0;
    local_6e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    *(uint128_u *)local_828 = 0;
    *(uint64_u *)&g_1475eac68 = sub_145204e60(0xad8df9f665b4d922, local_706, 1, 2, 0, 40, 0, &local_6e8, *(uint64_u *)local_828, __unset(stack_50));
    *(uint128_u *)local_828 = 0;
    v6 = sub_145204e60(0x521e36b36ffacf9, local_714, 1, 2, 0, 72, 0, &local_6c0, *(uint64_u *)local_828, __unset(stack_50));
    v7 = *(ptr_u *)&g_1475eac80;
    v8 = *(ptr_u *)&g_1475eac68;
    *(uint64_u *)&g_1475eac70 = v6;
    *(uint64_u *)local_6d0 = 0;
    *(uint32_u *)&local_6d0[8] = 4095;
    *(uint64_u *)local_5bc = 0;
    *(uint32_u *)&local_5bc[8] = 4095;
    *(uint8_t *)&local_5bc[12] = 0;
    *(uint8_t *)&local_6d0[12] = 0;
    *(uint16_u *)&local_5bc[16] = 0;
    v9 = (struct s_140cc2840_2 *)sub_140cc2840(v8, local_6d0, v7);
    v10 = *(ptr_u *)&g_1475eac88;
    v11 = *(ptr_u *)&g_1475eac70;
    *(ptr_u *)&g_1475eac80 = v9;
    *(uint64_u *)&g_1475eac88 = sub_1414a6630(v11, local_5bc, v10);
    sub_14501f4a0(local_7c6, 28, 1, 1, 1, 0, 255, 6, 2);
    *(uint128_t *)local_5a8 = 0;
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(ptr_u *)local_1a8 = local_b8;
    *(ptr_u *)local_660 = local_b8;
    local_780 = 0xffff8080ffff8080;
    *(ptr_u *)local_688 = local_88;
    *(ptr_u *)local_180 = local_88;
    *(v256_u *)&local_b8[16] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)local_b8 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint64_u *)&local_180[8] = 24;
    *(uint64_u *)&local_1a8[8] = 24;
    *(uint128_u *)&local_180[16] = 0;
    *(uint128_u *)&local_1a8[16] = 0;
    *(uint64_u *)&local_180[29] = 0;
    *(uint64_u *)&local_1a8[29] = 0;
    *(uint64_u *)&local_660[8] = 48;
    *(uint64_u *)&local_688[8] = 48;
    *(uint128_u *)&local_660[16] = 0;
    *(uint128_u *)&local_688[16] = 0;
    *(uint64_u *)&local_660[29] = 0;
    *(uint64_u *)&local_688[29] = 0;
    *(ptr_u *)local_6b0 = &local_780;
    *(uint64_u *)&local_6b0[8] = 8;
    *(uint128_u *)&local_6b0[16] = 0;
    *(uint64_u *)&local_6b0[29] = 0;
    *(uint128_u *)local_828 = 0;
    *(uint64_u *)&g_148618328 = sub_145204e60(0xaf9f993ee08c6627, local_7c6, 0, 2, local_180, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50));
    *(uint128_t *)local_5a8 = 0;
    sub_14501f4a0(local_7f0, 28, 1, 1, 1, 0, 255, 6, 1);
    *(uint128_u *)local_828 = 0;
    *(uint64_u *)&g_148f02a70 = sub_145204e60(0x4722e04331187a88, local_7f0, 0, 2, local_180, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50));
    *(uint128_t *)local_5a8 = 0;
    *(uint128_u *)local_828 = 0;
    *(uint64_u *)&g_148769d40 = sub_145204e60(0x35fc642bfe7369ce, local_7c6, 0, 2, local_1a8, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50));
    *(uint128_t *)local_5a8 = 0;
    sub_14501f4a0(local_7f0, 28, 1, 1, 1, 0, 255, 6, 1);
    *(uint128_u *)local_828 = 0;
    *(uint64_u *)&g_1475eac58 = sub_145204e60(0x640c61a3add8a96e, local_7f0, 0, 2, local_1a8, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50));
    *(uint128_t *)local_5a8 = 0;
    sub_14501f4a0(local_7f0, 28, 1, 1, 1, 0, 255, 12, 2);
    *(uint128_u *)local_828 = 0;
    *(uint64_u *)&g_1475eac60 = sub_145204e60(0x70d31edb5cf82e6c, local_7f0, 0, 2, local_660, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50));
    *(uint128_t *)local_5a8 = 0;
    sub_14501f4a0(local_7f0, 28, 1, 1, 1, 0, 255, 12, 2);
    *(uint128_u *)local_828 = 0;
    *(uint64_u *)&g_14855a518 = sub_145204e60(0xc58c722337700c91, local_7f0, 0, 2, local_688, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50));
    *(uint128_t *)local_5a8 = 0;
    sub_14501f4a0(local_7f0, 28, 1, 1, 1, 0, 255, 2, 1);
    *(uint128_u *)local_828 = 0;
    v12 = ((uint64_t (*)(FD_ANYARGS))sub_145204e60)(0x10a8cddbde2712aa, local_7f0, 0, 2, local_6b0, 8, 0, local_5a8, *(uint64_u *)local_828, __unset(stack_50),   &v13,   &v14);
    *(uint64_u *)&g_1487703a8 = v12;
    if (__builtin_expect(!!((uint8_t)sub_144df8950(0xffffffff) != 0), 0)) {
        sub_1424937d0(local_5a8, 256);
    } else {
        v15 = concat256_128(v13, v14);
        v16 = v_eq32x8(v15, v15);
        *(v256_u *)local_5a8 = v16;
        *(v256_u *)&local_5a8[32] = v16;
        *(v256_u *)&local_5a8[64] = v16;
        *(v256_u *)&local_5a8[96] = v16;
        *(v256_u *)&local_5a8[128] = v16;
        *(v256_u *)&local_5a8[160] = v16;
        *(v256_u *)&local_5a8[192] = v16;
        *(v256_u *)&local_5a8[224] = v16;
        *(v256_u *)&local_5a8[256] = v16;
        *(v256_u *)&local_5a8[288] = v16;
        *(v256_u *)&local_5a8[320] = v16;
        *(v256_u *)&local_5a8[352] = v16;
        *(v256_u *)&local_5a8[384] = v16;
        *(v256_u *)&local_5a8[416] = v16;
        *(v256_u *)&local_5a8[448] = v16;
        *(v256_u *)&local_5a8[480] = v16;
        *(v256_u *)&local_5a8[512] = v16;
        *(v256_u *)&local_5a8[544] = v16;
        *(v256_u *)&local_5a8[576] = v16;
        *(v256_u *)&local_5a8[608] = v16;
        *(v256_u *)&local_5a8[640] = v16;
        *(v256_u *)&local_5a8[672] = v16;
        *(v256_u *)&local_5a8[704] = v16;
        *(v256_u *)&local_5a8[736] = v16;
        *(v256_u *)&local_5a8[768] = v16;
        *(v256_u *)&local_5a8[800] = v16;
        *(v256_u *)&local_5a8[832] = v16;
        *(v256_u *)&local_5a8[864] = v16;
        *(v256_u *)&local_5a8[896] = v16;
        *(v256_u *)&local_5a8[928] = v16;
        *(v256_u *)&local_5a8[960] = v16;
        *(v256_u *)&local_5a8[992] = v16;
    }
    *(ptr_u *)local_7f0 = local_5a8;
    *(uint64_u *)&local_7f0[8] = 1024;
    *(uint128_u *)&local_7f0[16] = 0;
    local_6f8 = 0;
    *(uint64_u *)&local_7f0[29] = 0;
    sub_14501f4a0(local_722, 29, 256, 1, 1, 0, 255, 1, 0);
    *(uint128_u *)local_828 = 0;
    v17 = (struct s_145bfe430_32 *)sub_145204e60(0xfe3f9dad8e7d4205, local_722, 0, 2, local_7f0, 8, 0, &local_6f8, *(uint64_u *)local_828, __unset(stack_50));
    *(ptr_u *)&g_1475eac78 = v17;
    v18 = *(ptr_u *)&g_149f361d0;
    *(uint64_u *)&g_14999e9e0 = v17->f0x28_64;
    v19 = *(uint64_u *)&g_14a943aa8;
    *(uint32_u *)&g_148770140 = (uint32_t)((*(uint64_u *)(v18->f0x28_64 + 24) - v19) >> 5);
    *(uint32_u *)&g_148d7ab78 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1490c7260 + 40) + 24) - v19) >> 5);
    *(uint32_u *)&g_14876e0f0 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a958670 + 40) + 24) - v19) >> 5);
    *(uint32_u *)&g_148420ab0 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a92da38 + 40) + 24) - v19) >> 5);
    *(uint32_u *)&g_148d7aa58 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148f02a70 + 40) + 24) - v19) >> 5);
    v20 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a958678 + 40) + 24) - v19;
    *(uint32_u *)&g_148770144 = (uint32_t)(v20 >> 5);
    ((void (*)(FD_ANYARGS))sub_145bff3a0)(v20 >> 5);
    sub_145bff540();
    return;
}

void sub_145bff350(void)
{
    *(uint64_u *)&g_1477aebf0 = 0x101010100000006;
    *(uint16_u *)&g_1477aebec = 257;
    *(uint32_u *)&g_1477aebe8 = 0x1010101;
    *(uint64_u *)&g_1477aebfc = 0x101010100000006;
    *(uint16_u *)&g_1477aebf8 = 257;
    *(uint64_u *)&g_1477aec08 = 0x300000006;
    *(uint16_u *)&g_1477aec04 = 257;
    return;
}

void sub_145bff3a0(void)
{
    struct s_145bff3a0_32 *v1;
    uint16_t v2;
    void *v3, *v4;
    struct s_145bff3a0_33 *v5;
    struct s_145bff3a0_34 *v6;
    struct s_145bff3a0_35 *v7;
    uint32_t v8;
    uint64_t v9;
    v256_t v10;
    uint64_t local_64;
    uint8_t local_5c[68];

    v1 = (struct s_145bff3a0_32 *)sub_141adcc20("im", 0);
    *(ptr_u *)&g_1475eac90 = v1;
    if (v1 != NULL) {
        v3 = (void *)v1->f0xc80_64;
        v2 = v1->f0xcf8_16;
        *(uint8_t *)&g_146891a0c = (uint8_t)sub_144f28cd0(v3, v2, 0x733a6ef3);
        *(uint8_t *)&g_146891a0d = (uint8_t)sub_144f28cd0(v3, v2, 0xb8ab625d);
        v4 = (void *)v1->f0xc88_64;
        v5 = (struct s_145bff3a0_33 *)sub_145429d30(v4, 0x359e565, 0);
        *(uint16_u *)&g_1475eac98 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_141df6f80)(v5->f0x0_8, v5->f0x10_32, 0);
        v6 = (struct s_145bff3a0_34 *)sub_145429d30(v4, 0xd0a69b08, 0);
        *(uint16_u *)&g_1475eac9a = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_141df6f80)(v6->f0x0_8, v6->f0x10_32, 0);
        v7 = (struct s_145bff3a0_35 *)sub_145429d30(v4, 0x7e6fe9b6, 3);
        *(uint16_u *)&g_1475eac9c = (uint16_t)sub_141df6f80(v7->f0x0_8, v7->f0x10_32);
        *(uint64_u *)&g_1475eaca0 = sub_145bff4f0(v7);
        local_64 = 0x7001880700000300;
        v8 = v7->f0xc_16;
        *(uint32_u *)&g_1475eaca8 = v8;
        v9 = sub_140b5afd0(&local_64, 2, 0, 0);
        v10 = *(v256_t *)&g_14615cac0;
        *(uint64_u *)&g_1475eacb0 = v9;
        *(uint32_u *)local_5c = 0;
        *(v256_u *)&local_5c[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(v256_u *)&local_5c[4] = v10;
        sub_141819250(local_5c);
    }
    return;
}

uint64_t sub_145bff4f0(struct s_145bff4f0_0 *a1)
{
    int8_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0x4_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1 + a1->f0x6_16;
    v3 = v2;
    v4 = 0;
    v5 = v1;
    for (;;) {
        if (*(uint32_u *)(v3 + 16) == 0xbc63a397) break;
        if (*(uint32_u *)(v3 + 20) != 0xbc63a397) goto continue_145bff52a;
        return (uint64_t)v3;
    continue_145bff52a:
        if (v5 == 1) {
            return 0;
        }
        v3 = v3 + 24;
        v4 = v4 + 1;
        v5 = v5 - 1;
    }
    return (uint64_t)v2 + v4 * 24;
}

void sub_145bff540(void)
{
    if (*(int32_u *)&g_14760e104 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14760e104);
        if (*(uint32_u *)&g_14760e104 == -1) {
            *(uint64_u *)&g_14760e0f8 = 0x60018e0600000300;
            *(uint32_u *)&g_14760e100 = 0x70020807;
            sub_1455db934(&g_14760e104);
        }
    }
    *(uint64_u *)&g_149dd6f38 = sub_140b5afd0(&g_14760e0f8, 3, 0, 0);
    if (*(int32_u *)&g_14760e114 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14760e114);
        if (*(uint32_u *)&g_14760e114 == -1) {
            *(uint64_u *)&g_14760e108 = 0x6001810600000300;
            *(uint32_u *)&g_14760e110 = 0x70038807;
            sub_1455db934(&g_14760e114);
        }
    }
    *(uint64_u *)&g_14760e0f0 = sub_140b5afd0(&g_14760e108, 3, 0, 0);
    if (*(int32_u *)&g_14760e130 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14760e130);
        if (*(uint32_u *)&g_14760e130 == -1) {
            *(uint64_u *)&g_14760e120 = 0x1001830100000300;
            *(uint64_u *)((void *)&g_14760e120 + 8) = 0x7003880760030e06;
            sub_1455db934(&g_14760e130);
        }
    }
    *(uint64_u *)&g_1491ac970 = sub_140b5afd0(&g_14760e120, 4, 0, 0);
    if (*(int32_u *)&g_14760e150 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14760e150);
        if (*(uint32_u *)&g_14760e150 == -1) {
            *(uint64_u *)&g_14760e140 = 0x1001830100000300;
            *(uint64_u *)((void *)&g_14760e140 + 8) = 0x7005080760030106;
            sub_1455db934(&g_14760e150);
        }
    }
    *(uint64_u *)&g_149164098 = sub_140b5afd0(&g_14760e140, 4, 0, 0);
    return;
}
