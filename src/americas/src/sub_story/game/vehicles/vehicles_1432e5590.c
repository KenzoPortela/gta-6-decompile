#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e5590.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

int8_t sub_1432e5590(struct s_1432e5590_0 *a1)
{
    uint32_t local_14;

    if (!((a1->f0x50_32 >> 17) & 1) && (a1->f0x99_8 & 7) == 1) {
        sub_1400497c0(a1, &local_14);
        if (local_14 == 0) {
            return (a1->f0x51_8 & 6) == 0;
        }
    }
    return 0;
}
