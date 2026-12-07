#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac6ae0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"

void sub_142ac6ae0(uint64_t a1, struct s_142ac6ae0_1 *a2)
{
    uint64_t v1;
    void *v2;

    if (a2 != NULL) {
        v1 = 20;
        do {
            v2 = (void *)a2 + v1;
            *(uint128_u *)(v2 - 20) = 0;
            *(uint64_u *)(v2 - 4) = 0;
            v1 = v1 + 24;
        } while (v1 != 116);
        a2->f0x60_32 = 0;
    }
    return;
}
