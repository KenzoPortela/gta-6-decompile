#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d10f50.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92d20.h"

void sub_141d10f50(struct s_141d10f50_0 *a1, uint8_t a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;

    if (a2 != 0) {
        if (a1->f0x24_32 != 0) {
            v1 = 0;
            for (;;) {
                sub_140a92c40(*(uint64_u *)((void *)a1 + (v1 << 3) + 40));
                v1 = v1 + 1;
                if (v1 >= a1->f0x24_32) break;
            }
        }
    }
    a1->f0x24_32 = 0;
    a1->f0xa8_16 = 0;
    v2 = a1->f0xb0_32;
    if (v2 == 0) {
        a1->f0xb4_32 = 0;
        return;
    }
    v3 = (void *)a1->f0xb8_64;
    v4 = (uint64_t)v2 * 784;
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            sub_140a93560(v6 + 24);
        }
        v7 = v6 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            sub_140a93560(v6 + 72);
        }
        v8 = v6 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            sub_140a93560(v6 + 120);
        }
        v9 = v6 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            sub_140a93560(v6 + 168);
        }
        v10 = v6 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            sub_140a93560(v6 + 216);
        }
        v11 = v6 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            sub_140a93560(v6 + 264);
        }
        v12 = v6 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            sub_140a93560(v6 + 312);
        }
        v13 = v6 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            sub_140a93560(v6 + 360);
        }
        v14 = v6 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            sub_140a93560(v6 + 408);
        }
        v15 = v6 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            sub_140a93560(v6 + 456);
        }
        v16 = v6 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            sub_140a93560(v6 + 504);
        }
        v17 = v6 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            sub_140a93560(v6 + 552);
        }
        v18 = v6 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            sub_140a93560(v6 + 600);
        }
        v19 = v6 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            sub_140a93560(v6 + 648);
        }
        v20 = v6 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            sub_140a93560(v6 + 696);
        }
        v21 = v6 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            sub_140a93560(v6 + 744);
        }
        v5 = v5 + 784;
    } while (v4 != v5);
    a1->f0xb4_32 = 0;
    return;
}
