#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cc4b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146366400 *sub_142cc4b30(void)
{
    struct class_146366400 *v1;

    v1 = (struct class_146366400 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146366400;
    }
    return v1;
}
