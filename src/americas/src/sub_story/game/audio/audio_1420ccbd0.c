#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ccbd0.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14666da30 *sub_1420ccbd0(void)
{
    struct class_14666da30 *v1;

    v1 = (struct class_14666da30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0003;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14666da30;
        v1->f0x10_8 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x28_32 = 0;
        *(uint128_u *)((void *)v1 + 48) = 0;
    }
    return v1;
}
