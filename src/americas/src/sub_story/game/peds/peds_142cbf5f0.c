#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cbf5f0.h"
#include "americas/src/sub_story/game/audio/audio_141fd23a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463685f0 *sub_142cbf5f0(void)
{
    struct class_1463685f0 *v1;

    v1 = (struct class_1463685f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463685f0;
    }
    return v1;
}
