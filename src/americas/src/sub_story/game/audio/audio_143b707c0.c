#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b707c0.h"

float sub_143b707c0(int32_t a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4, v5;

    if (a1 < 1) {
        return 1.0f;
    }
    if (*(int32_u *)a2 >= a3) {
        return 1.0f;
    }
    v1 = (uint32_t)a1;
    v2 = 1 - v1;
    v3 = v1 - 1;
    v4 = 0xffffffffffffffff;
    for (;;) {
        if (v2 + v4 == -1) {
            v5 = v3;
            break;
        }
        v5 = v4 + 1;
        if (*(int32_u *)(a2 + (v4 << 3) + 16) >= a3) break;
        v4 = v5;
    }
    return *(float_u *)(a2 + (v5 << 3) + 4);
}
