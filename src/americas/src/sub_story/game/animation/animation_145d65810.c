#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d65810.h"
#include "americas/src/sub_story/game/audio/audio_1436097c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479cc0 *sub_145d65810(void)
{
    struct class_146479cc0 *v1;

    v1 = (struct class_146479cc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146479cc0;
    }
    return v1;
}
