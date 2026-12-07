#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144767c00.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"

void sub_144767c00(void *a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 > 2), 0)) {
        v1 = 0x1ffff;
    } else {
        v1 = *(uint32_u *)(g_146d77fb8 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}
