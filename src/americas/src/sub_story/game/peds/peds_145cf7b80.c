#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf7b80.h"
#include "americas/src/sub_story/game/audio/audio_142c2aaa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634c7b0 *sub_145cf7b80(void)
{
    struct class_14634c7b0 *v1;

    v1 = (struct class_14634c7b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14634c7b0;
    }
    return v1;
}
