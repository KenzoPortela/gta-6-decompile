#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7580.h"
#include "americas/src/sub_story/game/peds/peds_1412d7890.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/network/network_144f8d430.h"
#include "americas/src/sub_story/game/renderer/renderer_145030220.h"
#include "americas/src/sub_story/game/renderer/renderer_145523fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145769450.h"
#include "americas/src/sub_story/game/renderer/renderer_145d97a80.h"

int32_t sub_14003e7a0(struct s_14003e7a0_0 *a1, struct class_146514850 *a2, uint64_t a3, struct s_14003e7a0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    uint64_t r15;
    uint64_t v1, v2, v11, v21, v23, v26, v33, v38;
    uint32_t v3, v4, v7, v8, v15, v16, v17, v20, v22, v28, v29, v30, v31, v37, v39;
    uint8_t v5, v13, v19, v27, v32;
    struct s_14003e7a0_44 *v6;
    struct s_14003e7a0_0 *v9;
    struct s_14003e7a0_3 *v10;
    struct s_14003e7a0_34 *v12;
    bool v14, v24, v25;
    struct s_14003e7a0_35 *v18;
    struct s_14003e7a0_37 *v34, *v40;
    struct s_14003e7a0_42 *v35;
    void *v36;
    uint32_t local_50;

    v1 = a6;
    v2 = a7;
    v3 = a10;
    v4 = a11;
    v5 = a8;
    v6 = (struct s_14003e7a0_44 *)a5;
    v7 = a9;
    if (v7 > 3) {
        return 0;
    }
    if (*(uint64_u *)(((char *)((void *)a4)) + ((uint64_t)v7 << 3) + 80) == 0) {
        return 0;
    }
    v8 = v6->f0xc_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v9 = a1;
        v10 = a4;
        v11 = a3;
    } else {
        sub_1455db994();
        v9 = (struct s_14003e7a0_0 *)__clobbered_rcx;
        v10 = (struct s_14003e7a0_3 *)__clobbered_r9;
        v11 = __clobbered_r8;
    }
    v12 = ((struct s_14003e7a0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_50 = 0;
    v13 = (((uint8_t)v8 & 0x60) != 0) & (v12->f0x1298_64 != 0);
    v14 = v8 == 64;
    if ((a1->f0xb16_8 & 4) == 0 || v6->f0x24_32 != -1) {
        v15 = 0;
    } else {
        v16 = v6->f0x0_32;
        v15 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        local_50 = v15;
        if (v16 != 35 && v16 != 83) {
            v17 = v16 - 65;
            v15 = ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)(v17 < 18);
            local_50 = v15;
        }
    }
    v18 = (struct s_14003e7a0_35 *)a4->f0x10_64;
    v19 = v14 & v13;
    if (v18 != NULL) {
        if ((uint8_t)sub_1401d7580(((void *)(v18->f0x10_64)), v18->f0x18_16, 0x6863ee2e) == 0) {
            v11 = __clobbered_r8;
            v10 = (struct s_14003e7a0_3 *)__clobbered_r9;
        } else {
            sub_144e3dcc0(a2->f0x50_32);
            v11 = __clobbered_r8;
            v10 = (struct s_14003e7a0_3 *)__clobbered_r9;
        }
    }
    if (((v19 ^ 1) | v5) != 1) {
        return 0;
    }
    v20 = v6->f0x0_32;
    if (v20 - 21 < 8) {
        v21 = (v11 & 0xffffffffffffff00) | 1;
    } else {
        v22 = v20 - 48;
        if (v22 > 37) {
            v21 = 0;
        } else if (((uint64_t)0x3000000001 >> ((uint64_t)v22 & 0x3f)) & 1) {
            v23 = 0;
            v21 = (v23 & 0xffffffffffffff00) | 1;
        } else {
            v21 = 0;
        }
    }
    if (v13 != 0) {
        if ((int16_t)a3 < 0) {
            sub_145d97a80(a2->f0x5d_8, a4, v5, ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)v14, v1, v2, v7, v3, (uint8_t)v15, v4);
        } else {
            ((struct class_146514850 *)(a2))->sub_1438a4710(a4, (uint16_t)((uint32_t)a3 & 7), v5, v14, v1, v2, v7, v3, (uint8_t)v15, v4);
            ((struct class_146514850 *)(a2))->sub_1438a4710(a4, (uint16_t)(((uint32_t)a3 >> 3) & 7), v5, v14, v1, v2, v7, v3, (uint8_t)v15, v4);
            ((struct class_146514850 *)(a2))->sub_1438a4710(a4, (uint16_t)(((uint32_t)a3 >> 6) & 7), v5, v14, v1, v2, v7, v3, (uint8_t)v15, v4);
        }
        return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    }
    v24 = ((uint32_t (*)(FD_ANYARGS))a2->vt->vf13__purecall)(a2, v2, v21)   == 7;
    v25 = a1->f0xb34_32 != 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v27 = *(uint8_t *)(*(uint64_u *)v26 + 0x12742);
    if (*(uint8_t *)&g_14908f6f9 != 1) {
        v28 = v4;
        v29 = 0;
    } else if ((a1->f0xb34_32 | a1->f0xb30_32) == 0) {
        v28 = v4;
        v29 = 0;
    } else {
        v30 = v6->f0x0_32;
        if (v30 != 35 && v30 != 83) {
            v31 = v30 - 65;
            if (((v30 != 45) & (v31 > 17)) != 0) {
                v28 = v4;
                v29 = 0;
                goto L_b41;
            }
            if (v31 <= 10 && ((uint32_t)1281 >> (v31 & 0x1f)) & 1) {
                v28 = v4;
                v29 = 0;
                goto L_b41;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) != 0) {
            v28 = v4;
            v29 = 0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) == 5) {
                v28 = v4;
                v29 = 0;
            } else {
                v32 = v24 & v25;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)(*(uint64_u *)v26 + 0x12741) = 512;
                v33 = sub_145523fd0(*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v32 << 2) + 2864));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v33 = (uint32_t)v33;
                }
                v34 = ((struct s_14003e7a0_37 *)(*(ptr_u *)v26));
                v34->f0x12740_8 = v27;
                v34->f0x12741_8 = 1;
                v34->f0x12742_8 = v33;
                v28 = v4;
                v29 = (r15 & 0xffffffffffffff00) | 1;
            }
        }
    }
L_b41:
    if ((uint8_t)sub_1425ced50(((struct class_14646e7e0 *)(a1)), a2->f0x5e_8 & 0xf, (uint8_t)v7, a1->f0xb1a_8, (a1->f0xb16_8 & 0x10) >> 4) != 0) {
        return 0;
    }
    v35 = (struct s_14003e7a0_42 *)a2->f0x8_64;
    if (v35 != NULL) {
        v36 = (void *)v35->f0x8_64;
        v37 = (uint32_t)sub_145769450(v35->f0x0_32, v36, ((uint64_t)(a4)));
        if (v37 != -1 && ((uint8_t)v21 | ((a1->f0xb17_8 & 0x10) == 0)) == 0) {
            v38 = *(uint64_u *)(((char *)(v36)) + (uint64_t)(v37 >> 4) * 272 + ((v37 & 0xf) << 4) + 24);
            goto L_b51;
        }
    }
    if ((a3 >> 16) & 1) {
        v38 = sub_1412d7890(((uint64_t)(a2)), ((uint64_t)(a4)));
    } else {
        v38 = 0;
    }
L_b51:
    if ((int16_t)a3 < 0) {
        ((struct class_146514850 *)(a2))->sub_145030220(a4, v5, v1, v2, v7, v3, (uint8_t)v15, v38, v28);
    } else {
        ((struct class_146514850 *)(a2))->sub_144f8d430(a4, (uint16_t)((uint32_t)a3 & 7), v5, v1, v2, v7, v3, (uint8_t)v15, v38, v28);
        ((struct class_146514850 *)(a2))->sub_144f8d430(a4, (uint16_t)(((uint32_t)a3 >> 3) & 7), v5, v1, v2, v7, v3, (uint8_t)v15, v38, v28);
        ((struct class_146514850 *)(a2))->sub_144f8d430(a4, (uint16_t)(((uint32_t)a3 >> 6) & 7), v5, v1, v2, v7, v3, (uint8_t)v15, v38, v28);
        v29 = v29;
    }
    v39 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v29 == 0) {
        return v39;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v40 = ((struct s_14003e7a0_37 *)(*(ptr_u *)v26));
    v40->f0x12741_8 = 0;
    v40->f0x12742_8 = v27;
    return v39;
}
