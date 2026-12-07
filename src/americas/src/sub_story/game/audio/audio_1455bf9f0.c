#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455bf9f0.h"

int8_t sub_1455bf9f0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a2;
        v2 = *(uint8_t *)(a1 + v1);
    } else {
        v2 = 255;
    }
    return v2;
}
