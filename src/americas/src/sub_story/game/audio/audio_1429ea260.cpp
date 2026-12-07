#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429ea260.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/scene/scene_140739230.h"
#include "americas/src/sub_story/game/network/network_1429ea0d0.h"
#include "americas/src/sub_story/game/network/network_14321df10.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"

void class_146309c40::vf5()
{
    uint32_t v1;
    struct s_1429ea260_32 *v2;
    uint32_t local_14;

    v1 = this->f0x10_32;
    v2 = ((struct s_1429ea260_32 *)(*(ptr_u *)&g_14ab5d090));
    local_14 = 0;
    if ((uint8_t)sub_143234470(v2, v1, &local_14) == 0) {
        return;
    }
    if (local_14 - 3 > 1) {
        sub_140739230(v2->f0x4_32, ((void *)(v2->f0x8_64)), v1); return;
    }
    sub_14321df10(((struct s_140040120_33 *)(*(uint64_u *)&g_148012858)), v1); return;
}
