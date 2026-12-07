#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144adb740.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"

void sub_144adb740(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    if (v1 == 0) {
        return;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 312))(*(uint64_u *)&g_14a92da40, v1); return;
}
