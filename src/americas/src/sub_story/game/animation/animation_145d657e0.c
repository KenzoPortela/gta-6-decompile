#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d657e0.h"
#include "americas/src/sub_story/game/audio/audio_143609390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479d10 *sub_145d657e0(void)
{
    struct class_146479d10 *v1;

    v1 = (struct class_146479d10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146479d10;
    }
    return v1;
}
