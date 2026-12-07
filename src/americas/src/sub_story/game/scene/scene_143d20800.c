#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d20800.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143d20800(void)
{
    struct s_143d20800_32 *v1;

    v1 = *(ptr_u *)&g_14a9ec940;
    if (v1 != NULL) {
        sub_1401086f0(v1->f0x18_64);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    *(uint64_u *)&g_14a9ec940 = 0;
    return;
}
