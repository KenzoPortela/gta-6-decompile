#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc2830.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/peds/peds_1413087c0.h"

void sub_141fc2830(struct s_141fc2830_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 == 0 || v1 == 0x1b50b64e) {
        return;
    }
    sub_1413087c0((void *)a1 + 8, (uint32_t)a1->f0x10_8 << 1, a2); return;
}
