#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e46ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145597210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a8e40.h"

struct class_146621a90 *sub_145e46ad0(void)
{
    struct class_146621a90 *v1;

    v1 = (struct class_146621a90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146621a90;
        *(uint128_u *)((void *)v1 + 24) = 0;
    }
    return v1;
}
