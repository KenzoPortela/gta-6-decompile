#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144379c60.h"
#include "americas/src/sub_story/game/audio/audio_1420cb7c0.h"

int8_t sub_144379c60(uint64_t a1, struct s_144379c60_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = a2->f0x1b8_64;
    }
    return v1 == a1;
}
