#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b8a0a0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t sub_141b8a0a0(void *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint16_t v3;

    v1 = sub_145311e80(a1 + 16);
    v2 = (v1 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v3 = *(uint16_u *)a1;
        if (((uint8_t)v3 & 1) == 0) {
            v2 = ((uint32_t)v3 & 8) >> 3;
        }
    }
    return v2;
}
