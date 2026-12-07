#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e6a20.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct s_144fd9d80_16 *sub_1422e6a20(void)
{
    uint64_t v1;
    struct s_144fd9d80_16 *v2;
    uint64_t local_18;

    sub_1422e6a90();
    sub_1422e6ba0();
    v1 = *(uint64_u *)&g_1474f92b8;
    sub_144fc9930(&local_18, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_18);
    *(uint64_u *)&g_1474f92b8 = 0;
    *(uint32_u *)&g_1474f92b0 = 0;
    sub_144fc9930(&local_18, 0);
    v2 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_18);
    *(uint64_u *)&g_1474f92b8 = 0;
    return v2;
}

void sub_1422e6a90(void)
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10;
    bool v13;

    v1 = *(uint32_u *)&g_1474f92b0;
    v2 = *(ptr_u *)&g_1474f92b8;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 336 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 336;
    v7 = (uint64_t)(v4 >> 4) * 336 + (v4 & 0xf) * 20;
    if (v7 == v6) {
        sub_1422e6ba0(); return;
    }
    v8 = v6 + 16;
    v9 = v2 + 4;
    v10 = v7 + 16;
    do {
        v11 = v9 + v10;
        sub_14131d9b0(v11);
        sub_14131d9b0(v11 + 8);
        if (v4 == v3) {
            v12 = v3;
            goto continue_b16;
        }
        v12 = v4 + 1;
        for (;;) {
            v13 = v12 == v3;
            if (v12 >= v3) {
                if (v13) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 336 + (v12 & 0xf)))) goto continue_b16;
            v12 = v12 + 1;
        }
        v12 = v3;
    continue_b16:
        v10 = (uint64_t)(v12 >> 4) * 336 + (v12 & 0xf) * 20 + 16;
        v4 = v12;
    } while (v10 != v8);
    sub_1422e6ba0(); return;
}

void sub_1422e6ba0(void)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36,
        *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_1474f92b0;
    if (v1 == 0) {
        *(uint32_u *)&g_1474f92b4 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1474f92b8;
    v3 = (uint64_t)v1 * 336;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            v6 = v5 + 20;
            *(uint8_t *)v5 = 128;
            sub_14131d9b0(v6);
            v7 = v5 + 28;
            sub_14131d9b0(v7);
            sub_14131d9b0(v7);
            sub_14131d9b0(v6);
        }
        v8 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            v9 = v5 + 40;
            *(uint8_t *)v8 = 128;
            sub_14131d9b0(v9);
            v10 = v5 + 48;
            sub_14131d9b0(v10);
            sub_14131d9b0(v10);
            sub_14131d9b0(v9);
        }
        v11 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            v12 = v5 + 60;
            *(uint8_t *)v11 = 128;
            sub_14131d9b0(v12);
            v13 = v5 + 68;
            sub_14131d9b0(v13);
            sub_14131d9b0(v13);
            sub_14131d9b0(v12);
        }
        v14 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            v15 = v5 + 80;
            *(uint8_t *)v14 = 128;
            sub_14131d9b0(v15);
            v16 = v5 + 88;
            sub_14131d9b0(v16);
            sub_14131d9b0(v16);
            sub_14131d9b0(v15);
        }
        v17 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            v18 = v5 + 100;
            *(uint8_t *)v17 = 128;
            sub_14131d9b0(v18);
            v19 = v5 + 108;
            sub_14131d9b0(v19);
            sub_14131d9b0(v19);
            sub_14131d9b0(v18);
        }
        v20 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            v21 = v5 + 120;
            *(uint8_t *)v20 = 128;
            sub_14131d9b0(v21);
            v22 = v5 + 128;
            sub_14131d9b0(v22);
            sub_14131d9b0(v22);
            sub_14131d9b0(v21);
        }
        v23 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            v24 = v5 + 140;
            *(uint8_t *)v23 = 128;
            sub_14131d9b0(v24);
            v25 = v5 + 148;
            sub_14131d9b0(v25);
            sub_14131d9b0(v25);
            sub_14131d9b0(v24);
        }
        v26 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            v27 = v5 + 160;
            *(uint8_t *)v26 = 128;
            sub_14131d9b0(v27);
            v28 = v5 + 168;
            sub_14131d9b0(v28);
            sub_14131d9b0(v28);
            sub_14131d9b0(v27);
        }
        v29 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            v30 = v5 + 180;
            *(uint8_t *)v29 = 128;
            sub_14131d9b0(v30);
            v31 = v5 + 188;
            sub_14131d9b0(v31);
            sub_14131d9b0(v31);
            sub_14131d9b0(v30);
        }
        v32 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            v33 = v5 + 200;
            *(uint8_t *)v32 = 128;
            sub_14131d9b0(v33);
            v34 = v5 + 208;
            sub_14131d9b0(v34);
            sub_14131d9b0(v34);
            sub_14131d9b0(v33);
        }
        v35 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            v36 = v5 + 220;
            *(uint8_t *)v35 = 128;
            sub_14131d9b0(v36);
            v37 = v5 + 228;
            sub_14131d9b0(v37);
            sub_14131d9b0(v37);
            sub_14131d9b0(v36);
        }
        v38 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            v39 = v5 + 240;
            *(uint8_t *)v38 = 128;
            sub_14131d9b0(v39);
            v40 = v5 + 248;
            sub_14131d9b0(v40);
            sub_14131d9b0(v40);
            sub_14131d9b0(v39);
        }
        v41 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            v42 = v5 + 260;
            *(uint8_t *)v41 = 128;
            sub_14131d9b0(v42);
            v43 = v5 + 268;
            sub_14131d9b0(v43);
            sub_14131d9b0(v43);
            sub_14131d9b0(v42);
        }
        v44 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            v45 = v5 + 280;
            *(uint8_t *)v44 = 128;
            sub_14131d9b0(v45);
            v46 = v5 + 288;
            sub_14131d9b0(v46);
            sub_14131d9b0(v46);
            sub_14131d9b0(v45);
        }
        v47 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            v48 = v5 + 300;
            *(uint8_t *)v47 = 128;
            sub_14131d9b0(v48);
            v49 = v5 + 308;
            sub_14131d9b0(v49);
            sub_14131d9b0(v49);
            sub_14131d9b0(v48);
        }
        v50 = v5 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            v51 = v5 + 320;
            *(uint8_t *)v50 = 128;
            sub_14131d9b0(v51);
            v52 = v5 + 328;
            sub_14131d9b0(v52);
            sub_14131d9b0(v52);
            sub_14131d9b0(v51);
        }
        v4 = v4 + 336;
    } while (v3 != v4);
    *(uint32_u *)&g_1474f92b4 = 0;
    return;
}
