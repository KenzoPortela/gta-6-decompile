#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457e3fe0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/task/ai_1419588d0.h"
#include "americas/src/sub_story/game/control/control_1419589b0.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/control/control_1422312b0.h"
#include "americas/src/sub_story/game/control/control_1422314b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_1452dd6d0.h"
#include "americas/src/sub_story/game/stats/stats_1457d3490.h"

void sub_1457e3fe0(struct s_1457e3fe0_0 *a1)
{
    struct s_1452dd6d0_0 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v13, v15, v20, v22, v23, v27, v28;
    void *v4, *v10, *v11, *v12, *v14, *v21;
    uint64_t v9, v16, v17, v18, v19, v25;
    uint128_t v24;
    uint8_t v26;
    uint8_t local_80[3];
    uint8_t local_7c[4];
    uint8_t local_78[32];
    uint8_t local_50[32];

    if (a1->f0x40_8 != 1) {
        return;
    }
    v1 = (struct s_1452dd6d0_0 *)a1->f0x30_64;
    sub_1452dd6d0(v1, local_78);
    if (*(uint8_t *)&local_78[2] == 0 || *(uint16_u *)local_78 == 0) {
        return;
    }
    sub_1452dd6d0(v1, local_78);
    v2 = (uint32_t)sub_1457d37e0(local_78);
    v3 = *(uint32_u *)&g_147453c08;
    v4 = *(ptr_u *)&g_147453c10;
    v5 = v3 << 4;
    if (v2 == -1) {
        v6 = v5;
        v7 = v5;
    } else if (v2 == v5) {
        v6 = v2;
        v7 = v2;
    } else {
        v6 = v2;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) {
                v7 = v5;
                break;
            }
            v8 = v6 + 1;
            if (v5 == v8) {
                v6 = v5;
                v7 = v5;
                break;
            }
            v6 = v8;
        }
    }
    v9 = (uint64_t)(v6 >> 4) * 528 + ((v6 & 0xf) << 5);
    if (v9 == (uint64_t)(v3 & 0xfffffff) * 528) {
        a1->f0x40_8 = 0;
        return;
    }
    v10 = v4 + (v9 + 16);
    v11 = *(ptr_u *)(v10 + 16);
    v12 = v10 + 12;
    v13 = *(uint32_u *)v12;
    if (v13 == 0) {
        v14 = v11;
    } else {
        v15 = a1->f0x3c_32;
        v16 = (uint64_t)v13 << 2;
        v17 = v16 - 4;
        v18 = 0;
        for (;;) {
            v14 = v11 + v18;
            if (*(uint32_u *)v14 == v15) break;
            v18 = v18 + 4;
            if (v16 == v18) {
                a1->f0x40_8 = 0;
                return;
            }
        }
        if (v17 != v18) {
            v19 = v18 + 4;
            for (;;) {
                v20 = *(uint32_u *)(v11 + v19);
                if (v20 != a1->f0x3c_32) {
                    *(uint32_u *)v14 = v20;
                    v14 = v14 + 4;
                }
                v19 = v19 + 4;
                if (v16 == v19) break;
            }
        }
    }
    v21 = v11 + ((uint64_t)v13 << 2);
    if (v14 == v21) {
        v22 = v13;
    } else {
        v23 = v13 - (uint32_t)(((uint64_t)v21 - (uint64_t)v14) >> 2);
        *(uint32_u *)v12 = v23;
        v22 = v23;
    }
    if (v22 != 0) {
        a1->f0x40_8 = 0;
        return;
    }
    sub_144dd57c0(local_50, 0, sub_1422314b0, 0, 0);
    *(ptr_u *)&local_50[24] = (void *)sub_1422316c0;
    v24 = *(uint128_u *)local_50;
    v25 = *(uint64_u *)&local_50[24];
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_50[16];
    *(uint64_u *)&local_78[24] = v25;
    *(uint128_u *)local_78 = v24;
    sub_1452dd6d0(a1->f0x30_64, local_80);
    v26 = *(uint8_t *)&local_80[2];
    *(uint16_u *)local_7c = *(uint16_u *)local_80;
    *(uint8_t *)&local_7c[2] = v26;
    *(uint8_t *)&local_7c[3] = 0;
    sub_1419589b0(local_7c, local_78);
    if (v6 == v7) {
        sub_1457e4230(v7);
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) goto continue_1457e4215;
            v27 = v6;
            sub_1457e4230(v27);
            a1->f0x40_8 = 0;
            return;
        continue_1457e4215:
            v28 = v6 + 1;
            v6 = v28;
        } while (v7 != v6);
        sub_1457e4230(v7);
    }
    a1->f0x40_8 = 0;
    return;
}

void sub_1457e4230(uint32_t a1)
{
    uint32_t v1, v2, v3, v9, v10, v14, v15, v24, v25;
    uint64_t v4, v6, v12, v13, v16, v18, v19, v21, v22, v26, v30, v31, v32;
    void *v5, *v7, *v17, *v20, *v27, *v28, *v33, *v34, *v35;
    uint128_t v8, v23;
    struct s_144db9200_0 *v11;
    uint16_t v29;
    uint32_t local_44;

    v1 = a1 >> 4;
    v2 = v1;
    v3 = a1 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = *(ptr_u *)&g_147453c10;
        v6 = v4 * 528;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            local_44 = v3;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = v7 + 16;
            v12 = 0;
            for (;;) {
                v13 = sub_144db9200(v11, 4);
                v14 = *(uint32_u *)&g_147453c08;
                v15 = (v14 - 1) & ((uint32_t)v13 >> 7);
                if (v2 - v15 + (v2 < v15 ? v14 : 0) <= (v1 >= v15 ? 0 : v14) + (v1 - v15)) break;
                v12 = v12 + 1;
                if (v10 == v12) {
                    v16 = v10;
                    v3 = v3;
                    goto L_b5;
                }
                v11 = (void *)v11 + 32;
            }
            v17 = *(ptr_u *)&g_147453c10;
            v18 = v3;
            v19 = (uint64_t)v2 * 528 + (uint64_t)v17;
            v20 = v17 + v6;
            *(uint8_t *)(v18 + v19) = *(uint8_t *)(v20 + v12);
            v21 = (v12 << 5) + (uint64_t)v20;
            v22 = (v18 << 5) + v19;
            *(uint8_t *)(v22 + 18) = *(uint8_t *)(v21 + 18);
            *(uint16_u *)(v22 + 16) = *(uint16_u *)(v21 + 16);
            *(uint8_t *)(v22 + 19) = 0;
            sub_1422316f0(v22 + 24, v21 + 24);
            v7 = (void *)(*(uint64_u *)&g_147453c10 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v16 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v16 = v10;
            v12 = v3;
        }
        v25 = v16 - 1;
        if (v25 != (uint32_t)v12) {
            v26 = (uint32_t)v12;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v27 = v7 + ((uint64_t)v25 << 5);
            v28 = v7 + (v26 << 5);
            *(uint8_t *)(v28 + 18) = *(uint8_t *)(v27 + 18);
            v29 = *(uint16_u *)(v27 + 16);
            *(uint16_u *)(v28 + 16) = v29;
            *(uint8_t *)(v28 + 19) = 0;
            ((struct s_1422316f0_0 * (*)(FD_ANYARGS))sub_1422316f0)(v28 + 24, v27 + 24, v29, __noarg);
            v2 = v4;
            v3 = v25;
        } else {
            v2 = v4;
            v3 = v12;
        }
    L_b5:
        if ((uint32_t)v16 != 16) {
            v5 = *(ptr_u *)&g_147453c10;
            break;
        }
        v1 = (v1 + 1) & (*(uint32_u *)&g_147453c08 - 1);
    }
    v30 = (uint64_t)v2 * 528 + (uint64_t)v5;
    v31 = v3;
    *(uint8_t *)(v31 + v30) = 128;
    v32 = (v31 << 5) + v30;
    v33 = (void *)(v32 + 24);
    *(uint32_u *)(v32 + 28) = 0;
    v34 = (void *)(v32 + 32);
    v35 = *(ptr_u *)v34;
    if (v32 + 40 != (uint64_t)v35 && v35 != NULL) {
        sub_144d9c130(v35);
    }
    *(uint32_u *)v33 = 1;
    *(uint64_u *)v34 = 0;
    *(uint32_u *)&g_147453c0c = *(uint32_u *)&g_147453c0c - 1;
    return;
}
