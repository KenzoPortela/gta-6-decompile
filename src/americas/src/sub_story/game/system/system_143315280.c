#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143315280.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"
#include "americas/src/sub_story/game/network/network_141912460.h"
#include "americas/src/sub_story/game/peds/peds_141c955b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd180.h"

void sub_143315280(struct s_143315280_0 *a1, struct s_143315280_1 *a2)
{
    uint8_t local_30[12];
    uint8_t local_24[12];

    sub_1401807d0(local_24, 0xa74bee3d, a2->f0x10_32, 0xd609028b);
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140b18a70)(local_24, 61)   == 0) {
        return;
    }
    if ((uint8_t)sub_141912460(local_24) == 0) {
        sub_1409620b0((void *)a1 + 16, 1);
    }
    sub_1457dd180(local_24, 1);
    sub_1409620b0((void *)a1 + 32, 1);
    sub_1401807d0(local_30, a1->f0x20_32, a1->f0x24_32, 0x1bc9157f);
    if ((uint8_t)sub_141c955b0(a2->f0x10_32, 0xa53341d8) != 0) {
        *(uint32_u *)&local_30[8] = 0xa305bf01;
    }
    sub_141795010(local_30, 1);
    return;
}
