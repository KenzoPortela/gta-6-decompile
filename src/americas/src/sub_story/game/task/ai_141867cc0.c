#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141867cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/task/ai_141868090.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e6a20.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cfc30.h"

void sub_141867cc0(uint64_t a1)
{
    if (a1 != 0) {
        sub_141867cd0(a1); return;
    }
    return;
}

void sub_141867cd0(uint64_t a1)
{
    sub_141867cf0();
    sub_141867d60(0, a1); return;
}

void sub_141867cf0(void)
{
    if (*(int32_u *)&g_1474f92c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474f92c0);
        if (*(uint32_u *)&g_1474f92c0 == -1) {
            *(uint128_u *)&g_1474f92b0 = 0;
            atexit(sub_1422e6a20);
            sub_1455db934(&g_1474f92c0); return;
        }
    }
    return;
}

void sub_141867d60(uint64_t a1, uint64_t a2)
{
    struct s_141867d60_35 *v1;
    uint32_t v2, v3, v4, v5, v6, v8, v9, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v41, v44;
    uint8_t v7;
    void *v11, *v14, *v17, *v39, *v40;
    uint128_t v15;
    uint64_t v25, v26, v37, v38, v43;
    struct s_141867d60_37 *v42;
    uint32_t local_5c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    }
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    for (;;) {
        v8 = *(uint32_u *)&g_1474f92b0;
        if (v8 == 0) {
            v9 = 0;
            v10 = a1;
        } else {
            v11 = *(ptr_u *)&g_1474f92b8;
            v12 = v8 - 1;
            v13 = v6 & v12;
            for (;;) {
                v14 = v11 + (uint64_t)v13 * 336;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v17 + (uint64_t)v19 * 20) != v2) goto continue_141867ee7;
                        v20 = v8 << 4;
                        v21 = v19 | (v13 << 4);
                        if (v21 == v20) {
                            v22 = v20;
                        } else {
                            v23 = v21;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v23 >> 4) * 336 + (v23 & 0xf)))) {
                                    v22 = v23;
                                    goto L_b13;
                                }
                                v24 = v23 + 1;
                                v23 = v24;
                            } while (v20 != v23);
                            v22 = v20;
                        }
                    L_b13:
                        v25 = v22 >> 4;
                        v26 = v22 & 0xf;
                        goto break_b14;
                    continue_141867ee7:
                        v27 = (v18 - 1) & v18;
                        v18 = v27;
                    } while (v18 != 0);
                }
                v28 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v28 != 0) break;
                v13 = (v13 + 1) & v12;
            }
            v29 = *(uint32_u *)&g_1474f92b4;
            if (v29 != v8 * 1392 / 100) {
                v30 = ctz32(v28);
                v31 = v8 << 4;
                v32 = (v13 << 4) | v30;
                *(uint8_t *)(v14 + v30) = v7;
                *(uint32_u *)&g_1474f92b4 = v29 + 1;
                v33 = v32;
                while (v31 != v33) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v33 >> 4) * 336 + (v33 & 0xf)))) {
                        v34 = v33;
                        v35 = a1;
                        goto L_b23;
                    }
                    v36 = v33 + 1;
                    v33 = v36;
                }
                v34 = v31;
                v35 = a1;
            L_b23:
                v26 = v34 & 0xf;
                v25 = v34 >> 4;
                v37 = v25 * 336 + (uint64_t)v11 + v26 * 20;
                *(uint32_u *)(v37 + 16) = v2;
                sub_1407cc710(v37 + 20);
                sub_1407cc710(v37 + 28);
                a1 = v35;
                break;
            }
            v9 = v29;
            v10 = a1;
        }
        sub_1457cfc30(v9 << 1);
        a1 = v10;
    }
break_b14:
    v38 = (uint64_t)v11 + v25 * 336 + v26 * 20 + ((uint64_t)(uint32_t)a1 << 3);
    v39 = (void *)(v38 + 20);
    v40 = (void *)(v38 + 24);
    sub_1454bfed0(&local_5c, *(uint32_u *)v40);
    v41 = local_5c;
    if (v41 == 0) {
        sub_141868090(v39, a2); return;
    }
    v42 = (struct s_141867d60_37 *)sub_144f61f30(v41);
    if (v42 == NULL) {
        sub_141868090(v39, a2); return;
    }
    if (v42->f0x344_8 == 7) {
        sub_141868090(v39, a2); return;
    }
    v43 = sub_144f61f30(local_5c) + 836;
    if (*(uint8_t *)v43 == 4 || *(uint8_t *)v43 == 5) {
        sub_141868090(v39, a2); return;
    }
    if (*(uint8_t *)v43 == 6) {
        sub_141868090(v39, a2); return;
    }
    v44 = *(uint32_u *)v39;
    if (v44 != 0 && *(uint32_u *)v40 != 0) {
        if ((uint8_t)sub_1440362b0(v44, a2) == 0) {
            return;
        }
    }
    sub_141868090(v39, a2); return;
}
