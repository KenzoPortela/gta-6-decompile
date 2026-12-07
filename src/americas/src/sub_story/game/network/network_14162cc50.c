#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14162cc50.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/network/network_14162ccb0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0880.h"

void sub_14162cc50(struct s_14162cc50_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_1c;

    v1 = a1->f0x298_32;
    if ((uint8_t)sub_1450c0880(v1) != 0) {
        if (a2 == -1 || a1->f0x29c_32 == a2) {
            local_1c = v1;
            sub_14162ccb0(a1, &local_1c);
            sub_140c3c590(a1->f0x298_32);
            a1->f0x298_64 = 0xffffffff0001ffff;
        }
    }
    return;
}
