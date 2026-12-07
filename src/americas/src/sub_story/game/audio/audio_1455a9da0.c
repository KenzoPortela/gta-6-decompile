#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a9da0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_1412db1b0.h"

void *sub_1455a9da0(void *a1)
{
    uint32_t v1, v3, v4, v5, v12, v16;
    void *v2, *v8, *v13;
    uint64_t v6, v7, v9, v10, v14, v15;
    struct s_1455a9da0_32 *v11;

    v1 = *(uint32_u *)&g_147129298;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_1471292a0;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v7 == v6), 0)) {
        v8 = NULL;
    } else {
        v9 = v6 + 16;
        v10 = v7 + 16;
        do {
            v11 = *(ptr_u *)(v2 + v10 + 8);
            v12 = v11->f0x4_32;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v13 = (void *)v11->f0x8_64;
                v14 = v12;
                for (;;) {
                    if (__builtin_expect(!!(*(uint64_u *)v13 == (uint64_t)a1), 0)) {
                        return v13 + 8;
                    }
                    v13 = v13 + 64;
                    v15 = v14 - 1;
                    if (v14 == 1) break;
                    v14 = v15;
                }
            }
            if (v4 == v3) {
                v16 = v3;
                goto continue_b11;
            }
            v16 = v4 + 1;
            for (;;) {
                if (v16 >= v3) {
                    if (__builtin_expect(!!(v16 == v3), 1)) {
                        v16 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) break;
                v16 = v16 + 1;
            }
        continue_b11:
            v10 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4) + 16;
            v4 = v16;
        } while (v10 != v9);
        v8 = NULL;
    }
    return v8;
}
