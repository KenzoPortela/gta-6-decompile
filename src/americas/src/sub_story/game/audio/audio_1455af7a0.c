#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455af7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"

void sub_1455af7a0(struct s_1455af7a0_0 *a1, float a2)
{
    void *v1, *v3, *v5, *v15;
    uint64_t v2, v6, v13, v14;
    int32_t v4;
    float v7, v9, v10, v11, v12;
    uint32_t v8;

    if (a1->f0x18_8 != 1) {
        return;
    }
    v1 = (void *)a1 + 2848;
    v2 = 0;
    v3 = (void *)a1 + 2992;
    do {
        v4 = *(uint32_u *)(v1 + v2 * 2208 + 2180);
        if (v4 <= 0) goto continue_1455af7d7;
        v5 = v3;
        v6 = 1;
        v7 = 0.0f;
        for (;;) {
            v8 = *(uint32_u *)(v5 + 32);
            if (v8 == 1) {
                v9 = a2;
            } else {
                v9 = 0.0f;
            }
            if (v8 != 0 && v6 < (uint64_t)v4) {
                v10 = *(float_u *)v5;
                *(float_u *)v5 = v10 * (1.0f - v9);
                *(float_u *)(v5 + 128) = v10 * v9;
            }
            v11 = v7 + *(float_u *)v5;
            if (v6 != (uint64_t)v4) {
                v5 = v5 + 128;
                v6 = v6 + 1;
                v7 = v11;
            } else {
                break;
            }
        }
        if (!(v11 > 1.0f)) goto continue_1455af7d7;
        v12 = 1.0f / v11;
        v13 = (int64_t)v4 << 7;
        v14 = 0;
        do {
            v15 = v3 + v14;
            *(float_u *)v15 = v12 * *(float_u *)v15;
            v14 = v14 + 128;
        } while (v13 != v14);
    continue_1455af7d7:
        v2 = v2 + 1;
        v3 = v3 + 2208;
    } while (v2 != 13);
    return;
}
