#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f24100.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"

uint64_t sub_144f24100(uint64_t a1)
{
    struct s_144f24100_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = *(ptr_u *)&g_149e576c8;
        v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
    } else {
        v2 = 0xffffffff;
    }
    return v2;
}
