#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c29940.h"
#include "americas/src/sub_story/game/audio/audio_1411c3a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634c8a0 *sub_142c29940(void)
{
    struct class_14634c8a0 *v1;

    v1 = (struct class_14634c8a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14634c8a0;
        v1->f0x8_32 = 0;
    }
    return v1;
}
