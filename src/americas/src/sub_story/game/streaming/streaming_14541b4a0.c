#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14541b4a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"

void sub_14541b4a0(struct s_14541b4a0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v9;
    uint64_t v6, v7, v8, v10;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 5136 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 5136;
    v7 = (uint64_t)(v4 >> 4) * 5136 + (v4 & 0xf) * 320;
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v2 + 288;
    v10 = v7 + 16;
    for (;;) {
        sub_14090fb80(v9 + v10);
        if (v4 == v3) {
            v11 = v3;
        } else {
            v11 = v4 + 1;
            for (;;) {
                if (v11 >= v3) {
                    if (v11 == v3) {
                        v11 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 5136 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        }
        v10 = (uint64_t)(v11 >> 4) * 5136 + (v11 & 0xf) * 320 + 16;
        if (v10 == v8) break;
        v4 = v11;
    }
    return;
}
