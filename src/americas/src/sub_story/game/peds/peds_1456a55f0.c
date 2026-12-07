#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456a55f0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"

void sub_1456a55f0(struct s_1456a55f0_0 *a1)
{
    void *v1;

    if ((uint8_t)sub_1400c6b50(a1->f0x4c_16) != 0 && a1->f0x1d_8 == 1) {
        v1 = (void *)a1->f0x20_64;
        if (v1 != NULL) {
            *(uint8_t *)v1 = *(uint8_t *)v1 | 0x20;
        }
    }
    return;
}
