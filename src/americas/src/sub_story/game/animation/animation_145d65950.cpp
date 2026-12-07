#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d65950.h"
#include "americas/src/sub_story/game/animation/animation_14110e4a0.h"
#include "americas/src/sub_story/game/audio/audio_141a43a30.h"
#include "americas/src/sub_story/game/audio/audio_14360ab10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479a00 *sub_145d65950(void)
{
    struct class_146479a00 *v1;

    v1 = (struct class_146479a00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_146479940 *)((struct class_146479940 *)v1))->ctor();
        v1->f0x78_32 = 0;
        v1->vt = ((struct class_146479a00_vtbl *)((void *)&g_146479a00));
    }
    return v1;
}
