#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141393b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/physics/physics_141fb57a0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a440.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145569550.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b2b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141393b60(uint64_t a1, uint64_t a2, struct s_141393bb0_2 *a3, struct s_141393bb0_3 *a4)
{
    sub_14089d3b0();
    sub_141393bb0(a1, a2, a3, a4, *(uint64_u *)(*(uint64_u *)&g_1492db3b0 + 0xc158));
    return;
}

void sub_141393bb0(uint64_t a1, uint64_t a2, struct s_141393bb0_2 *a3, struct s_141393bb0_3 *a4, uint64_t a5)
{
    void *v1, *v28;
    struct s_141393bb0_34 *v2;
    struct s_141393bb0_35 *v3;
    struct s_141393bb0_36 *v4;
    struct s_141393bb0_37 *v5;
    struct s_141393bb0_38 *v6;
    struct s_141393bb0_39 *v7;
    struct s_141393bb0_40 *v8;
    struct s_141393bb0_41 *v9;
    uint16_t v10, v15, v26, v27;
    uint64_t v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v29;
    struct s_141393bb0_42 *v14;
    uint8_t v25;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[96];

    v1 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_a8 = 0;
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    v3 = (struct s_141393bb0_35 *)v2->f0x12a8_64;
    sub_14089d7a0(local_98, 0, 0, 0, &local_a8, 0);
    v4 = (struct s_141393bb0_36 *)sub_144e6b070();
    if (v4 != NULL) {
        v5 = (struct s_141393bb0_37 *)v4->f0x8_64;
        if ((uint16_t)((uint32_t)v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_b8[4] = v4->f0x1c_16;
            *(uint32_u *)local_b8 = v4->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v5, local_b8, 259);
        }
    }
    v6 = (struct s_141393bb0_38 *)sub_1401a50c0();
    if (v6 != NULL) {
        v7 = (struct s_141393bb0_39 *)v6->f0x8_64;
        if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_b8[4] = v6->f0x1c_16;
            *(uint32_u *)local_b8 = v6->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v7, local_b8, 259);
        }
    }
    v8 = (struct s_141393bb0_40 *)sub_14359a440();
    if (v8 != NULL) {
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_b8 = 0xffffffff;
            *(uint16_u *)&local_b8[4] = 0xffff;
            sub_144dbce00(v3, 0, v8, local_b8, 262);
        }
    }
    sub_141fb57a0(&g_1476af4e8, v1);
    if (a4 != NULL) {
        v9 = (struct s_141393bb0_41 *)a4->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_b8[4] = a4->f0x1c_16;
            *(uint32_u *)local_b8 = a4->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v9, local_b8, 259);
        }
    }
    v10 = *(uint16_u *)&g_147b9a2bc;
    if (v10 != 0) {
        v11 = (uint32_t)v10 >> 2;
        v12 = *(uint64_u *)(a4->f0x8_64 + 40);
        v13 = (uint64_t)v3 + (v11 << 3) + 64;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v3, v10, 0);
            *(uint16_u *)((void *)v3 + (v11 << 1) + 0x6200) = 0;
        }
    }
    if (a3 != NULL) {
        v14 = (struct s_141393bb0_42 *)a3->f0x8_64;
        if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_b8[4] = a3->f0x1c_16;
            *(uint32_u *)local_b8 = a3->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v14, local_b8, 259);
        }
    }
    v15 = *(uint16_u *)&g_147b9a2be;
    if (v15 != 0) {
        v16 = (uint32_t)v15 >> 2;
        v17 = *(uint64_u *)(a3->f0x8_64 + 40);
        v18 = (uint64_t)v3 + (v16 << 3) + 64;
        if (*(uint64_u *)v18 != v17) {
            *(uint64_u *)v18 = v17;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v3, v15, 0);
            *(uint16_u *)((void *)v3 + (v16 << 1) + 0x6200) = 0;
        }
    }
    v19 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7a998 + 8) + 40);
    v20 = sub_142918b00();
    if ((uint16_t)v20 != 0) {
        v21 = (uint32_t)(uint16_t)v20 >> 2;
        v22 = (uint64_t)v3 + (v21 << 3) + 64;
        if (*(uint64_u *)v22 != v19) {
            *(uint64_u *)v22 = v19;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144d9dcb0(v3, (uint16_t)v20, 0);
            *(uint16_u *)((void *)v3 + (v21 << 1) + 0x6200) = 0;
        }
    }
    *(uint64_u *)local_b8 = a1;
    *(uint64_u *)&local_b8[8] = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453b60f0(v2->f0x12a8_64, 2, local_b8, a3, 0, 0, 1);
    v23 = *(uint64_u *)&g_1476af490;
    v24 = sub_142918b10();
    sub_145569550(v3, *(uint64_u *)&g_147b9a268, (uint8_t)v24, 0, v23);
    v25 = *(uint8_t *)&g_14a9583d8;
    if (v3->f0x1236c_8 != v25) {
        v3->f0x1236c_8 = v25;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v25) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v26 = *(uint16_u *)&g_149c3d7e8;
    if (v3->f0x12378_16 != v26) {
        v3->f0x12378_16 = v26;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    v27 = *(uint16_u *)&g_147b9a2d6;
    if (v3->f0x1236e_16 != v27) {
        v3->f0x1236e_16 = v27;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v27) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (v3->f0x1237d_8 != 4) {
        v3->f0x1237d_8 = 4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 4) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    sub_14248d000(v3, sub_14359a440(), 0, __noarg);
    if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v3) != 0) {
            v28 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v28 & 0xe000000) != 0x2000000) {
                sub_140037a50(v28, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    sub_1455b2b20(v3, *(uint64_u *)&g_1476af490);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = v2->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v29 == 1) {
        *(uint8_t *)v29 = 0;
    }
    sub_14089d3d0(); return;
}
