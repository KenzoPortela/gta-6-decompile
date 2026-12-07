#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140047d90.h"
#include "americas/src/sub_story/game/audio/audio_144e62960.h"

int32_t sub_140047d90(struct s_140047d90_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_144e62960(a1->f0x0_32, a1->f0x8_64, a1->f0x18_64, a1->f0x10_64, a2) * 12;
    return v1;
}
