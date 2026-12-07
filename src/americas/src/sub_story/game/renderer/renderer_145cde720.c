#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde720.h"
#include "americas/src/sub_story/game/audio/audio_14224fe00.h"
#include "americas/src/sub_story/game/animation/animation_142a4f550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146318af0 *sub_145cde720(void)
{
    struct class_146318af0 *v1;

    v1 = (struct class_146318af0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0xc_8 = 0;
        v1->vt = (void *)&g_146318af0;
        v1->f0x10_64 = 0;
    }
    return v1;
}
