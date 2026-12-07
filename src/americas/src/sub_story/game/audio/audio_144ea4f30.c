#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea4f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"

void sub_144ea4f30(uint32_t a1, uint32_t a2, float a3)
{
    uint64_t v1;

    v1 = sub_144e3e2d0(a1);
    if (v1 == 0) {
        return;
    }
    *(float_u *)(v1 + ((uint64_t)a2 << 2) + 16) = a3;
    return;
}
