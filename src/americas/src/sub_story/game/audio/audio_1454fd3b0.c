#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454fd3b0.h"

uint64_t sub_1454fd3b0(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = 0;
    while (*(uint32_u *)(a1 + (v1 << 3)) != a2) {
        if (__builtin_expect(!!(v1 == 585), 1)) {
            v1 = 0xffffffff;
            break;
        }
        v1 = v1 + 1;
    }
    return v1;
}
