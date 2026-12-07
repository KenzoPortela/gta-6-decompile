#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455af3d0.h"

int8_t sub_1455af3d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint8_t v1, v4;
    uint64_t v2, v3, v5;

    v1 = 1;
    if (__builtin_expect(!!(a1 == -1), 0)) {
        return v1;
    }
    if (a3 == 0) {
        return 0;
    }
    v2 = (uint64_t)a3 - 1;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(a2 + (v3 << 2)) == a1;
        v1 = v4;
        v5 = v3 + 1;
        if (((v2 == v3) | v4) == 1) break;
        v3 = v5;
    }
    return v1;
}
