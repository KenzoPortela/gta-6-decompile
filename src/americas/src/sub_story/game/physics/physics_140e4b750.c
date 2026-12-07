#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140e4b750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140e4b750(void)
{
    sub_140e4b760(); return;
}

void sub_140e4b760(void)
{
    uint64_t v1;
    struct s_140e4b760_35 *v2, *v7, *v9, *v15;
    uint8_t v3, v5, v12;
    struct s_140e4b760_37 *v4;
    uint32_t v6, v14;
    uint16_t v8, v10;
    struct s_140e4b760_40 *v11;
    struct s_140e4b760_41 *v13;

    if (*(uint32_u *)(g_14999e494 + ((int64_t)*(int32_u *)&g_14a210d14 << 4)) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x1237c_8;
    if (v3 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
        }
        v2->f0x1237c_8 = 0;
    }
    sub_143288320();
    if (*(uint32_u *)(g_14999e494 + ((int64_t)*(int32_u *)&g_14a210d14 << 4)) != 0) {
        v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = v4->f0x8_8;
        v6 = 0;
        do {
            if (v5 == 0) {
                sub_1455db994();
            }
            v7 = *(ptr_u *)v1;
            v7->f0x1237c_8 = 1;
            v7->f0x12522_8 = v7->f0x12522_8 | 0x40;
            v7->f0x121a4_8 = 1;
            sub_1450a5e80(v7, 0, 0, 0, 255);
            sub_143288810(v6);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = *(uint16_u *)&g_148769c7e;
            v9 = *(ptr_u *)v1;
            if (v9->f0x12378_16 != v8) {
                v9->f0x12378_16 = v8;
                v9->f0x12522_8 = v9->f0x12522_8 | 0x20;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)v1;
            }
            v10 = *(uint16_u *)&g_148769c7a;
            if (v9->f0x1236e_16 != v10) {
                v9->f0x1236e_16 = v10;
                v9->f0x12520_64 = ((uint32_t)(v9->f0x123ee_16 != v10) << 20) | (v9->f0x12520_64 & 0xffffffffffefffff);
            }
            sub_143288fb0(v6);
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = v11->f0x8_8;
            if (v12 != 0) {
                v5 = v12;
            } else {
                sub_1455db994();
                v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v5 = v13->f0x8_8;
            }
            v14 = v6 + 1;
            *(uint8_t *)(*(uint64_u *)v1 + 0x1237c) = 0;
            v6 = v14;
        } while (v6 < *(uint32_u *)(g_14999e494 + ((int64_t)*(int32_u *)&g_14a210d14 << 4)));
    }
    if (v3 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = *(ptr_u *)v1;
        v15->f0x1237c_8 = 1;
        v15->f0x12522_8 = v15->f0x12522_8 | 0x40;
        v15->f0x121a4_8 = 1;
        sub_1450a5e80(v15, 0, 0, 0, 255);
    }
    return;
}
