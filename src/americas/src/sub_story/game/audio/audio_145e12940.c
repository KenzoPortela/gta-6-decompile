#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e12940.h"
#include "americas/src/sub_story/game/renderer/renderer_14204c9b0.h"
#include "americas/src/sub_story/game/task/ai_144399c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ee5a0 *sub_145e12940(void)
{
    struct class_1465ee5a0 *v1;

    v1 = (struct class_1465ee5a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465ee5a0;
    }
    return v1;
}
