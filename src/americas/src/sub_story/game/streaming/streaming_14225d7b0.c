#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14225d7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"

void sub_14225d7b0(struct s_14225d7b0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36;
    uint64_t v3, v4;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 208;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            v6 = v5 + 20;
            *(uint8_t *)v5 = 128;
            sub_144036260(v6);
            sub_144036260(v6);
        }
        v7 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            v8 = v5 + 32;
            *(uint8_t *)v7 = 128;
            sub_144036260(v8);
            sub_144036260(v8);
        }
        v9 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            v10 = v5 + 44;
            *(uint8_t *)v9 = 128;
            sub_144036260(v10);
            sub_144036260(v10);
        }
        v11 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            v12 = v5 + 56;
            *(uint8_t *)v11 = 128;
            sub_144036260(v12);
            sub_144036260(v12);
        }
        v13 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            v14 = v5 + 68;
            *(uint8_t *)v13 = 128;
            sub_144036260(v14);
            sub_144036260(v14);
        }
        v15 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            v16 = v5 + 80;
            *(uint8_t *)v15 = 128;
            sub_144036260(v16);
            sub_144036260(v16);
        }
        v17 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            v18 = v5 + 92;
            *(uint8_t *)v17 = 128;
            sub_144036260(v18);
            sub_144036260(v18);
        }
        v19 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            v20 = v5 + 104;
            *(uint8_t *)v19 = 128;
            sub_144036260(v20);
            sub_144036260(v20);
        }
        v21 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            v22 = v5 + 116;
            *(uint8_t *)v21 = 128;
            sub_144036260(v22);
            sub_144036260(v22);
        }
        v23 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            v24 = v5 + 128;
            *(uint8_t *)v23 = 128;
            sub_144036260(v24);
            sub_144036260(v24);
        }
        v25 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            v26 = v5 + 140;
            *(uint8_t *)v25 = 128;
            sub_144036260(v26);
            sub_144036260(v26);
        }
        v27 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            v28 = v5 + 152;
            *(uint8_t *)v27 = 128;
            sub_144036260(v28);
            sub_144036260(v28);
        }
        v29 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            v30 = v5 + 164;
            *(uint8_t *)v29 = 128;
            sub_144036260(v30);
            sub_144036260(v30);
        }
        v31 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            v32 = v5 + 176;
            *(uint8_t *)v31 = 128;
            sub_144036260(v32);
            sub_144036260(v32);
        }
        v33 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            v34 = v5 + 188;
            *(uint8_t *)v33 = 128;
            sub_144036260(v34);
            sub_144036260(v34);
        }
        v35 = v5 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            v36 = v5 + 200;
            *(uint8_t *)v35 = 128;
            sub_144036260(v36);
            sub_144036260(v36);
        }
        v4 = v4 + 208;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}
