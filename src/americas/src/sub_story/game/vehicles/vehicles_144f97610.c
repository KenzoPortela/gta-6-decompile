#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97610.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/audio/audio_144eb75a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97680.h"
#include "americas/src/sub_story/game/system/system_1451f9a80.h"

void sub_144f97610(struct s_144f97610_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x1da_8;
    if ((((v1 & 2) == 0) | (a1->f0x1d9_8 != 0)) != 1 || (v1 & 1) != 0) {
        sub_144f97680(a1, a1->f0x1d4_32);
        v2 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
        if ((uint8_t)sub_1451f9a80(v2) != 0) {
            sub_144eb75a0(v2); return;
        }
    }
    return;
}
