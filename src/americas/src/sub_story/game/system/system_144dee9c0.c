#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dee9c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e17f0.h"

void sub_144dee9c0(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 != -1), 0)) {
        sub_1451e17f0(a1, a2); return;
    }
    sub_1451e17f0(0, a2); return;
}
