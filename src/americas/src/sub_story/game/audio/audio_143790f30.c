#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143790f30.h"
#include "americas/src/sub_story/game/peds/peds_142056e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650de40 *sub_143790f30(void)
{
    struct class_14650de40 *v1;

    v1 = (struct class_14650de40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14650de40;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
