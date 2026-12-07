#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456db100.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"

void sub_1456db100(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    if (a1 <= 23) {
        v1 = ((uint64_t)a1 << 2) + (uint64_t)g_14a924028;
        if (*(uint32_u *)v1 != 0) {
            v2 = atomic_add32(v1, 0xffffffff);
        }
    }
    return;
}
