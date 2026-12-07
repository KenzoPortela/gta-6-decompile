#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144d9f670.h"
#include "americas/src/sub_story/game/audio/audio_144d9f6a0.h"
#include "americas/src/sub_story/game/audio/audio_144d9f6c0.h"

void sub_144d9f670(uint64_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 0xfffe), 0)) {
        return;
    }
    sub_144d9f6c0(sub_144d9f6a0(a1, a2)); return;
}
