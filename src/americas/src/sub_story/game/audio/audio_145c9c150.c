#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9c150.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a9d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d2930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a5d40 *sub_145c9c150(void)
{
    struct class_1461a5d40 *v1;

    v1 = (struct class_1461a5d40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a5d40;
        v1->f0x8_64 = 0;
    }
    return v1;
}
