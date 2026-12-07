#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14478ca70.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b570.h"

int32_t sub_14478ca70(struct s_14478ca70_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0xc_32;
    if (v1 == 0 || a1->f0x56_8 == 0) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)((void *)a1 + ((uint64_t)(v1 - 1) << 2) + 16);
    }
    return v2;
}
