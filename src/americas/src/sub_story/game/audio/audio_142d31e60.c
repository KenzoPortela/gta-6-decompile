#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142d31e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/audio/audio_145820d40.h"

void sub_142d31e60(uint64_t a1, struct s_142d31e60_1 *a2)
{
    struct s_142d31e60_32 *v1;

    v1 = (struct s_142d31e60_32 *)sub_140de5ee0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_145820d40(v1->f0x8_64, v1->f0x1729_8); return;
}
