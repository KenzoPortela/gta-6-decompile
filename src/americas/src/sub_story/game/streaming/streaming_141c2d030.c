#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2d030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/network/network_14162ccb0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0880.h"

void sub_141c2d030(struct s_141c2d030_0 *a1, void *a2, uint16_t a3)
{
    uint32_t v1;
    uint32_t local_1c;

    if (a3 != 0 && a1->f0x274_32 != 0) {
        sub_141c2d0b0(a1, a2, a3);
        v1 = *(uint32_u *)a2;
        if ((uint8_t)sub_1450c0880(v1) != 0) {
            local_1c = v1;
            sub_14162ccb0(a1, &local_1c);
            if ((uint8_t)sub_1406d3bd0(v1, a1->f0x298_32) == 0) {
                return;
            }
            a1->f0x298_64 = 0xffffffff0001ffff;
            return;
        }
    }
    *(uint32_u *)a2 = 0x1ffff;
    return;
}

void sub_141c2d0b0(struct s_141c2d0b0_0 *a1, void *a2, uint16_t a3)
{
    uint32_t v1, v2, v4, v8, v10, v12, v14;
    bool v3, v11, v16, v20;
    void *v5;
    uint64_t v6, v7, v9;
    int64_t v13, v15, v17, v18, v19;
    uint8_t local_50[16];

    if (a1->f0x274_32 == 0) {
        *(uint32_u *)a2 = 0x1ffff;
        return;
    }
    *(ptr_u *)&local_50[8] = a2;
    v1 = a1->f0x280_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x280_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x274_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0x278_64;
                v6 = (uint64_t)v4 << 2;
                v7 = 0;
                do {
                    v8 = *(uint32_u *)(v5 + v7);
                    if ((uint16_t)sub_1410dae10(v8) == a3) {
                        *(uint32_u *)*(uint64_u *)&local_50[8] = v8;
                        sub_140323580((void *)a1 + 640); return;
                    }
                    v7 = v7 + 4;
                } while (v6 != v7);
            }
            sub_140323580((void *)a1 + 640);
            a2 = *(ptr_u *)&local_50[8];
            break;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&a1->f0x280_32, v1, v1 + 256);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)a1->f0x288_64 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = a1->f0x288_64;
            v14 = v12;
            for (;;) {
                if (v13 < 4294967296) {
                    pause();
                    v13 = a1->f0x288_64;
                } else {
                    v15 = atomic_cas64((uint64_t)&a1->f0x288_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b18;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = a1->f0x288_64;
        do {
            *(uint64_u *)local_50 = v18;
            for (; v18 <= 4294967295; v18 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 648, 1, local_50) != 0) goto L_b18;
            }
            v19 = atomic_cas64((uint64_t)&a1->f0x288_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (*(uint64_u *)local_50 != (uint64_t)v18);
    L_b18:
        v1 = v9;
    }
    *(uint32_u *)a2 = 0x1ffff;
    return;
}
