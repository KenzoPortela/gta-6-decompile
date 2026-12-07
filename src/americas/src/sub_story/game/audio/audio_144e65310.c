#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"

int32_t sub_144e65310(void *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 > 3) {
        return 0;
    }
    v1 = (int64_t)a2 + 24;
    for (;;) {
        v2 = *(uint32_u *)(a1 + (v1 << 2));
        if (__builtin_expect(!!(v2 != 0), 1)) {
            return v2 & 0xfffeffff;
        }
        if ((uint32_t)v1 != 27) {
            v1 = v1 + 1;
        } else {
            break;
        }
    }
    return 0;
}
