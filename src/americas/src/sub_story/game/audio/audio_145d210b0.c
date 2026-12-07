#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d210b0.h"
#include "americas/src/sub_story/game/task/ai_14139c990.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0a930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ac560 *sub_145d210b0(void)
{
    struct class_1463ac560 *v1;

    v1 = (struct class_1463ac560 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1463ac560;
        v1->f0x10_32 = 0;
    }
    return v1;
}
