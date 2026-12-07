#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc42a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/stats/stats_140646b00.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411901e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142bc42a0(void)
{
    uint32_t v1, v3, v4, v5, v8, v12, v15;
    void *v2, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v34;
    uint64_t v6, v7, v9, v10, v11, v14, v17, v18;
    struct s_1411901e0_0 *v13;
    bool v16;

    v1 = *(uint32_u *)&g_147bdef28;
    v2 = *(ptr_u *)&g_147bdef30;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 == v6) {
        v8 = v1;
    } else {
        v9 = v6 + 16;
        v10 = v7 + 16;
        do {
            v11 = *(uint64_u *)(v2 + v10 + 24);
            if (*(int32_u *)&g_149930794 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_149930794);
                if (*(uint32_u *)&g_149930794 == -1) {
                    v12 = *(uint32_u *)&g_14993078c;
                    *(uint32_u *)&g_149930790 = v12;
                    *(uint32_u *)&g_14993078c = v12 + 1;
                    sub_1455db934(&g_149930794);
                }
            }
            if (v11 != 0) {
                v13 = *(ptr_u *)(g_149930698 + ((uint64_t)*(uint32_u *)&g_149930790 << 3));
                v14 = sub_140646cf0();
                sub_1411901e0(v13, (uint32_t)v14, v11);
            }
            if (v4 == v3) {
                v15 = v3;
                goto continue_b19;
            }
            v15 = v4 + 1;
            for (;;) {
                v16 = v15 == v3;
                if (v15 >= v3) {
                    if (v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v15 >> 4) * 528 + (v15 & 0xf)))) goto continue_b19;
                v15 = v15 + 1;
            }
            v15 = v3;
        continue_b19:
            v10 = (uint64_t)(v15 >> 4) * 528 + ((v15 & 0xf) << 5) + 16;
            v4 = v15;
        } while (v10 != v9);
        v8 = *(uint32_u *)&g_147bdef28;
        v2 = *(ptr_u *)&g_147bdef30;
    }
    if (v8 == 0) {
        *(uint32_u *)&g_147bdef2c = 0;
        return;
    }
    v17 = (uint64_t)v8 * 528;
    v18 = 0;
    do {
        v19 = v2 + v18;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            sub_144fefc30(v19 + 24);
        }
        v20 = v19 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            sub_144fefc30(v19 + 56);
        }
        v21 = v19 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            sub_144fefc30(v19 + 88);
        }
        v22 = v19 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            sub_144fefc30(v19 + 120);
        }
        v23 = v19 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            sub_144fefc30(v19 + 152);
        }
        v24 = v19 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
            sub_144fefc30(v19 + 184);
        }
        v25 = v19 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            sub_144fefc30(v19 + 216);
        }
        v26 = v19 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            sub_144fefc30(v19 + 248);
        }
        v27 = v19 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            sub_144fefc30(v19 + 280);
        }
        v28 = v19 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            sub_144fefc30(v19 + 312);
        }
        v29 = v19 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            sub_144fefc30(v19 + 344);
        }
        v30 = v19 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            sub_144fefc30(v19 + 376);
        }
        v31 = v19 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            sub_144fefc30(v19 + 408);
        }
        v32 = v19 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            sub_144fefc30(v19 + 440);
        }
        v33 = v19 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            sub_144fefc30(v19 + 472);
        }
        v34 = v19 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            sub_144fefc30(v19 + 504);
        }
        v18 = v18 + 528;
    } while (v17 != v18);
    *(uint32_u *)&g_147bdef2c = 0;
    return;
}
