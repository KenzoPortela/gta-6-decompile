#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f312f0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc170.h"

int8_t sub_145f312f0(struct s_145f312f0_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0x8_8 != 1 || (a1->f0x0_8 & 4) == 0), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x4_32 == 0;
    }
    return v1;
}
