#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400583c0.h"

int8_t sub_1400583c0(struct s_1400583c0_0 *a1, float a2)
{
    if (__builtin_expect(!!(a1->f0x70_8 == 0), 1)) {
        if (__builtin_expect(!!(a1->f0x98_f32 > a2 || a2 > a1->f0x9c_f32), 0)) {
            return 0;
        }
    }
    return 1;
}
