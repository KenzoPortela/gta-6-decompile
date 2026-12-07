#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d89000.h"
#include "americas/src/sub_story/game/peds/peds_141a049a0.h"
#include "americas/src/sub_story/game/audio/audio_1437163b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464f9c50 *sub_145d89000(void)
{
    struct class_1464f9c50 *v1;

    v1 = (struct class_1464f9c50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464f9c50;
    }
    return v1;
}
