#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/network/network_140d5c590.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff50.h"
#include "americas/src/sub_story/game/streaming/streaming_14194d380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b9c470.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee2ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee2fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f33da0.h"

void *sub_141c16b20(struct s_141c16b20_0 *a1)
{
    struct s_141b9c470_0 *rsi;
    struct s_141c16b20_33 *v1;
    struct s_141c16b20_34 *v2;
    uint32_t v3, v13;
    uint64_t v4, v9, v10, v17, v19, v20, v21, v22, v25, v26, v27, v29, v30, v31, v34, v35, v36;
    struct s_140e1ff50_1 *v5;
    struct s_141c16b20_35 *v6, *v11, *v14, *v16;
    struct s_141c16b20_36 *v7;
    struct s_141c16b20_37 *v8;
    struct s_141b9c470_0 *v12;
    struct s_141b9c470_0 *v15;
    struct s_141c16b20_40 *v18;
    uint8_t v23, v32;
    struct s_141b9c470_0 *v24;
    struct s_141c16b20_41 *v28;
    struct s_141b9c470_0 *v33;
    uint8_t local_2e0[16];
    uint8_t local_2d0[16];
    uint8_t local_2c0[31];
    uint8_t local_2a1[89];
    uint64_t local_220;
    uint8_t local_218[112];
    uint8_t local_180[31];
    uint8_t local_161[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    v1 = (struct s_141c16b20_33 *)a1->f0x0_64;
    if (v1 == NULL) {
        rsi = NULL;
        return (void *)rsi;
    }
    v2 = (struct s_141c16b20_34 *)sub_1450ab0d0(v1->f0x9c_32);
    if (v2 == NULL) {
        rsi = NULL;
        return (void *)rsi;
    }
    v3 = a1->f0x14_32;
    if (v3 != 2) {
        v4 = v3;
    } else {
        v5 = (struct s_140e1ff50_1 *)sub_14194d380(((char *)((void *)v2)) + 400);
        if ((uint8_t)sub_140e1ff50(*(uint32_u *)(a1->f0x0_64 + 156), v5) == 0) {
            v6 = (struct s_141c16b20_35 *)v2->f0x10_64;
            rsi = (struct s_141b9c470_0 *)sub_140c59a70(v6->f0x60_32, ((void *)(v6->f0x68_64)), v5);
            if (rsi != NULL) {
                if ((uint8_t)sub_141b9c470(rsi, a1) != 0) {
                    return (void *)rsi;
                }
            }
        }
        *(v256_u *)local_218 = *(v256_u *)a1;
        local_220 = (uint64_t)v2;
        if (VCALL(&v2->f0x190_64, 20)(((char *)((void *)v2)) + 400)   == 0) {
            v7 = (struct s_141c16b20_36 *)&g_14abb6900;
        } else {
            v7 = (struct s_141c16b20_36 *)((struct class_14632faf0 *)((struct class_14632faf0 *)&v2->f0x190_64))->sub_140d5c590();
            v8 = (struct s_141c16b20_37 *)sub_14194d380(((char *)((void *)v2)) + 400);
            v9 = v7->f0x0_64;
            v10 = v7->f0x8_64;
            if (((v10 != 0) & (v9 != 0)) == 1 && (v8->f0x8_64 != v10 || v8->f0x0_64 != v9)) {
                v11 = (struct s_141c16b20_35 *)v2->f0x10_64;
                v12 = (struct s_141b9c470_0 *)sub_140c59a70(v11->f0x60_32, ((void *)(v11->f0x68_64)), v7);
                if (v12 != NULL) {
                    if ((uint8_t)sub_141b9c470(v12, ((struct s_141b9c490_2 *)(local_218))) != 0) goto L_b22;
                }
            }
            v13 = v2->f0x3ec_32;
            if (v13 == 0) {
                v7 = (struct s_141c16b20_36 *)&g_14abb6900;
            } else {
                v7 = (struct s_141c16b20_36 *)(v2->f0x3f0_64 + (uint64_t)v13 * 24 - 24);
                for (;;) {
                    if (v8->f0x8_64 == v7->f0x8_64 && v8->f0x0_64 == v7->f0x0_64) goto continue_b20;
                    v14 = (struct s_141c16b20_35 *)v2->f0x10_64;
                    v15 = (struct s_141b9c470_0 *)sub_140c59a70(v14->f0x60_32, ((void *)(v14->f0x68_64)), v7);
                    if (v15 != NULL) {
                        if ((uint8_t)sub_141b9c470(v15, ((struct s_141b9c490_2 *)(local_218))) != 0) break;
                    }
                continue_b20:
                    if ((uint64_t)v7 == v2->f0x3f0_64) {
                        v7 = (struct s_141c16b20_36 *)&g_14abb6900;
                        break;
                    }
                    v7 = ((struct s_1401eb240_34 *)(((char *)((void *)v7)) - 24));
                }
            }
        }
    L_b22:
        if (v7->f0x0_64 != 0 && v7->f0x8_64 != 0) {
            v16 = (struct s_141c16b20_35 *)v2->f0x10_64;
            return sub_140c59a70(v16->f0x60_32, ((void *)(v16->f0x68_64)), v7);
        }
        v4 = a1->f0x14_32;
    }
    v17 = sub_145f33da0(v4);
    *(uint32_u *)local_2d0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_2d0[4] = 0xffffffff;
        if (v18->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_2d0[4] = 0xffffffff;
    }
    *(uint64_u *)&local_2d0[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_e0)), ((uint64_t)(v2)), ((struct s_141322e40_0 *)(local_2d0)), 0);
    sub_1400fb340(((struct s_1400fb340_0 *)(local_e0)), ((struct s_1400fb230_1 *)(local_2c0)));
    sub_1400fb230(((struct s_1400fb230_0 *)(local_2c0)), ((struct s_1400fb230_1 *)(local_180)));
    v19 = (uint32_t)v17;
    sub_142ee2fd0(((struct s_1400fb230_1 *)(local_180)), ((struct s_1400fb230_1 *)(&local_220)), v19);
    v20 = *(uint64_u *)&local_161[81];
    if (v20 != 0) {
        ((fn_t)v20)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v21 = *(uint64_u *)&local_2a1[81];
    if (v21 != 0) {
        ((fn_t)v21)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    v22 = *(uint64_u *)&local_c1[81];
    if (v22 != 0) {
        ((fn_t)v22)((uint64_t)local_c1 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(&local_220)), ((struct s_1400fb0d0_1 *)(local_180)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(&local_220)), ((struct s_1400fb0d0_1 *)(local_2c0)));
    for (;;) {
        v23 = (uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_180)), ((struct s_144f971b0_0 *)(local_2c0)));
        if (v23 == 0) break;
        v24 = (struct s_141b9c470_0 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_180)));
        if ((uint8_t)sub_141b9c470(v24, a1) != 0) {
            rsi = (struct s_141b9c470_0 *)v24;
            break;
        }
        sub_144f97160(((struct s_1400fb0d0_1 *)(local_180)));
    }
    v25 = *(uint64_u *)&local_2a1[81];
    if (v25 != 0) {
        ((fn_t)v25)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    v26 = *(uint64_u *)&local_161[81];
    if (v26 != 0) {
        ((fn_t)v26)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v27 = *(uint64_u *)&local_218[104];
    if (v27 != 0) {
        ((fn_t)v27)((uint64_t)&local_218[23] & 0xfffffffffffffff0);
    }
    if (v23 != 0) {
        return (void *)rsi;
    }
    if (a1->f0x1b_8 != 1) {
        rsi = NULL;
        return (void *)rsi;
    }
    *(uint32_u *)local_2e0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v28 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_2e0[4] = 0xffffffff;
        if (v28->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_2e0[4] = 0xffffffff;
    }
    *(uint64_u *)&local_2e0[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_e0)), ((uint64_t)(v2)), ((struct s_141322e40_0 *)(local_2e0)), 0);
    sub_1400fb340(((struct s_1400fb340_0 *)(local_e0)), ((struct s_1400fb230_1 *)(local_2c0)));
    sub_142ee2ec0(((struct s_1400fb230_0 *)(local_2c0)), ((struct s_1400fb230_1 *)(local_180)));
    sub_142ee2fd0(((struct s_1400fb230_1 *)(local_180)), ((struct s_1400fb230_1 *)(&local_220)), v19);
    v29 = *(uint64_u *)&local_161[81];
    if (v29 != 0) {
        ((fn_t)v29)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v30 = *(uint64_u *)&local_2a1[81];
    if (v30 != 0) {
        ((fn_t)v30)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    v31 = *(uint64_u *)&local_c1[81];
    if (v31 != 0) {
        ((fn_t)v31)((uint64_t)local_c1 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(&local_220)), ((struct s_1400fb0d0_1 *)(local_180)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(&local_220)), ((struct s_1400fb0d0_1 *)(local_2c0)));
    for (;;) {
        v32 = (uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_180)), ((struct s_144f971b0_0 *)(local_2c0)));
        if (v32 == 0) break;
        v33 = (struct s_141b9c470_0 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_180)));
        if ((uint8_t)sub_141b9c470(v33, a1) != 0) {
            rsi = (struct s_141b9c470_0 *)v33;
            break;
        }
        sub_144f97160(((struct s_1400fb0d0_1 *)(local_180)));
    }
    v34 = *(uint64_u *)&local_2a1[81];
    if (v34 != 0) {
        ((fn_t)v34)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    v35 = *(uint64_u *)&local_161[81];
    if (v35 != 0) {
        ((fn_t)v35)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v36 = *(uint64_u *)&local_218[104];
    if (v36 != 0) {
        ((fn_t)v36)((uint64_t)&local_218[23] & 0xfffffffffffffff0);
    }
    if (v32 != 0) {
        return (void *)rsi;
    }
    rsi = NULL;
    return (void *)rsi;
}
