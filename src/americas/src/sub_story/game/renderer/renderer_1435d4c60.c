#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d4c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140056e60.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f4620.h"
#include "americas/src/sub_story/game/peds/peds_140395c70.h"
#include "americas/src/sub_story/game/frontend/frontend_14047df60.h"
#include "americas/src/sub_story/game/scene/scene_1405369f0.h"
#include "americas/src/sub_story/game/peds/peds_1406ce2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cf630.h"
#include "americas/src/sub_story/game/renderer/renderer_141232b70.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6d490.h"
#include "americas/src/sub_story/game/peds/peds_141f8eba0.h"
#include "americas/src/sub_story/game/renderer/renderer_142035810.h"
#include "americas/src/sub_story/game/system/system_142035ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ccc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d2a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d3a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d4c50.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/system/system_144e39d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/camera/camera_1452a0a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145378ae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1435d4c60(void)
{
    uint64_t v1;
    void *v2;
    struct s_145378ae0_1 *v3;
    uint8_t local_11[1];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_1435d2a30() == 0) {
        return;
    }
    v1 = sub_1401f4620();
    v2 = *(ptr_u *)&g_148d3bc58;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint8_t)v1 == 0) {
        sub_1408cf630(v3, local_11, sub_1435d4c50);
    } else {
        sub_145378ae0(*(uint64_u *)v2, v3, local_11, sub_1435d4c50);
        sub_1435d4d20(1);
    }
    return;
}

void sub_1435d4d20(uint8_t a1)
{
    struct s_1435d4d20_33 *v1;
    uint8_t v2;
    struct s_1435d4d20_35 *v3;
    void *v4, *v6, *v11, *v15, *v18, *v19, *v20, *v24, *v26;
    uint64_t v5, v8, v9, v13, v14, v16, v21, v22, v25;
    struct s_1435d4d20_40 *v7;
    struct s_1435d4d20_42 *v10;
    uint32_t v12, v17;
    struct s_1435d4d20_43 *v23;
    uint8_t local_63;
    uint8_t local_62[1];
    uint8_t local_61[1];
    uint8_t local_60[8];

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    local_63 = a1;
    v2 = v1->f0x8_8;
    if (a1 == 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = (struct s_1435d4d20_35 *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    } else {
        if (v2 == 0) {
            sub_1455db994();
        }
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint64_u *)v4 + 4360;
        v3 = (struct s_1435d4d20_35 *)sub_144e6b090(*(uint64_u *)v5);
        if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        sub_144fa7ab0(*(uint64_u *)(*(uint64_u *)v6 + 4776));
        if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14047e1a0(*(uint64_u *)v5, 1);
    }
    if ((uint8_t)(*(uint8_t *)(v3->f0x8_64 + 0x12295) - 3) <= 253) {
        sub_140056e60(*(uint64_u *)*(uint64_u *)&g_148d3bc58, v3, 0, local_61, sub_1435d4c50);
    }
    v7 = *(ptr_u *)(*(uint64_u *)&g_14a02cf00 + 1904);
    if (v7 == NULL) {
        v8 = *(uint64_u *)&g_148d7aa88;
    } else {
        v8 = v7->f0x148_64;
        if (v8 == 0) {
            v8 = *(uint64_u *)&g_148d7aa88;
        }
    }
    v9 = sub_144da2350(sub_144da8e10(v8));
    sub_142035810(v3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452a0a00(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792), v3);
    v10 = *(ptr_u *)&g_146b526f0;
    v11 = (void *)v10->f0x8_64;
    v12 = v10->f0x4_32;
    if (v12 != 0) {
        v13 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 6);
        v14 = 0;
        do {
            v15 = v11 + v14;
            v16 = *(uint64_u *)v15;
            if (v16 == 0) goto continue_b27;
            v17 = *(uint32_u *)(v15 + 56);
            if (v17 == 0) goto continue_b27;
            v18 = v15 + 32;
            if (*(uint64_u *)v18 == 0) goto continue_b27;
            v19 = v15 + 48;
            if (*(uint64_u *)v19 == 0) goto continue_b27;
            VCALL(v3, 25)(v3, *(uint16_u *)&g_148d3bc30, v16);
            v20 = v15 + 60;
            VCALL(v3, 30)(v3, *(uint16_u *)&g_148d3bc32, *(uint64_u *)(v15 + 8), (uint64_t)*(uint32_u *)v20 << 2, 4);
            v21 = (uint32_t)*(uint16_u *)(v15 + 66) & 0x7fff;
            VCALL(v3, 30)(v3, *(uint16_u *)&g_148d3bc34, *(uint64_u *)(v15 + 16), v21 * 9 + v21 * 18 + v21, 28);
            VCALL(v3, 31)(v3, *(uint16_u *)&g_148d3bc44, *(uint64_u *)v18, 40, 20);
            VCALL(v3, 31)(v3, *(uint16_u *)&g_148d3bc46, *(uint64_u *)v19, (uint64_t)*(uint32_u *)v20 << 2, 4);
            v22 = *(uint64_u *)(v15 + 24);
            if (v22 != 0) {
                VCALL(v3, 30)(v3, *(uint16_u *)&g_148d3bc36, v22, (uint64_t)((uint32_t)*(uint16_u *)(v15 + 64) << 2) * 5, 20);
            }
            v23 = *(ptr_u *)&g_149164f48;
            v24 = (void *)v23->f0xc68_64;
            v25 = *(uint8_t *)(v23->f0xc70_64 + (uint64_t)((*(uint32_u *)(v24 + ((uint64_t)*(uint8_t *)&g_146b5272f << 2)) >> 15) & 0x1ff) * 24 + 5);
            VCALL(v3, 12)(v3, *(uint64_u *)(v23->f0xc60_64 + (v25 << 3)), v24, 2319);
            *(uint32_u *)local_60 = v17;
            *(uint32_u *)&local_60[4] = v9;
            VCALL(v3, 13)(v3, local_60, 2, 0);
            VCALL(v3, 44)(v3, f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v17 * 0.015625f)), 1, 1);
        continue_b27:
            v14 = v14 + 72;
        } while (v13 != v14);
    }
    sub_1405369f0(v3);
    if ((uint8_t)(*(uint8_t *)(v3->f0x8_64 + 0x12295) - 3) <= 253) {
        sub_1406ce2b0(*(uint64_u *)(*(uint64_u *)&g_148d3bc58 + 8), v3, local_62, sub_1435d5170);
    }
    if (local_63 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_144fa7ac0(*(uint64_u *)(*(uint64_u *)v26 + 4360));
    if (*(uint8_t *)(*(uint64_u *)(v26 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 1);
    return;
}

uint64_t sub_1435d5170(uint64_t a1, struct s_142035ba0_0 *a2)
{
    return sub_142035ba0(a2);
}

void sub_1435d5180(void)
{
    uint64_t v1;
    struct s_1435d5180_33 *v2;
    struct s_144e39d60_1 *v3;
    uint8_t local_11[1];

    if ((uint8_t)sub_1435d2a30() == 0) {
        return;
    }
    v1 = sub_1401f4620();
    v2 = *(ptr_u *)&g_148d3bc58;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint8_t)v1 == 0) {
        sub_1408cf630(v3, local_11, sub_1435d5170);
        sub_1435d4d20(0);
    } else {
        sub_144e39d60(v2->f0x8_64, v3, local_11, sub_1435d5170);
    }
    return;
}
