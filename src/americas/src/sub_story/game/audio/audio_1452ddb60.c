#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452ddb60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1452ddb60(void)
{
    uint32_t v1, v3, v4, v5, v16;
    void *v2, *v9;
    uint64_t v6, v7, v8, v10, v12, v13, v14;
    int32_t v11;
    struct s_1452ddb60_32 *v15;

    if (*(uint32_u *)&g_14764b4d0 == 0) {
        return;
    }
    sub_140004b40(&g_14764b4a0);
    v1 = *(uint32_u *)&g_14764b4c0;
    v2 = *(ptr_u *)&g_14764b4c8;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1296;
    v7 = (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf) * 80;
    if (v7 == v6) {
        sub_144d9dab0(&g_14764b4a0); return;
    }
    v8 = v6 + 16;
    v9 = v2 + 8;
    v10 = v7 + 16;
    do {
        v11 = *(uint32_u *)(v2 + v10 + 72);
        if (v11 != 0) {
            v12 = (int64_t)v11 << 3;
            v13 = v10 + (uint64_t)v9;
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v13 + v14);
                if (v15 != NULL && v15->f0xd_8 == 1) {
                    sub_1404fa5e0(v15);
                }
                v14 = v14 + 8;
            } while (v12 != v14);
        }
        if (v4 == v3) {
            v16 = v3;
            goto continue_b22;
        }
        v16 = v4 + 1;
        for (;;) {
            if (v16 >= v3) {
                if (v16 == v3) {
                    v16 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v16 >> 4) * 1296 + (v16 & 0xf)))) break;
            v16 = v16 + 1;
        }
    continue_b22:
        v10 = (uint64_t)(v16 >> 4) * 1296 + (v16 & 0xf) * 80 + 16;
        v4 = v16;
    } while (v10 != v8);
    sub_144d9dab0(&g_14764b4a0); return;
}
