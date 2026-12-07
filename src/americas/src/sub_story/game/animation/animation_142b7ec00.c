#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7ec00.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"

int8_t sub_142b7ec00(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    while (*(uint32_u *)a2 != a3) {
        if (v1 == 8) {
            return 0;
        }
        a2 = a2 + 8;
        v1 = v1 - 8;
    }
    return *(uint32_u *)&g_14abbef44 - *(uint32_u *)(a2 + 4) < 2;
}
