#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc2a0.h"
#include "americas/src/sub_story/game/audio/audio_14154a160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e9220 *sub_1432cc2a0(void)
{
    struct class_1463e9220 *v1;

    v1 = (struct class_1463e9220 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_8 = 1;
        v1->vt = (void *)&g_1463e9220;
        v1->f0x10_32 = 0;
    }
    return v1;
}
