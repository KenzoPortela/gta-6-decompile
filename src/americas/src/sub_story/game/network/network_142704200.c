#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142704200.h"
#include "americas/src/sub_story/game/audio/audio_14194c760.h"

int8_t sub_142704200(struct s_142704200_0 *a1, struct s_142704200_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x10_32 == a1->f0x10_32), 0)) {
        return a2->f0xa0_64 == a1->f0xa0_64;
    }
    return 0;
}
