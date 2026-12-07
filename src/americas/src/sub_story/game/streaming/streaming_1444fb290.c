#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444fb290.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/network/network_14238f510.h"
#include "americas/src/sub_story/game/network/network_1444bb5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

void sub_1444fb290(void)
{
    uint32_t v1, v3, v4, v5, v11, v13, v14, v15, v17, v20, v27, v28;
    void *v2, *v18, *v22, *v24, *v25;
    uint64_t v6, v8, v19, v21, v23;
    struct s_1444fb290_32 *v7;
    struct s_1457cdc30_0 *v9;
    struct s_1444fb290_33 *v10, *v12;
    bool v16;
    struct s_1444fb290_34 *v26;
    uint8_t local_70[8];
    uint8_t local_68[16];

    sub_140644b10(local_70, 2);
    sub_140644ef0();
    v1 = *(uint32_u *)&g_149e24948;
    v2 = *(ptr_u *)&g_149e24950;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = v7->f0x8_64;
            if (v8 != 0) {
                v9 = (struct s_1457cdc30_0 *)sub_140787a40();
                *(uint64_u *)local_68 = v8;
                v10 = (struct s_1444fb290_33 *)v7->f0x10_64;
                *(ptr_u *)&local_68[8] = v10;
                if (v10 != NULL) {
                    v11 = atomic_add32((uint64_t)&v10->f0x8_32, 1);
                }
                sub_1422f3700(v9, local_68);
                v12 = (struct s_1444fb290_33 *)v7->f0x10_64;
                if (v12 != NULL) {
                    v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
                    if (v13 == 1) {
                        VCALL(v12, 1)(v12);
                        v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
                        if (v14 == 1) {
                            VCALL(v12, 2)(v12);
                        }
                    }
                }
                *(uint128_u *)&v7->f0x8_64 = 0;
            }
            if (v4 == v3) {
                v15 = v3;
                goto continue_b25;
            }
            v15 = v4 + 1;
            for (;;) {
                v16 = v15 == v3;
                if (v15 >= v3) {
                    if (v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf)))) goto continue_b25;
                v15 = v15 + 1;
            }
            v15 = v3;
        continue_b25:
            v17 = *(uint32_u *)&g_149e24948;
            v18 = *(ptr_u *)&g_149e24950;
            v19 = (uint64_t)(v15 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v15 & 0xf) * 24;
            v7 = (struct s_1444fb290_32 *)(v19 + 16);
            v4 = v15;
        } while (v19 != (uint64_t)(v17 & 0xfffffff) * 400 + (uint64_t)v18);
        v20 = v17;
        v2 = v18;
    } else {
        v20 = v1;
    }
    if (v20 != 0) {
        v21 = (uint64_t)v20 * 400 + (uint64_t)v2;
        v22 = v2 + 32;
        do {
            v23 = 0;
            v24 = v22;
            do {
                v25 = v2 + v23;
                if (sub_overflow_s8(0, *(uint8_t *)v25)) goto continue_b34;
                *(uint8_t *)v25 = 128;
                v26 = *(ptr_u *)v24;
                if (v26 == NULL) goto continue_b34;
                v27 = atomic_add32((uint64_t)&v26->f0x8_32, 0xffffffff);
                if (v27 != 1) goto continue_b34;
                VCALL(v26, 1)(v26);
                v28 = atomic_add32((uint64_t)&v26->f0xc_32, 0xffffffff);
                if (v28 == 1) {
                    VCALL(v26, 2)(v26);
                }
            continue_b34:
                v23 = v23 + 1;
                v24 = v24 + 24;
            } while (v23 != 16);
            v2 = v2 + 400;
            v22 = v22 + 400;
        } while ((uint64_t)v2 != v21);
    }
    *(uint32_u *)&g_149e2494c = 0;
    sub_14230d860();
    sub_140645130();
    sub_140644920(local_70);
    return;
}

void sub_1444fb4e0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 1), 1)) {
        sub_14238f510(); return;
    }
    if (a1 == 8) {
        sub_1444fb290(); return;
    }
    return;
}
