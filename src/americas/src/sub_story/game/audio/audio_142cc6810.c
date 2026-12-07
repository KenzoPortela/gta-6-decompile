#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cc6810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146365600 *sub_142cc6810(void)
{
    struct class_146365600 *v1;

    v1 = (struct class_146365600 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146365600;
    }
    return v1;
}
