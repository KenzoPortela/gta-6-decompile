#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a25f0.h"
#include "americas/src/sub_story/game/audio/audio_1404b7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"

void sub_1443a25f0(struct s_1443a25f0_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;
    uint128_t local_38;

    if (a1->f0x4_32 > a2) {
        if ((uint8_t)sub_140a04c90(a1) != 0) {
            v1 = (void *)((uint64_t)a2 * 48 + a1->f0x8_64);
            local_38 = a1->f0x48_64;
            v2 = sub_1404b7f20(&local_38);
            sub_140a04d70(v1, a3, a4, (uint8_t)v2); return;
        }
    }
    return;
}
