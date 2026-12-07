#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143770460.h"

void sub_143770460(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 200;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(!((v2 >> (a2 & 0x1f)) & 1)), 1)) {
        *(uint32_u *)v1 = v2 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    }
    return;
}
