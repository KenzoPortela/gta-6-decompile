#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145caf590.h"
#include "americas/src/sub_story/game/vfx/vfx_142514ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461fc740 *sub_145caf590(void)
{
    struct class_1461fc740 *v1;

    v1 = (struct class_1461fc740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1461fc740;
    }
    return v1;
}
