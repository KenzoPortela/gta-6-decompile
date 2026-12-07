#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144864c40.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_1411c66f0.h"
#include "americas/src/sub_story/game/audio/audio_144864bf0.h"
#include "americas/src/sub_story/game/audio/audio_1458a4c80.h"

void class_146682e10::vf13()
{
    struct s_144864c40_32 *v1;
    void *v2;
    uint32_t local_2c;
    uint8_t local_28[12];

    v1 = (struct s_144864c40_32 *)this->f0x8_64;
    if (v1 != NULL) {
        *(uint64_u *)local_28 = 0;
        *(uint32_u *)&local_28[8] = (uint32_t)sub_1411c66f0(((void *)(v1->f0x8_64)));
        v2 = (void *)(*(uint64_u *)&g_14ab73228 + 304);
        local_2c = v1->f0x3c_32;
        sub_1458a4db0(((struct s_140bf5280_0 *)(v2)), &local_2c, ((struct s_14001b020_1 *)(local_28)));
        this->f0x14_8 = 1;
    }
    return;
}
