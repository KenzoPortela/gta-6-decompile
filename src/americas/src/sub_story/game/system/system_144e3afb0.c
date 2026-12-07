#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3afb0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"

int8_t sub_144e3afb0(struct s_144e3afb0_0 *a1, float a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(!(a2 > 0.0f)), 0)) {
        v1 = 2 - !(0.0f > a2);
        a1->f0x1f_8 = v1;
        return v1;
    }
    a1->f0x1f_8 = 0;
    return 0;
}
