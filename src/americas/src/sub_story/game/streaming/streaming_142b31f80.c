#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b31f80.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

int8_t sub_142b31f80(struct s_142b31f80_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v10, v11, v13, v14;
    void *v2;
    uint64_t v6, v7, v8, v9;
    bool v12;

    if (a1 == NULL) {
        return 0;
    }
    if ((int32_t)a2 < 0 || a1->f0x24_32 <= a2) {
        return 0;
    }
    v1 = a1->f0x20_32;
    v2 = (void *)a1->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1040 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1040;
    v7 = (uint64_t)(v4 >> 4) * 1040 + ((v4 & 0xf) << 6);
    if (v7 == v6) {
        return 0;
    }
    if (a2 == 0) {
        v8 = v7 + 16;
    } else {
        v9 = v6 + 16;
        v10 = 0;
        do {
            if (v4 == v3) {
                v11 = v3;
            } else {
                v11 = v4 + 1;
                for (;;) {
                    v12 = v11 == v3;
                    if (v11 >= v3) {
                        if (v12) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 1040 + (v11 & 0xf)))) goto L_b21;
                    v11 = v11 + 1;
                }
                v11 = v3;
            }
        L_b21:
            v8 = (uint64_t)(v11 >> 4) * 1040 + ((v11 & 0xf) << 6) + 16;
            if (v8 == v9) {
                return 0;
            }
            v13 = v10 + 1;
            v4 = v11;
            v10 = v13;
        } while (v10 != a2);
    }
    v14 = *(uint32_u *)(v2 + v8);
    *(uint32_u *)a3 = v14;
    return 1;
}
