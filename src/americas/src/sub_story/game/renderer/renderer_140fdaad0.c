#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fdaad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_14031a7b0.h"
#include "americas/src/sub_story/game/scene/scene_14031a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b5990.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140fdaad0(struct s_140fdaae0_0 *a1)
{
    return sub_140fdaae0(a1);
}

uint64_t sub_140fdaae0(struct s_140fdaae0_0 *a1)
{
    uint64_t v1, v3, v7, v9, v11, v12;
    struct s_140fdaae0_35 *v2, *v5, *v10, *v15, *v18;
    void *v4;
    uint8_t v6, v13, v14;
    struct s_1450a5da0_3 *v8;
    struct s_140125ba0_0 *v16;
    uint16_t v17;
    uint8_t local_78;
    uint8_t local_70;
    uint8_t local_68;
    uint8_t local_60;
    uint64_t local_50;
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    sub_14249d0f0(1, v2, 0x944fa9d9);
    sub_140369a80(a1, 30, 1);
    v3 = sub_1400c4de0(0);
    if ((a1->f0x15e4_8 & 1) != 0) {
        sub_145003ee0((void *)a1 + 3760, __noarg);
        sub_145338c40();
        if ((a1->f0x15e4_8 & 2) != 0) {
            sub_1417bd7f0(a1->f0x8_32);
        }
    }
    v4 = (void *)a1 + 1920;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v1, 178);
    sub_145003ee0(v4, __noarg);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v1;
    v6 = v5->f0x1237c_8;
    if (v6 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(ptr_u *)v1;
        }
        sub_1453fa0a0(v5);
    }
    v7 = sub_14011f9c0();
    local_50 = v7;
    if (v7 == 0) {
        v8 = (struct s_1450a5da0_3 *)sub_14031a7b0();
        v9 = sub_14031a7f0(0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = *(ptr_u *)v1;
        local_48 = v9;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        v11 = v9 != 0;
        v12 = (uint64_t)&local_48;
    } else {
        v13 = *(uint8_t *)&g_14a9438f4;
        v8 = (struct s_1450a5da0_3 *)sub_14031a7b0();
        v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v13 != 1) {
            if (v14 == 0) {
                sub_1455db994();
            }
            v10 = *(ptr_u *)v1;
            local_48 = v7;
            local_60 = 0;
            local_68 = 1;
            local_70 = 0;
            local_78 = 1;
            v12 = (uint64_t)&local_48;
        } else {
            if (v14 == 0) {
                sub_1455db994();
            }
            v10 = *(ptr_u *)v1;
            local_48 = v7;
            local_60 = 0;
            local_68 = 1;
            local_70 = 1;
            local_78 = 0;
            v12 = (uint64_t)&local_48;
        }
        v11 = 1;
    }
    sub_1450a5da0(v10, v11, v12, v8, local_78, local_70, local_68, local_60);
    sub_145003f00();
    sub_144ff48c0();
    sub_1432b5990(a1, &local_50);
    sub_144ff4930();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(ptr_u *)v1;
    if (v15->f0x1237c_8 == 1) {
        v15->f0x1237c_8 = 0;
    }
    if (v6 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = *(ptr_u *)v1;
        }
        sub_1453f9fa0(v15);
    }
    v16 = (struct s_140125ba0_0 *)local_50;
    if (v16 != NULL && *(uint8_t *)&g_14a9438f4 == 0) {
        sub_140125ba0(v16, 0);
    }
    sub_145003f30(0, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(uint16_u *)&g_149dd6f40;
    v18 = *(ptr_u *)v1;
    if (v18->f0x1236e_16 != v17) {
        v18->f0x1236e_16 = v17;
        v18->f0x12520_64 = ((uint32_t)(v18->f0x123ee_16 != v17) << 20) | (v18->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = *(ptr_u *)v1;
    }
    if (v18->f0x12368_32 != 255) {
        v18->f0x12368_32 = 255;
        v18->f0x12520_64 = ((uint32_t)(v18->f0x123e8_32 != 255) << 25) | (v18->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_144f5da20((uint32_t)v3);
    sub_145004160();
    return ((uint64_t (*)(FD_ANYARGS))sub_14249d1a0)(v2, 0x944fa9d9);
}
