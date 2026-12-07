#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14404abd0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141717660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14404abd0(void)
{
    struct s_14404abd0_32 *v1;

    v1 = *(ptr_u *)&g_14999b0a0;
    if (v1 != NULL) {
        sub_1401086f0(v1->f0x18_64);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    *(uint64_u *)&g_14999b0a0 = 0;
    return;
}
