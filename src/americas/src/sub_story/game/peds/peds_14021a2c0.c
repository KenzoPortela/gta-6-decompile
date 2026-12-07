#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14021a2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_141f714b0.h"
#include "americas/src/sub_story/game/audio/audio_1424270b0.h"

uint64_t sub_14021a2c0(struct s_14021a2c0_0 *a1, struct s_1424270b0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v7, v9, v11;
    bool v3, v8, v13, v17;
    void *v4;
    int32_t v5;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint8_t local_50[16];

    *(uint32_u *)&local_50[12] = a3;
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
                v4 = (void *)a1;
                sub_140465670((void *)a1 + 128);
                return (uint64_t)v4;
            }
            if (a1->f0x10_64 == (uint64_t)a2) {
                v4 = (void *)a1 + 16;
            } else if (a1->f0x20_64 == (uint64_t)a2) {
                v4 = (void *)a1 + 32;
            } else if (a1->f0x30_64 == (uint64_t)a2) {
                v4 = (void *)a1 + 48;
            } else if (a1->f0x40_64 == (uint64_t)a2) {
                v4 = (void *)a1 + 64;
            } else if (a1->f0x50_64 == (uint64_t)a2) {
                v4 = (void *)a1 + 80;
            } else if (a1->f0x60_64 == (uint64_t)a2) {
                v4 = (void *)a1 + 96;
            } else if (a1->f0x70_64 == (uint64_t)a2) {
                v4 = (void *)a1 + 112;
            } else {
                v5 = (uint32_t)sub_1424270b0(a1, a2, *(uint32_u *)&local_50[12]);
                if (v5 == -1) {
                    v4 = NULL;
                } else {
                    v4 = (void *)a1 + ((int64_t)v5 << 4);
                    sub_141f714b0(v4, a2);
                }
            }
            sub_140465670((void *)a1 + 128);
            return (uint64_t)v4;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&a1->f0x80_32, v1, v1 + 0x10000);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)a1->f0x90_64 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = a1->f0x90_64;
            v11 = v9;
            for (;;) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = a1->f0x90_64;
                } else {
                    v12 = atomic_cas64((uint64_t)&a1->f0x90_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = a1->f0x90_64;
        do {
            *(uint64_u *)local_50 = v15;
            for (; v15 <= 4294967295; v15 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 144, 1, local_50) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&a1->f0x90_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (*(uint64_u *)local_50 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}
