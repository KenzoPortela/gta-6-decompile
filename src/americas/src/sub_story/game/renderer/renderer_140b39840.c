#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140b39840(struct s_140b39840_0 *a1, uint32_t a2, struct s_140b39840_2 *a3)
{
    uint16_t v1, v13, v22, v25, v30;
    uint64_t v2, v4, v7, v14, v15, v17, v20, v23, v24, v26, v28, v29, v31, v33;
    struct s_140b39840_2 *v3, *v16, *v18, *v27, *v32;
    uint32_t v5, v10, v11;
    uint8_t v6;
    struct s_1425d76a0_0 *v8;
    float v9;
    struct s_140b39840_39 *v12;
    struct s_140b39840_42 *v19;
    struct s_140b39840_43 *v21;
    struct s_1454793f0_0 *v34;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    if (__builtin_expect(!!(a2 > 13 || !(((uint32_t)0x3401 >> (a2 & 0x1f)) & 1)), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(uint16_u *)&g_1476667e2;
        if (v1 != 0) {
            v2 = (uint32_t)v1 >> 2;
            v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v4 = (uint64_t)v3 + (v2 << 3) + 64;
            if (*(uint64_u *)v4 != (uint64_t)a3) {
                *(ptr_u *)v4 = a3;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
                sub_144d9dcb0(v3, v1, 0);
                *(uint16_u *)((void *)v3 + (v2 << 1) + 0x6200) = 0;
            }
        }
    }
    v5 = a2 - 2;
    v6 = *(uint8_t *)(g_1476667c0 + a2);
    if (__builtin_expect(!!(v5 <= 24), 0)) {
        switch ((uint64_t)v5) {
        case 0: case 7: case 19: case 20: case 21: case 22: case 24:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = *(uint16_u *)&g_1476667e6;
            break;
        case 1: case 2: case 3:
            v8 = *(ptr_u *)&g_149aae570;
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                v9 = 0.0f;
                v10 = 0;
                v11 = 0;
            } else {
                sub_1425d76a0(v8, &local_6c, &local_70, &local_74);
                v9 = (float)(int64_t)(uint64_t)local_6c;
                v10 = local_70;
                v11 = local_74;
            }
            v12 = *(ptr_u *)&g_148fcfc48;
            if (v12 != NULL) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)&g_148fcfc48;
                }
                v13 = *(uint16_u *)&g_1476667f0;
                if (v13 != 0) {
                    v14 = v12->f0x28_64;
                    v15 = (uint32_t)v13 >> 2;
                    v16 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
                    v17 = (uint64_t)v16 + (v15 << 3) + 64;
                    if (*(uint64_u *)v17 != v14) {
                        *(uint64_u *)v17 = v14;
                        v16->f0x20_64 = v16->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
                        sub_144d9dcb0(v16, v13, 0);
                        *(uint16_u *)((void *)v16 + (v15 << 1) + 0x6200) = 0;
                    }
                }
            }
            if (*(uint16_u *)&g_1476667ee != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v18 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
                v19 = *(ptr_u *)&g_149aae570;
                if (v19 == NULL) {
                    v20 = 0;
                } else if (v19->f0x9d10_8 != 1) {
                    v20 = 0;
                } else {
                    v21 = (struct s_140b39840_43 *)sub_1406fe130(v19->f0x9ca8_64);
                    if (v21 == NULL) {
                        v20 = 0;
                    } else {
                        v20 = v21->f0x28_64;
                    }
                }
                v22 = *(uint16_u *)&g_1476667ee;
                if (v22 != 0) {
                    v23 = (uint32_t)v22 >> 2;
                    v24 = (uint64_t)v18 + (v23 << 3) + 64;
                    if (*(uint64_u *)v24 != v20) {
                        *(uint64_u *)v24 = v20;
                        v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
                        sub_144d9dcb0(v18, v22, 0);
                        *(uint16_u *)((void *)v18 + (v23 << 1) + 0x6200) = 0;
                    }
                }
            }
            a1->f0x50_f32 = v9;
            a1->f0x54_32 = v10;
            a1->f0x58_32 = v11;
            a1->f0x5c_32 = *(uint32_u *)&g_14a9437ac;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v25 = *(uint16_u *)&g_1476667e6;
            if (v25 == 0) goto L_b4;
            v26 = (uint32_t)v25 >> 2;
            v27 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v28 = (uint64_t)v27 + (v26 << 3) + 64;
            if (*(uint64_u *)v28 == (uint64_t)a3) goto L_b4;
            *(ptr_u *)v28 = a3;
            v7 = v25;
            goto L_b43;
        case 4: case 5: case 6: case 9: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 23:
            goto L_b4;
        case 8:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = *(uint16_u *)&g_1476667ea;
            break;
        case 10: case 11:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = *(uint16_u *)&g_1476667e8;
            break;
        default:
            __unreachable();
        }
        if (v7 == 0) goto L_b4;
        v26 = (uint32_t)v7 >> 2;
        v27 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v29 = (uint64_t)v27 + (v26 << 3) + 64;
        if (*(uint64_u *)v29 == (uint64_t)a3) goto L_b4;
        *(ptr_u *)v29 = a3;
    L_b43:
        v27->f0x20_64 = v27->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
        sub_144d9dcb0(v27, v7, 0);
        *(uint16_u *)((void *)v27 + (v26 << 1) + 0x6200) = 0;
    }
L_b4:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(uint16_u *)&g_1476667e0;
    v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v30 != 0) {
        v32 = *(ptr_u *)v31;
        v33 = (uint32_t)v30 >> 2;
        sub_144da8e20(v32, v30, sub_144e3d460(v32, v30, a1, 96));
        *(uint16_u *)((void *)v32 + (v33 << 1) + 0x70c0) = 0;
    }
    v34 = *(ptr_u *)&g_1476667b8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v34, *(uint64_u *)v31, v6, 0); return;
}
