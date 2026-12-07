#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140219850.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

uint64_t sub_140219850(struct s_140219850_0 *a1, void *a2)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x80_32;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&a1->f0x80_32, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                if (a1->f0x0_64 == (uint64_t)a2) {
                    v1 = (uint64_t)a1;
                    sub_140323580((void *)a1 + 128);
                    return v1;
                }
                if (a1->f0x10_64 == (uint64_t)a2) {
                    v1 = (uint64_t)&a1->f0x10_64;
                } else if (a1->f0x20_64 == (uint64_t)a2) {
                    v1 = (uint64_t)&a1->f0x20_64;
                } else if (a1->f0x30_64 == (uint64_t)a2) {
                    v1 = (uint64_t)&a1->f0x30_64;
                } else if (a1->f0x40_64 == (uint64_t)a2) {
                    v1 = (uint64_t)&a1->f0x40_64;
                } else if (a1->f0x50_64 == (uint64_t)a2) {
                    v1 = (uint64_t)&a1->f0x50_64;
                } else if (a1->f0x60_64 == (uint64_t)a2) {
                    v1 = (uint64_t)&a1->f0x60_64;
                } else {
                    v1 = a1->f0x70_64 == (uint64_t)a2 ? (uint64_t)&a1->f0x70_64 : 0;
                }
                sub_140323580((void *)a1 + 128);
                return v1;
            }
            v5 = v2;
            v6 = atomic_cas32((uint64_t)&a1->f0x80_32, v2, v2 + 256);
            v7 = v2 == v6;
            if (v2 != v6) {
                v2 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x88_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = a1->f0x88_64;
                v10 = v8;
                for (;;) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = a1->f0x88_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = a1->f0x88_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 136, 1, &local_48) != 0) goto L_b18;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b18:
            v2 = v5;
        }
    }
    return v1;
}
