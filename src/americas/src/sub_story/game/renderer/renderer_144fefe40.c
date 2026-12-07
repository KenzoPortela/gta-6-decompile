#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefe40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031190.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a70.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff02c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144fefe40(struct s_144fefe40_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    struct s_140004430_0 *v3;

    sub_144fefee0(a1);
    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1487b333e;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        sub_144d9dcc0(v3, v1, a1->f0xd18_64, 256, 4, 0);
        sub_144d9dcb0(v3, v1, 0);
        *(uint16_u *)((void *)v3 + (v2 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_144fefee0(struct s_144fefee0_0 *a1)
{
    uint16_t v1, v6, v9, v13, v15, v16, v19, v22;
    uint64_t v2, v4, v8, v11, v12, v18, v21, v24;
    struct s_140004430_0 *v3, *v7, *v10, *v17, *v20;
    uint8_t v5;
    void *v14;
    struct s_140031190_0 *v23;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1487b3348;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v1 != 0) {
        v3 = *(ptr_u *)v2;
        v4 = (uint32_t)v1 >> 2;
        sub_144da8e30(v3, v1, *(uint64_u *)(a1 == NULL ? (uint64_t)&g_1487b6620 : (uint64_t)&g_1487b6638), 28);
        sub_144da8e20(v3, v1, 0);
        *(uint16_u *)((void *)v3 + (v4 << 1) + 0x70c0) = 0;
    }
    v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        if (__builtin_expect(!!(v5 == 0), 0)) {
            sub_1455db994();
        }
        v6 = *(uint16_u *)&g_1487b333a;
        if (v6 != 0) {
            v7 = *(ptr_u *)v2;
            v8 = (uint32_t)v6 >> 2;
            sub_144d9dcc0(v7, v6, *(uint64_u *)&g_1487b6630, 128, 128, 0);
            sub_144d9dcb0(v7, v6, 0);
            *(uint16_u *)((void *)v7 + (v8 << 1) + 0x6200) = 0;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v9 = *(uint16_u *)&g_1487b333c;
        if (v9 != 0) {
            v10 = *(ptr_u *)v2;
            v11 = (uint32_t)v9 >> 2;
            sub_144d9dcc0(v10, v9, *(uint64_u *)&g_1487b6628, 372, 372, 0);
            sub_144d9dcb0(v10, v9, 0);
            *(uint16_u *)((void *)v10 + (v11 << 1) + 0x6200) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        if (*(uint64_u *)v12 == 0) {
            return;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v13 = *(uint16_u *)&g_1487b333c;
        if (v13 == 0) {
            return;
        }
        v14 = (void *)&g_1487b6628;
        v15 = v13;
    } else {
        if (__builtin_expect(!!(v5 == 0), 0)) {
            sub_1455db994();
        }
        v16 = *(uint16_u *)&g_1487b333a;
        if (v16 != 0) {
            v17 = *(ptr_u *)v2;
            v18 = (uint32_t)v16 >> 2;
            sub_144d9dcc0(v17, v16, a1->f0xd10_64, a1->f0xcdc_32 << 7, 128, 0);
            sub_144d9dcb0(v17, v16, 0);
            *(uint16_u *)((void *)v17 + (v18 << 1) + 0x6200) = 0;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v19 = *(uint16_u *)&g_1487b333c;
        if (v19 != 0) {
            v20 = *(ptr_u *)v2;
            v21 = (uint32_t)v19 >> 2;
            sub_144d9dcc0(v20, v19, a1->f0xd08_64, 372, 372, 0);
            sub_144d9dcb0(v20, v19, 0);
            *(uint16_u *)((void *)v20 + (v21 << 1) + 0x6200) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        if (*(uint64_u *)v12 == 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = *(uint16_u *)&g_1487b333c;
        if (v22 == 0) {
            return;
        }
        v14 = (void *)a1 + 3336;
        v15 = v22;
    }
    v23 = *(ptr_u *)v12;
    v24 = (uint32_t)v15 >> 2;
    sub_144ff02c0(v23, v15, *(uint64_u *)v14, 372, 372, 0);
    sub_144e2f870(v23, v15, 0);
    *(uint16_u *)((void *)v23 + (v24 << 1) + 0x6200) = 0;
    return;
}
