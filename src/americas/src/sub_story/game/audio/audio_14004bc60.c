#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"

uint64_t sub_14004bc60(struct s_14004bc60_0 *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a1->f0x8_64 + 29);
    if (__builtin_expect(!!(v1 > 15), 0)) {
        return 0;
    }
    return *(uint64_u *)(g_1465a1ea0 + ((uint64_t)v1 << 3));
}
