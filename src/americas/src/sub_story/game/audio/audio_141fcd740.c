#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fcd740.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_144e62910.h"

int8_t sub_141fcd740(uint32_t a1)
{
    struct s_141fcd740_32 *v1;
    uint8_t v2;

    v1 = (struct s_141fcd740_32 *)sub_144e62910(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x14_f32 >= 0.0f;
    }
    return v2;
}
