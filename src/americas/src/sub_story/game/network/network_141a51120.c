#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a51120.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

__regs_t sub_141a51120(struct s_141a51120_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41,
        v42, v43, v46;
    struct s_1402425d0_0 *v5;
    uint128_t v40;
    uint8_t v44;
    uint32_t v45;
    uint8_t local_2b0[15];
    uint8_t local_2a1[113];
    uint8_t local_230[32];
    uint8_t local_210[32];
    uint8_t local_1f0[32];
    uint8_t local_1d0[32];
    uint8_t local_1b0[32];
    uint8_t local_190[32];
    uint8_t local_170[32];
    uint8_t local_150[32];
    uint8_t local_130[32];
    uint8_t local_110[32];
    uint8_t local_f0[32];
    uint8_t local_d0[32];
    uint8_t local_b0[32];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[32];
    uint8_t local_30[32];
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    if (a3 == 0) {
        v1 = (uint8_t)a2;
        v2 = *(int32_u *)(g_146751dc4 + (v1 << 2)) + (uint64_t)g_146751dc4;
        switch (v1) {
        case 0:
            v3 = a1->f0x0_64;
            if (!(v3 == 0)) {
                ((fn_t)a1->f0x10_64)((uint64_t)local_2a1 & 0xfffffffffffffff0, v3, g_146751dc4);
                *(uint128_u *)&local_2a1[89] = *(uint128_u *)&a1->f0x8_64;
                *(uint64_u *)&local_2a1[105] = a1->f0x18_64;
            } else {
                v4 = a1->f0x8_64;
                if (v4 == 0) {
                    *(uint128_u *)&local_2a1[89] = 0;
                    *(uint64_u *)&local_2a1[105] = 0;
                } else {
                    *(uint64_u *)((uint64_t)local_2a1 & 0xfffffffffffffff0) = v4;
                    *(ptr_u *)&local_2a1[97] = (void *)sub_145220e00;
                    *(ptr_u *)&local_2a1[89] = (void *)sub_1406127e0;
                    *(uint64_u *)&local_2a1[105] = 0;
                }
            }
            *(ptr_u *)local_30 = local_2b0;
            *(ptr_u *)&local_30[8] = (void *)sub_14299ba60;
            *(ptr_u *)&local_30[24] = (void *)sub_14299bad0;
            *(ptr_u *)&local_30[16] = (void *)sub_14299ba80;
            v5 = (struct s_1402425d0_0 *)&g_147bc5000;
            v6 = (uint64_t)local_30;
            v7 = (uint64_t)local_2b0;
            break;
        case 1:
            v8 = a1->f0x0_64;
            if (!(v8 == 0)) {
                ((fn_t)a1->f0x10_64)((uint64_t)local_2a1 & 0xfffffffffffffff0, v8, g_146751dc4);
                *(uint128_u *)&local_2a1[89] = *(uint128_u *)&a1->f0x8_64;
                *(uint64_u *)&local_2a1[105] = a1->f0x18_64;
            } else {
                v9 = a1->f0x8_64;
                if (v9 == 0) {
                    *(uint64_u *)&local_2a1[105] = 0;
                    *(uint128_u *)&local_2a1[89] = 0;
                } else {
                    *(uint64_u *)((uint64_t)local_2a1 & 0xfffffffffffffff0) = v9;
                    *(ptr_u *)&local_2a1[97] = (void *)sub_145220e00;
                    *(ptr_u *)&local_2a1[89] = (void *)sub_1406127e0;
                    *(uint64_u *)&local_2a1[105] = 0;
                }
            }
            *(ptr_u *)&local_130[8] = (void *)sub_14299ba60;
            *(ptr_u *)local_130 = local_2b0;
            *(ptr_u *)&local_130[16] = (void *)sub_14299ba80;
            *(ptr_u *)&local_130[24] = (void *)sub_14299bad0;
            v5 = (struct s_1402425d0_0 *)&g_147bc50f0;
            v6 = (uint64_t)local_130;
            v7 = (uint64_t)local_2b0;
            break;
        case 2:
            v10 = a1->f0x0_64;
            if (!(v10 == 0)) {
                ((fn_t)a1->f0x10_64)((uint64_t)local_2a1 & 0xfffffffffffffff0, v10, g_146751dc4);
                *(uint128_u *)&local_2a1[89] = *(uint128_u *)&a1->f0x8_64;
                *(uint64_u *)&local_2a1[105] = a1->f0x18_64;
            } else {
                v11 = a1->f0x8_64;
                if (v11 == 0) {
                    *(uint64_u *)&local_2a1[105] = 0;
                    *(uint128_u *)&local_2a1[89] = 0;
                } else {
                    *(uint64_u *)((uint64_t)local_2a1 & 0xfffffffffffffff0) = v11;
                    *(ptr_u *)&local_2a1[97] = (void *)sub_145220e00;
                    *(ptr_u *)&local_2a1[89] = (void *)sub_1406127e0;
                    *(uint64_u *)&local_2a1[105] = 0;
                }
            }
            *(ptr_u *)&local_150[8] = (void *)sub_14299ba60;
            *(ptr_u *)local_150 = local_2b0;
            *(ptr_u *)&local_150[16] = (void *)sub_14299ba80;
            *(ptr_u *)&local_150[24] = (void *)sub_14299bad0;
            v5 = (struct s_1402425d0_0 *)&g_147bc5108;
            v6 = (uint64_t)local_150;
            v7 = (uint64_t)local_2b0;
            break;
        case 3:
            v12 = a1->f0x0_64;
            if (!(v12 == 0)) {
                ((fn_t)a1->f0x10_64)((uint64_t)local_2a1 & 0xfffffffffffffff0, v12, g_146751dc4);
                *(uint128_u *)&local_2a1[89] = *(uint128_u *)&a1->f0x8_64;
                *(uint64_u *)&local_2a1[105] = a1->f0x18_64;
            } else {
                v13 = a1->f0x8_64;
                if (v13 == 0) {
                    *(uint128_u *)&local_2a1[89] = 0;
                    *(uint64_u *)&local_2a1[105] = 0;
                } else {
                    *(uint64_u *)((uint64_t)local_2a1 & 0xfffffffffffffff0) = v13;
                    *(ptr_u *)&local_2a1[97] = (void *)sub_145220e00;
                    *(ptr_u *)&local_2a1[89] = (void *)sub_1406127e0;
                    *(uint64_u *)&local_2a1[105] = 0;
                }
            }
            *(ptr_u *)&local_50[8] = (void *)sub_14299ba60;
            *(ptr_u *)local_50 = local_2b0;
            *(ptr_u *)&local_50[16] = (void *)sub_14299ba80;
            *(ptr_u *)&local_50[24] = (void *)sub_14299bad0;
            v5 = (struct s_1402425d0_0 *)&g_147bc5048;
            v6 = (uint64_t)local_50;
            v7 = (uint64_t)local_2b0;
            break;
        case 4:
            v14 = a1->f0x0_64;
            if (!(v14 == 0)) {
                ((fn_t)a1->f0x10_64)((uint64_t)local_2a1 & 0xfffffffffffffff0, v14, g_146751dc4);
                *(uint128_u *)&local_2a1[89] = *(uint128_u *)&a1->f0x8_64;
                *(uint64_u *)&local_2a1[105] = a1->f0x18_64;
            } else {
                v15 = a1->f0x8_64;
                if (v15 == 0) {
                    *(uint128_u *)&local_2a1[89] = 0;
                    *(uint64_u *)&local_2a1[105] = 0;
                } else {
                    *(uint64_u *)((uint64_t)local_2a1 & 0xfffffffffffffff0) = v15;
                    *(ptr_u *)&local_2a1[97] = (void *)sub_145220e00;
                    *(ptr_u *)&local_2a1[89] = (void *)sub_1406127e0;
                    *(uint64_u *)&local_2a1[105] = 0;
                }
            }
            *(ptr_u *)&local_70[8] = (void *)sub_14299ba60;
            *(ptr_u *)local_70 = local_2b0;
            *(ptr_u *)&local_70[16] = (void *)sub_14299ba80;
            *(ptr_u *)&local_70[24] = (void *)sub_14299bad0;
            v5 = (struct s_1402425d0_0 *)&g_147bc5078;
            v6 = (uint64_t)local_70;
            v7 = (uint64_t)local_2b0;
            break;
        case 5:
            v16 = a1->f0x0_64;
            if (!(v16 == 0)) {
                ((fn_t)a1->f0x10_64)((uint64_t)local_2a1 & 0xfffffffffffffff0, v16, g_146751dc4);
                *(uint128_u *)&local_2a1[89] = *(uint128_u *)&a1->f0x8_64;
                *(uint64_u *)&local_2a1[105] = a1->f0x18_64;
            } else {
                v17 = a1->f0x8_64;
                if (v17 == 0) {
                    *(uint64_u *)&local_2a1[105] = 0;
                    *(uint128_u *)&local_2a1[89] = 0;
                } else {
                    *(uint64_u *)((uint64_t)local_2a1 & 0xfffffffffffffff0) = v17;
                    *(ptr_u *)&local_2a1[97] = (void *)sub_145220e00;
                    *(ptr_u *)&local_2a1[89] = (void *)sub_1406127e0;
                    *(uint64_u *)&local_2a1[105] = 0;
                }
            }
            *(ptr_u *)&local_90[8] = (void *)sub_14299ba60;
            *(ptr_u *)local_90 = local_2b0;
            *(ptr_u *)&local_90[16] = (void *)sub_14299ba80;
            *(ptr_u *)&local_90[24] = (void *)sub_14299bad0;
            v5 = (struct s_1402425d0_0 *)&g_147bc5090;
            v6 = (uint64_t)local_90;
            v7 = (uint64_t)local_2b0;
            break;
        case 6:
            v18 = a1->f0x0_64;
            if (!(v18 == 0)) {
                ((fn_t)a1->f0x10_64)((uint64_t)local_2a1 & 0xfffffffffffffff0, v18, g_146751dc4);
                *(uint128_u *)&local_2a1[89] = *(uint128_u *)&a1->f0x8_64;
                *(uint64_u *)&local_2a1[105] = a1->f0x18_64;
            } else {
                v19 = a1->f0x8_64;
                if (v19 == 0) {
                    *(uint128_u *)&local_2a1[89] = 0;
                    *(uint64_u *)&local_2a1[105] = 0;
                } else {
                    *(uint64_u *)((uint64_t)local_2a1 & 0xfffffffffffffff0) = v19;
                    *(ptr_u *)&local_2a1[97] = (void *)sub_145220e00;
                    *(ptr_u *)&local_2a1[89] = (void *)sub_1406127e0;
                    *(uint64_u *)&local_2a1[105] = 0;
                }
            }
            *(ptr_u *)&local_b0[8] = (void *)sub_14299ba60;
            *(ptr_u *)local_b0 = local_2b0;
            *(ptr_u *)&local_b0[16] = (void *)sub_14299ba80;
            *(ptr_u *)&local_b0[24] = (void *)sub_14299bad0;
            v5 = (struct s_1402425d0_0 *)&g_147bc50a8;
            v6 = (uint64_t)local_b0;
            v7 = (uint64_t)local_2b0;
            break;
        case 7:
            v20 = a1->f0x0_64;
            if (!(v20 == 0)) {
                ((fn_t)a1->f0x10_64)((uint64_t)local_2a1 & 0xfffffffffffffff0, v20, g_146751dc4);
                *(uint128_u *)&local_2a1[89] = *(uint128_u *)&a1->f0x8_64;
                *(uint64_u *)&local_2a1[105] = a1->f0x18_64;
            } else {
                v21 = a1->f0x8_64;
                if (v21 == 0) {
                    *(uint128_u *)&local_2a1[89] = 0;
                    *(uint64_u *)&local_2a1[105] = 0;
                } else {
                    *(uint64_u *)((uint64_t)local_2a1 & 0xfffffffffffffff0) = v21;
                    *(ptr_u *)&local_2a1[97] = (void *)sub_145220e00;
                    *(ptr_u *)&local_2a1[89] = (void *)sub_1406127e0;
                    *(uint64_u *)&local_2a1[105] = 0;
                }
            }
            *(ptr_u *)&local_d0[8] = (void *)sub_14299ba60;
            *(ptr_u *)local_d0 = local_2b0;
            *(ptr_u *)&local_d0[16] = (void *)sub_14299ba80;
            *(ptr_u *)&local_d0[24] = (void *)sub_14299bad0;
            v5 = (struct s_1402425d0_0 *)&g_147bc50c0;
            v6 = (uint64_t)local_d0;
            v7 = (uint64_t)local_2b0;
            break;
        case 8:
            v22 = a1->f0x0_64;
            if (v22 == 0) {
                v23 = a1->f0x8_64;
                if (v23 == 0) {
                    *(uint128_u *)&local_2a1[89] = 0;
                    *(uint64_u *)&local_2a1[105] = 0;
                } else {
                    *(uint64_u *)((uint64_t)local_2a1 & 0xfffffffffffffff0) = v23;
                    *(ptr_u *)&local_2a1[97] = (void *)sub_145220e00;
                    *(ptr_u *)&local_2a1[89] = (void *)sub_1406127e0;
                    *(uint64_u *)&local_2a1[105] = 0;
                }
            } else {
                ((fn_t)a1->f0x10_64)((uint64_t)local_2a1 & 0xfffffffffffffff0, v22, g_146751dc4);
                *(uint128_u *)&local_2a1[89] = *(uint128_u *)&a1->f0x8_64;
                *(uint64_u *)&local_2a1[105] = a1->f0x18_64;
            }
            *(ptr_u *)&local_f0[8] = (void *)sub_14299ba60;
            *(ptr_u *)local_f0 = local_2b0;
            *(ptr_u *)&local_f0[16] = (void *)sub_14299ba80;
            *(ptr_u *)&local_f0[24] = (void *)sub_14299bad0;
            v5 = (struct s_1402425d0_0 *)&g_147bc50d8;
            v6 = (uint64_t)local_f0;
            v7 = (uint64_t)local_2b0;
            break;
        case 9:
            v24 = a1->f0x0_64;
            if (v24 == 0) {
                v25 = a1->f0x8_64;
                if (v25 == 0) {
                    *(uint128_u *)&local_2a1[89] = 0;
                    *(uint64_u *)&local_2a1[105] = 0;
                } else {
                    *(uint64_u *)((uint64_t)local_2a1 & 0xfffffffffffffff0) = v25;
                    *(ptr_u *)&local_2a1[97] = (void *)sub_145220e00;
                    *(ptr_u *)&local_2a1[89] = (void *)sub_1406127e0;
                    *(uint64_u *)&local_2a1[105] = 0;
                }
            } else {
                ((fn_t)a1->f0x10_64)((uint64_t)local_2a1 & 0xfffffffffffffff0, v24, g_146751dc4);
                *(uint128_u *)&local_2a1[89] = *(uint128_u *)&a1->f0x8_64;
                *(uint64_u *)&local_2a1[105] = a1->f0x18_64;
            }
            *(ptr_u *)&local_110[8] = (void *)sub_14299ba60;
            *(ptr_u *)local_110 = local_2b0;
            *(ptr_u *)&local_110[16] = (void *)sub_14299ba80;
            *(ptr_u *)&local_110[24] = (void *)sub_14299bad0;
            v5 = (struct s_1402425d0_0 *)&g_147bc5060;
            v6 = (uint64_t)local_110;
            v7 = (uint64_t)local_2b0;
            break;
        case 10:
            v26 = a1->f0x0_64;
            if (v26 == 0) {
                v27 = a1->f0x8_64;
                if (v27 == 0) {
                    *(uint128_u *)&local_2a1[89] = 0;
                    *(uint64_u *)&local_2a1[105] = 0;
                } else {
                    *(uint64_u *)((uint64_t)local_2a1 & 0xfffffffffffffff0) = v27;
                    *(ptr_u *)&local_2a1[97] = (void *)sub_145220e00;
                    *(ptr_u *)&local_2a1[89] = (void *)sub_1406127e0;
                    *(uint64_u *)&local_2a1[105] = 0;
                }
            } else {
                ((fn_t)a1->f0x10_64)((uint64_t)local_2a1 & 0xfffffffffffffff0, v26, g_146751dc4);
                *(uint128_u *)&local_2a1[89] = *(uint128_u *)&a1->f0x8_64;
                *(uint64_u *)&local_2a1[105] = a1->f0x18_64;
            }
            *(ptr_u *)&local_170[8] = (void *)sub_14299ba60;
            *(ptr_u *)local_170 = local_2b0;
            *(ptr_u *)&local_170[16] = (void *)sub_14299ba80;
            *(ptr_u *)&local_170[24] = (void *)sub_14299bad0;
            v5 = (struct s_1402425d0_0 *)&g_147bc5120;
            v6 = (uint64_t)local_170;
            v7 = (uint64_t)local_2b0;
            break;
        case 11:
            v28 = a1->f0x0_64;
            if (v28 == 0) {
                v29 = a1->f0x8_64;
                if (v29 == 0) {
                    *(uint64_u *)&local_2a1[105] = 0;
                    *(uint128_u *)&local_2a1[89] = 0;
                } else {
                    *(uint64_u *)((uint64_t)local_2a1 & 0xfffffffffffffff0) = v29;
                    *(ptr_u *)&local_2a1[97] = (void *)sub_145220e00;
                    *(ptr_u *)&local_2a1[89] = (void *)sub_1406127e0;
                    *(uint64_u *)&local_2a1[105] = 0;
                }
            } else {
                ((fn_t)a1->f0x10_64)((uint64_t)local_2a1 & 0xfffffffffffffff0, v28, g_146751dc4);
                *(uint128_u *)&local_2a1[89] = *(uint128_u *)&a1->f0x8_64;
                *(uint64_u *)&local_2a1[105] = a1->f0x18_64;
            }
            *(ptr_u *)&local_190[8] = (void *)sub_14299ba60;
            *(ptr_u *)local_190 = local_2b0;
            *(ptr_u *)&local_190[16] = (void *)sub_14299ba80;
            *(ptr_u *)&local_190[24] = (void *)sub_14299bad0;
            v5 = (struct s_1402425d0_0 *)&g_147bc5138;
            v6 = (uint64_t)local_190;
            v7 = (uint64_t)local_2b0;
            break;
        case 12:
            v30 = a1->f0x0_64;
            if (v30 == 0) {
                v31 = a1->f0x8_64;
                if (v31 == 0) {
                    *(uint64_u *)&local_2a1[105] = 0;
                    *(uint128_u *)&local_2a1[89] = 0;
                } else {
                    *(uint64_u *)((uint64_t)local_2a1 & 0xfffffffffffffff0) = v31;
                    *(ptr_u *)&local_2a1[97] = (void *)sub_145220e00;
                    *(ptr_u *)&local_2a1[89] = (void *)sub_1406127e0;
                    *(uint64_u *)&local_2a1[105] = 0;
                }
            } else {
                ((fn_t)a1->f0x10_64)((uint64_t)local_2a1 & 0xfffffffffffffff0, v30, g_146751dc4);
                *(uint128_u *)&local_2a1[89] = *(uint128_u *)&a1->f0x8_64;
                *(uint64_u *)&local_2a1[105] = a1->f0x18_64;
            }
            *(ptr_u *)&local_1b0[8] = (void *)sub_14299ba60;
            *(ptr_u *)local_1b0 = local_2b0;
            *(ptr_u *)&local_1b0[16] = (void *)sub_14299ba80;
            *(ptr_u *)&local_1b0[24] = (void *)sub_14299bad0;
            v5 = (struct s_1402425d0_0 *)&g_147bc5150;
            v6 = (uint64_t)local_1b0;
            v7 = (uint64_t)local_2b0;
            break;
        case 13:
            v32 = a1->f0x0_64;
            if (v32 == 0) {
                v33 = a1->f0x8_64;
                if (v33 == 0) {
                    *(uint128_u *)&local_2a1[89] = 0;
                    *(uint64_u *)&local_2a1[105] = 0;
                } else {
                    *(uint64_u *)((uint64_t)local_2a1 & 0xfffffffffffffff0) = v33;
                    *(ptr_u *)&local_2a1[97] = (void *)sub_145220e00;
                    *(ptr_u *)&local_2a1[89] = (void *)sub_1406127e0;
                    *(uint64_u *)&local_2a1[105] = 0;
                }
            } else {
                ((fn_t)a1->f0x10_64)((uint64_t)local_2a1 & 0xfffffffffffffff0, v32, g_146751dc4);
                *(uint128_u *)&local_2a1[89] = *(uint128_u *)&a1->f0x8_64;
                *(uint64_u *)&local_2a1[105] = a1->f0x18_64;
            }
            *(ptr_u *)&local_1d0[8] = (void *)sub_14299ba60;
            *(ptr_u *)local_1d0 = local_2b0;
            *(ptr_u *)&local_1d0[16] = (void *)sub_14299ba80;
            *(ptr_u *)&local_1d0[24] = (void *)sub_14299bad0;
            v5 = (struct s_1402425d0_0 *)&g_147bc5168;
            v6 = (uint64_t)local_1d0;
            v7 = (uint64_t)local_2b0;
            break;
        case 14:
            v34 = a1->f0x0_64;
            if (v34 == 0) {
                v35 = a1->f0x8_64;
                if (v35 == 0) {
                    *(uint64_u *)&local_2a1[105] = 0;
                    *(uint128_u *)&local_2a1[89] = 0;
                } else {
                    *(uint64_u *)((uint64_t)local_2a1 & 0xfffffffffffffff0) = v35;
                    *(ptr_u *)&local_2a1[97] = (void *)sub_145220e00;
                    *(ptr_u *)&local_2a1[89] = (void *)sub_1406127e0;
                    *(uint64_u *)&local_2a1[105] = 0;
                }
            } else {
                ((fn_t)a1->f0x10_64)((uint64_t)local_2a1 & 0xfffffffffffffff0, v34, g_146751dc4);
                *(uint128_u *)&local_2a1[89] = *(uint128_u *)&a1->f0x8_64;
                *(uint64_u *)&local_2a1[105] = a1->f0x18_64;
            }
            *(ptr_u *)&local_1f0[8] = (void *)sub_14299ba60;
            *(ptr_u *)local_1f0 = local_2b0;
            *(ptr_u *)&local_1f0[16] = (void *)sub_14299ba80;
            *(ptr_u *)&local_1f0[24] = (void *)sub_14299bad0;
            v5 = (struct s_1402425d0_0 *)&g_147bc5180;
            v6 = (uint64_t)local_1f0;
            v7 = (uint64_t)local_2b0;
            break;
        case 15:
            v36 = a1->f0x0_64;
            if (v36 == 0) {
                v37 = a1->f0x8_64;
                if (v37 == 0) {
                    *(uint128_u *)&local_2a1[89] = 0;
                    *(uint64_u *)&local_2a1[105] = 0;
                } else {
                    *(uint64_u *)((uint64_t)local_2a1 & 0xfffffffffffffff0) = v37;
                    *(ptr_u *)&local_2a1[97] = (void *)sub_145220e00;
                    *(ptr_u *)&local_2a1[89] = (void *)sub_1406127e0;
                    *(uint64_u *)&local_2a1[105] = 0;
                }
            } else {
                ((fn_t)a1->f0x10_64)((uint64_t)local_2a1 & 0xfffffffffffffff0, v36, g_146751dc4);
                *(uint128_u *)&local_2a1[89] = *(uint128_u *)&a1->f0x8_64;
                *(uint64_u *)&local_2a1[105] = a1->f0x18_64;
            }
            *(ptr_u *)&local_210[8] = (void *)sub_14299ba60;
            *(ptr_u *)local_210 = local_2b0;
            *(ptr_u *)&local_210[16] = (void *)sub_14299ba80;
            *(ptr_u *)&local_210[24] = (void *)sub_14299bad0;
            v5 = (struct s_1402425d0_0 *)&g_147bc5198;
            v6 = (uint64_t)local_210;
            v7 = (uint64_t)local_2b0;
            break;
        case 16:
            v38 = a1->f0x0_64;
            if (v38 == 0) {
                v39 = a1->f0x8_64;
                if (v39 == 0) {
                    *(uint128_u *)&local_2a1[89] = 0;
                    *(uint64_u *)&local_2a1[105] = 0;
                } else {
                    *(uint64_u *)((uint64_t)local_2a1 & 0xfffffffffffffff0) = v39;
                    *(ptr_u *)&local_2a1[97] = (void *)sub_145220e00;
                    *(ptr_u *)&local_2a1[89] = (void *)sub_1406127e0;
                    *(uint64_u *)&local_2a1[105] = 0;
                }
            } else {
                ((fn_t)a1->f0x10_64)((uint64_t)local_2a1 & 0xfffffffffffffff0, v38, g_146751dc4);
                *(uint128_u *)&local_2a1[89] = *(uint128_u *)&a1->f0x8_64;
                *(uint64_u *)&local_2a1[105] = a1->f0x18_64;
            }
            *(ptr_u *)&local_230[8] = (void *)sub_14299ba60;
            *(ptr_u *)local_230 = local_2b0;
            *(ptr_u *)&local_230[16] = (void *)sub_14299ba80;
            *(ptr_u *)&local_230[24] = (void *)sub_14299bad0;
            v5 = (struct s_1402425d0_0 *)&g_147bc51b0;
            v6 = (uint64_t)local_230;
            v7 = (uint64_t)local_2b0;
            break;
        default:
            __indirect_jump(__undef64(),   v2,   a1,   a2,   g_146751dc4,   r9,   r10,   r11);
        }
        ((int32_t (*)(FD_ANYARGS))sub_1402425d0)(v5, v6,   &v40);
        v41 = *(uint64_u *)(v7 + 120);
        if (v41 != 0) {
            ((fn_t)v41)((uint64_t)local_2a1 & 0xfffffffffffffff0,   &v40);
        }
        v42 = 0;
    } else {
        v43 = a1->f0x8_64;
        v44 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528);
        v45 = (a2 & 0xffffffffffffff00) | v44;
        v46 = a1->f0x0_64;
        if (v46 == 0) {
            ((fn_t)v43)(v45, v44,   &v40);
        } else {
            ((fn_t)v43)(v46, v44,   &v40);
        }
        v42 = 0xffffffffffffffff;
    }
    return __regs(  v42,   v40);
}
