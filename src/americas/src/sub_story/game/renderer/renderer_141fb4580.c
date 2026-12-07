#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/camera/camera_140b96aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fb4580(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v11, v12, v13, v14, v19, v20, v21, v22;
    struct s_141fb4580_34 *v6;
    struct s_141fb4580_35 *v7, *v10, *v15, *v18, *v23, *v26;
    struct s_141fb4580_36 *v8;
    struct s_141fb4580_38 *v9;
    struct s_141fb4580_40 *v16;
    struct s_141fb4580_42 *v17;
    struct s_141fb4580_44 *v24;
    struct s_141fb4580_46 *v25;
    uint8_t local_b0[60];
    uint8_t local_70[60];

    v1 = (uint64_t)a1 << 5;
    v2 = v1 + (uint64_t)g_147659890;
    v3 = v1 + (uint64_t)g_1476598a8;
    *(uint8_t *)v3 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = v1 + (uint64_t)g_147659898;
    v5 = *(uint64_u *)v4;
    v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v5 != 0 && *(uint8_t *)v3 == 1) {
        v7 = (struct s_141fb4580_35 *)v6->f0x12a8_64;
        v8 = *(ptr_u *)v2;
        if (v8 != NULL) {
            if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v7->f0x121a4_8 = 1;
                *(uint32_u *)local_b0 = 0xffffffff;
                *(uint16_u *)&local_b0[4] = 0xffff;
                sub_144dbce00(v7, 0, v8, local_b0, 280);
                v8 = *(ptr_u *)v2;
                v5 = *(uint64_u *)v4;
            }
        }
        v7->f0x121a4_8 = 1;
        *(uint32_u *)local_b0 = 0;
        *(ptr_u *)&local_b0[8] = v8;
        *(uint32_u *)local_70 = 0;
        *(uint64_u *)&local_70[8] = v5;
        *(uint32_u *)&local_b0[56] = 0xffffffff;
        *(uint64_u *)&local_b0[16] = 0;
        *(uint32_u *)&local_70[56] = 0xffffffff;
        *(uint64_u *)&local_70[16] = 0;
        *(uint128_u *)&local_b0[32] = 0;
        *(uint64_u *)&local_b0[48] = 0;
        *(uint64_u *)&local_b0[24] = 0xffffffffffffffff;
        *(uint128_u *)&local_70[32] = 0;
        *(uint64_u *)&local_70[48] = 0;
        *(uint64_u *)&local_70[24] = 0xffffffffffffffff;
        sub_1452dd400(v7, local_70, local_b0);
        *(uint8_t *)v3 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)v2;
    if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v10 = (struct s_141fb4580_35 *)v6->f0x12a8_64;
        v10->f0x121a4_8 = 1;
        *(uint32_u *)local_b0 = 0xffffffff;
        *(uint16_u *)&local_b0[4] = 0xffff;
        sub_144dbce00(v10, 0, v9, local_b0, 259);
    }
    v11 = v1 + (uint64_t)g_1476598d0;
    v12 = v1 + (uint64_t)g_1476598e8;
    *(uint8_t *)v12 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = v1 + (uint64_t)g_1476598d8;
    v14 = *(uint64_u *)v13;
    if (v14 != 0 && *(uint8_t *)v12 == 1) {
        v15 = (struct s_141fb4580_35 *)v6->f0x12a8_64;
        v16 = *(ptr_u *)v11;
        if (v16 != NULL) {
            if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v15->f0x121a4_8 = 1;
                *(uint32_u *)local_b0 = 0xffffffff;
                *(uint16_u *)&local_b0[4] = 0xffff;
                sub_144dbce00(v15, 0, v16, local_b0, 280);
                v16 = *(ptr_u *)v11;
                v14 = *(uint64_u *)v13;
            }
        }
        v15->f0x121a4_8 = 1;
        *(uint32_u *)local_b0 = 0;
        *(ptr_u *)&local_b0[8] = v16;
        *(uint32_u *)local_70 = 0;
        *(uint64_u *)&local_70[8] = v14;
        *(uint32_u *)&local_b0[56] = 0xffffffff;
        *(uint64_u *)&local_b0[16] = 0;
        *(uint32_u *)&local_70[56] = 0xffffffff;
        *(uint64_u *)&local_70[16] = 0;
        *(uint128_u *)&local_b0[32] = 0;
        *(uint64_u *)&local_b0[48] = 0;
        *(uint64_u *)&local_b0[24] = 0xffffffffffffffff;
        *(uint128_u *)&local_70[32] = 0;
        *(uint64_u *)&local_70[48] = 0;
        *(uint64_u *)&local_70[24] = 0xffffffffffffffff;
        sub_1452dd400(v15, local_70, local_b0);
        *(uint8_t *)v12 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)v11;
    if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v18 = (struct s_141fb4580_35 *)v6->f0x12a8_64;
        v18->f0x121a4_8 = 1;
        *(uint32_u *)local_b0 = 0xffffffff;
        *(uint16_u *)&local_b0[4] = 0xffff;
        sub_144dbce00(v18, 0, v17, local_b0, 259);
    }
    v19 = v1 + (uint64_t)g_147659910;
    v20 = v1 + (uint64_t)g_147659928;
    *(uint8_t *)v20 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = v1 + (uint64_t)g_147659918;
    v22 = *(uint64_u *)v21;
    if (v22 != 0 && *(uint8_t *)v20 == 1) {
        v23 = (struct s_141fb4580_35 *)v6->f0x12a8_64;
        v24 = *(ptr_u *)v19;
        if (v24 != NULL) {
            if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v23->f0x121a4_8 = 1;
                *(uint32_u *)local_b0 = 0xffffffff;
                *(uint16_u *)&local_b0[4] = 0xffff;
                sub_144dbce00(v23, 0, v24, local_b0, 280);
                v24 = *(ptr_u *)v19;
                v22 = *(uint64_u *)v21;
            }
        }
        v23->f0x121a4_8 = 1;
        *(uint32_u *)local_b0 = 0;
        *(ptr_u *)&local_b0[8] = v24;
        *(uint32_u *)local_70 = 0;
        *(uint64_u *)&local_70[8] = v22;
        *(uint32_u *)&local_b0[56] = 0xffffffff;
        *(uint64_u *)&local_b0[16] = 0;
        *(uint32_u *)&local_70[56] = 0xffffffff;
        *(uint64_u *)&local_70[16] = 0;
        *(uint128_u *)&local_b0[32] = 0;
        *(uint64_u *)&local_b0[48] = 0;
        *(uint64_u *)&local_b0[24] = 0xffffffffffffffff;
        *(uint128_u *)&local_70[32] = 0;
        *(uint64_u *)&local_70[48] = 0;
        *(uint64_u *)&local_70[24] = 0xffffffffffffffff;
        sub_1452dd400(v23, local_70, local_b0);
        *(uint8_t *)v20 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(ptr_u *)v19;
    if ((uint16_t)((uint32_t)v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v26 = (struct s_141fb4580_35 *)v6->f0x12a8_64;
        v26->f0x121a4_8 = 1;
        *(uint32_u *)local_b0 = 0xffffffff;
        *(uint16_u *)&local_b0[4] = 0xffff;
        sub_144dbce00(v26, 0, v25, local_b0, 259);
    }
    return;
}
