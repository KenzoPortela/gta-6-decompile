#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ea96a0.h"

int8_t sub_145ea96a0(void *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(((a2 < 2) | (a1 == NULL)) == 0), 0)) {
        v1 = _strnicmp(a1, "false", a2);
        v2 = (uint32_t)v1 != 0;
    } else {
        v2 = 0;
    }
    return v2;
}
