#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145846f20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1b690.h"
#include "americas/src/sub_story/game/renderer/renderer_141d186a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f270.h"
#include "americas/src/sub_story/game/renderer/renderer_141d65570.h"
#include "americas/src/sub_story/game/renderer/renderer_141d655d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_14586fbf0.h"

void sub_145846f20(void)
{
    struct s_145846f20_32 *v1;
    uint16_t v2, v14, v15, v16;
    struct s_1425eed50_0 *v3;
    void *v4, *v8, *v9;
    uint64_t v5, v6, v10, v11;
    struct s_145846f20_33 *v7;
    struct s_145846f20_34 *v12;
    struct s_145846f20_35 *v13;
    uint8_t v17, v18;
    struct s_145846f20_36 *v19;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[16];

    v1 = (struct s_145846f20_32 *)sub_141adcc20("uimap", 0);
    *(ptr_u *)&g_147457be8 = v1;
    if (v1 == NULL) {
        return;
    }
    *(uint16_u *)&g_147457c30 = (uint16_t)sub_1408e8930(0x769ee841, 3);
    *(uint16_u *)&g_147457c32 = (uint16_t)sub_1408e8930(0x712134ef, 3);
    *(uint16_u *)&g_147457bf4 = (uint16_t)sub_1408e8930(0x5dff2b5e, 0);
    *(uint16_u *)&g_147457bf6 = (uint16_t)sub_1408e8930(0x2875c361, 0);
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_147457bf8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xdb497156);
    *(uint8_t *)&g_147457bf9 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xdeed5b1);
    *(uint8_t *)&g_147457bfa = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x695c2c9);
    *(uint8_t *)&g_147457bfb = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x4487cf1a);
    *(uint8_t *)&g_147457bfc = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x4d0251e4);
    *(uint16_u *)local_68 = 259;
    *(uint8_t *)&local_68[2] = 1;
    *(uint64_u *)&local_68[3] = 0;
    *(uint8_t *)&local_68[11] = 0;
    *(uint32_u *)&local_68[12] = 257;
    *(uint8_t *)&g_147457bf0 = (uint8_t)sub_1411bc650(local_68);
    *(uint8_t *)local_68 = 2;
    *(uint8_t *)&g_147457bf1 = (uint8_t)sub_1411bc650(local_68);
    v3 = (struct s_1425eed50_0 *)sub_144f97130(64);
    if (v3 != NULL) {
        *(v256_u *)((void *)v3 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        sub_14002fc20(v3);
    }
    *(ptr_u *)&g_147457c08 = v3;
    v4 = (void *)sub_144f97130(64);
    if (v4 != NULL) {
        *(v256_u *)(v4 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v4 = v256(0, 0, 0, 0);
        sub_14002fc20(v4);
    }
    *(ptr_u *)&g_147457c10 = v4;
    sub_141d4f440(v3, 3, *(uint8_t *)&g_147bc7098 == 0 ? (uint32_t)0 : 2160, 20, 1, 0);
    sub_141b1b690(*(uint64_u *)&g_147457c10, 3, *(uint8_t *)&g_147bc709c == 0 ? (uint32_t)0 : 5760, 1, 0);
    local_c0 = 0x7001880700000300;
    v5 = sub_140b5afd0(&local_c0, 2, 0, 0);
    *(uint64_u *)&g_147457c00 = v5;
    v6 = *(uint64_u *)&g_149dd6f38;
    v7 = *(ptr_u *)&g_147457be8;
    v8 = (void *)v7->f0xc68_64;
    v9 = (void *)v7->f0xc78_64;
    v10 = *(uint64_u *)(v9 + ((uint64_t)((*(uint32_u *)(v8 + ((uint64_t)*(uint8_t *)&g_147457bfa << 2)) >> 15) & 0x1ff) << 3) + 8);
    v11 = *(uint64_u *)(v9 + ((uint64_t)((*(uint32_u *)(v8 + ((uint64_t)*(uint8_t *)&g_147457bfc << 2)) >> 15) & 0x1ff) << 3));
    *(uint128_t *)local_98 = 0;
    ((void (*)(FD_ANYARGS))sub_14586fd90)(local_98, 2, 2319);
    v12 = *(ptr_u *)&local_98[8];
    v12->f0x0_64 = v10;
    v12->f0x8_64 = v6;
    v12->f0x10_8 = 4;
    v12->f0x12_16 = 511;
    v12->f0x14_8 = 255;
    v12->f0x16_16 = 511;
    v12->f0x18_64 = v11;
    v12->f0x20_64 = v5;
    v12->f0x28_8 = 4;
    v12->f0x2a_16 = 511;
    v12->f0x2c_8 = 255;
    v12->f0x2e_16 = 511;
    *(uint128_t *)local_a8 = 0;
    sub_141d65570(local_a8, 3);
    v13 = *(ptr_u *)&local_a8[8];
    v13->f0x0_8 = 61;
    v13->f0x1_64 = 0;
    v13->f0x9_16 = 6144;
    v13->f0xb_64 = 0;
    v13->f0x13_16 = 0x5700;
    v13->f0x15_64 = 0;
    v13->f0x1d_8 = 0;
    *(uint128_t *)local_b8 = 0;
    v14 = *(uint16_u *)&g_149dd6f40;
    v15 = *(uint16_u *)&g_149ab399a;
    v16 = *(uint16_u *)&g_149dd6f42;
    v17 = *(uint8_t *)&g_149c3d7e4;
    v18 = *(uint8_t *)&g_14a9583d8;
    sub_141d186a0(local_b8, 3);
    v19 = *(ptr_u *)&local_b8[8];
    v19->f0x0_16 = v15;
    v19->f0x2_16 = v14;
    v19->f0x4_8 = v17;
    v19->f0x5_8 = 0;
    v19->f0x6_16 = v15;
    v19->f0x8_16 = v14;
    v19->f0xa_8 = v18;
    v19->f0xb_8 = 0;
    v19->f0xc_16 = v16;
    v19->f0xe_16 = v14;
    v19->f0x10_8 = v17;
    v19->f0x11_8 = 0;
    *(ptr_u *)local_78 = v19;
    *(ptr_u *)local_88 = v13;
    *(uint32_u *)&local_78[8] = 3;
    *(uint32_u *)&local_88[8] = 3;
    sub_141d655d0(v12, 2, local_88, local_78);
    sub_144d9c130(v19);
    sub_144d9c130(v13);
    sub_144d9c130(v12);
    return;
}
