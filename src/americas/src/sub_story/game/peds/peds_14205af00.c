#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14205af00.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_14205af00(struct s_14205af00_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        if ((uint8_t)sub_144ef4040(v1) == 0) {
            a1->f0x141_8 = a1->f0x141_8 | 1;
        }
    }
    return;
}
