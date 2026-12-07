#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e12ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f4a0.h"
#include "americas/src/sub_story/game/task/ai_14439aca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ed940 *sub_145e12ae0(void)
{
    struct class_1465ed940 *v1;

    v1 = (struct class_1465ed940 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0011;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465ed940;
    }
    return v1;
}
