#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14556ad60.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"

void sub_14556ad60(void *a1, struct s_14556ad60_1 *a2, void *a3, int32_t a4)
{
    struct s_14556ad60_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v12, v13, v14;
    uint32_t v5, v6, v8, v9;
    void *v7, *v11;
    uint8_t v10;

    VCALL(a1, 8)(a1);
    if (a4 < 1) {
        return;
    }
    v1 = *(ptr_u *)&g_147bc6828;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 1;
    v4 = a4;
    for (;;) {
        v5 = v3 - 1;
        if ((*(uint32_u *)(a3 + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1) {
            v6 = v5 & 0xffffff;
            v7 = (void *)v1->f0x0_64;
            v8 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2));
            v9 = ~v8 & v1->f0x30_32;
            if (v9 != 0) {
                v10 = 1;
            } else {
                v10 = v7 == NULL;
            }
            v4 = v4 - 1;
            if (v10 == 0) {
                v11 = v7 + v6 * v1->f0x8_32;
                if (*(uint8_t *)(v11 + 330) == 0) {
                    v12 = a2->f0x0_64;
                    v13 = a2->f0x8_64;
                    if (v12 == 0) {
                        v14 = ((fn_t)v13)(v11, v11, v9);
                    } else {
                        v14 = ((fn_t)v13)(v12, v11, v9);
                    }
                    if ((uint32_t)v14 == 1) break;
                }
            }
        }
        if (v4 < 1) break;
        if ((int32_t)v3 < v2) {
            v3 = (uint32_t)(v3 + 1);
        } else {
            break;
        }
    }
    return;
}
