#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410755d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140392dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141232b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_143a00e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1410755d0(void)
{
    sub_1410755e0(); return;
}

void sub_1410755e0(void)
{
    uint32_t v1, v2, v3, v4, v5;
    struct s_1410755e0_33 *v6;
    uint8_t v7, v8, v12, v17, v18, v19, v25;
    struct s_1410755e0_34 *v9;
    uint64_t v10, v20;
    struct s_1410755e0_36 *v11, *v14, *v23, *v26;
    struct s_1410755e0_37 *v13;
    uint16_t v15, v16, v22, v24;
    struct s_1452159b0_3 *v21;
    uint8_t local_70[12];
    uint8_t local_64[12];
    uint8_t local_58[16];

    if ((uint8_t)sub_140392dd0() != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_148d33988;
    v2 = *(uint32_u *)&g_148d33990;
    *(uint32_u *)local_64 = *(uint32_u *)&g_148d33980;
    *(uint32_u *)&local_64[4] = v1;
    v3 = *(uint32_u *)&g_148d33984;
    *(uint32_u *)&local_64[8] = v2;
    v4 = *(uint32_u *)&g_148d3398c;
    *(uint32_u *)local_70 = v3;
    v5 = *(uint32_u *)&g_148d33994;
    *(uint32_u *)&local_70[4] = v4;
    *(uint32_u *)&local_70[8] = v5;
    v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v7 = v6->f0x8_8;
    if (v7 != 0) {
        v8 = v7;
    } else {
        sub_1455db994();
        v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v8 = v9->f0x8_8;
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v11 = *(ptr_u *)v10;
    v12 = v11->f0x1237c_8;
    if (v12 == 1) {
        if (v8 == 0) {
            sub_1455db994();
            v11 = *(ptr_u *)v10;
        }
        sub_1453fa0a0(v11);
        v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v8 = v13->f0x8_8;
    }
    if (v8 == 0) {
        sub_1455db994();
        v14 = *(ptr_u *)v10;
        v15 = v14->f0x12378_16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(ptr_u *)v10;
            v16 = v14->f0x1236e_16;
            v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v17 != 0) {
                v18 = v17;
            } else {
                sub_1455db994();
                v14 = *(ptr_u *)v10;
                v18 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
        } else {
            v16 = v14->f0x1236e_16;
            v18 = 1;
        }
    } else {
        v14 = *(ptr_u *)v10;
        v16 = v14->f0x1236e_16;
        v15 = v14->f0x12378_16;
        v18 = 1;
    }
    v19 = v14->f0x1236c_8;
    *(uint64_u *)local_58 = sub_1452b8c10();
    v20 = sub_1415f2300();
    v21 = *(ptr_u *)&g_149188b78;
    *(uint64_u *)&local_58[8] = v20;
    if (v18 == 0) {
        sub_1455db994();
        v14 = *(ptr_u *)v10;
    }
    sub_1452159b0(v14, 2, local_58, v21, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(uint16_u *)&g_148981f80;
    v23 = *(ptr_u *)v10;
    if (v23->f0x12378_16 != v22) {
        v23->f0x12378_16 = v22;
        v23->f0x12522_8 = v23->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v23 = *(ptr_u *)v10;
    }
    v24 = *(uint16_u *)&g_14909ebc0;
    if (v23->f0x1236e_16 != v24) {
        v23->f0x1236e_16 = v24;
        v23->f0x12520_64 = ((uint32_t)(v23->f0x123ee_16 != v24) << 20) | (v23->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v23 = *(ptr_u *)v10;
    }
    v25 = *(uint8_t *)&g_149c3d7e4;
    if (v23->f0x1236c_8 != v25) {
        v23->f0x1236c_8 = v25;
        v23->f0x12520_64 = ((uint32_t)(v23->f0x123ec_8 != v25) << 19) | (v23->f0x12520_64 & 0xfffffffffff7ffff);
    }
    sub_141232b70(local_64, local_70);
    sub_143a00e20();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(ptr_u *)v10;
    if (v26->f0x1237c_8 == 1) {
        v26->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = *(ptr_u *)v10;
    }
    if (v26->f0x12378_16 != v15) {
        v26->f0x12378_16 = v15;
        v26->f0x12522_8 = v26->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = *(ptr_u *)v10;
    }
    if (v26->f0x1236e_16 != v16) {
        v26->f0x1236e_16 = v16;
        v26->f0x12520_64 = ((uint32_t)(v26->f0x123ee_16 != v16) << 20) | (v26->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = *(ptr_u *)v10;
    }
    if (v26->f0x1236c_8 != v19) {
        v26->f0x1236c_8 = v19;
        v26->f0x12520_64 = ((uint32_t)(v26->f0x123ec_8 != v19) << 19) | (v26->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (v12 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v26 = *(ptr_u *)v10;
        }
        sub_1453f9fa0(v26);
    }
    return;
}
