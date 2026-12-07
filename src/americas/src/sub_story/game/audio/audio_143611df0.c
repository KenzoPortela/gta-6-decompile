#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143611df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479180 *sub_143611df0(void)
{
    struct class_146479180 *v1;

    v1 = (struct class_146479180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146479180;
    }
    return v1;
}
