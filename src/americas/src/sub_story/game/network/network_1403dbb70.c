#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403dbb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/network/network_1403dbb00.h"
#include "americas/src/sub_story/game/audio/audio_1404dec80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/network/network_1451c37d0.h"

int32_t sub_1403dbb70(struct s_1403dbba0_0 *a1, struct s_1403dbb70_1 *a2)
{
    uint8_t v1;

    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 == 4), 0)) {
        return sub_1403dbba0(a1, a2);
    }
    if (v1 == 3) {
        return sub_1404dec80(a1, a2);
    }
    if (v1 == 2) {
        return sub_140c60560(a1, a2);
    }
    return 0;
}

int32_t sub_1403dbba0(struct s_1403dbba0_0 *a1, struct s_1403dbba0_1 *a2)
{
    uint32_t v1, v2, v4, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = a1->f0x3428_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x3428_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_1451c37d0(a2->f0x9c_32, (void *)a1 + 0x2f60) > -1);
                sub_140323580((void *)a1 + 0x3428);
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&a1->f0x3428_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x3430_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = a1->f0x3430_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = a1->f0x3430_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&a1->f0x3430_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = a1->f0x3430_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 0x3430, 1, &local_48) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x3430_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}
