#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14186f070.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/network/network_14186f0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d01d0.h"

void sub_14186f070(struct s_14186f070_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_1457d01d0((void *)a1 + 20);
        v2 = a1->f0x10_32;
    } else {
        v2 = v1;
    }
    a1->f0x10_32 = v2 + 1;
    sub_1409620b0((void *)a1 + 20, 1);
    sub_14186f0c0((void *)a1 + 36, a1->f0x10_32); return;
}
