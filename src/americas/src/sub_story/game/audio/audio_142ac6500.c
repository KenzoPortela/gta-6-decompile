#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ac6500.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/script/script_145741480.h"

void sub_142ac6500(uint64_t a1, struct s_142ac6500_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = 0;
        do {
            sub_145741480((void *)a2 + v1);
            v1 = v1 + 16;
        } while (v1 != 32);
        a2->f0x20_32 = 0;
    }
    return;
}
