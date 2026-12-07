#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401bc100.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

void sub_1401bc100(uint64_t a1, struct s_1401bc100_1 *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a3 != 1), 0)) {
        a2->f0x18_64 = a2->f0x18_64 + 1;
    }
    return;
}
