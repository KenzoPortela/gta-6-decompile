#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cc1950.h"
#include "americas/src/sub_story/game/audio/audio_141fd2440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146367670 *sub_142cc1950(void)
{
    struct class_146367670 *v1;

    v1 = (struct class_146367670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146367670;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
    }
    return v1;
}
