#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14021c4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/peds/peds_14021a2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f58f0.h"

void sub_14021c4c0(struct s_14021c4c0_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    v1 = a1->f0x80_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x80_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1->f0x0_64 == (uint64_t)a2) {
                sub_1415f58f0(a1);
            }
            if (a1->f0x10_64 == (uint64_t)a2) {
                sub_1415f58f0((void *)a1 + 16);
            }
            if (a1->f0x20_64 == (uint64_t)a2) {
                sub_1415f58f0((void *)a1 + 32);
            }
            if (a1->f0x30_64 == (uint64_t)a2) {
                sub_1415f58f0((void *)a1 + 48);
            }
            if (a1->f0x40_64 == (uint64_t)a2) {
                sub_1415f58f0((void *)a1 + 64);
            }
            if (a1->f0x50_64 == (uint64_t)a2) {
                sub_1415f58f0((void *)a1 + 80);
            }
            if (a1->f0x60_64 == (uint64_t)a2) {
                sub_1415f58f0((void *)a1 + 96);
            }
            if (a1->f0x70_64 == (uint64_t)a2) {
                sub_1415f58f0((void *)a1 + 112);
            }
            sub_140465670((void *)a1 + 128); return;
        }
        v4 = v1;
        v5 = atomic_cas32((uint64_t)&a1->f0x80_32, v1, v1 + 0x10000);
        v6 = v1 == v5;
        if (v1 != v5) {
            v1 = v6 ? v4 : (uint64_t)v5;
            continue;
        }
        v7 = ((uint32_t)a1->f0x90_64 >> 7) & 0xffffff;
        if (v7 != 0) {
            v8 = a1->f0x90_64;
            v9 = v7;
            for (;;) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = a1->f0x90_64;
                } else {
                    v10 = atomic_cas64((uint64_t)&a1->f0x90_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                    v11 = v8 == v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b17;
                    v8 = v12;
                }
                if (v9 == 1) break;
                v9 = v9 - 1;
            }
        }
        v13 = a1->f0x90_64;
        do {
            local_48 = v13;
            for (; v13 <= 4294967295; v13 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 144, 1, &local_48) != 0) goto L_b17;
            }
            v14 = atomic_cas64((uint64_t)&a1->f0x90_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
            v15 = v13 == v14;
            v13 = v15 ? v13 : v14;
        } while (local_48 != (uint64_t)v13);
    L_b17:
        v1 = v4;
    }
}
