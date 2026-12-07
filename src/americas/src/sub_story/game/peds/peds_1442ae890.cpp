#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442ae890.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_140613060.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/peds/peds_1442ae6d0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

int8_t class_1465d0d80::vf5()
{
    uint32_t v1;
    struct s_140613120_0 *v2;

    v1 = this->f0x18_32;
    v2 = ((struct s_140613120_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 8)));
    if (v1 != (uint32_t)sub_140613060(v2, ((struct s_1400016d0_33 *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))))) {
        this->f0x1c_32 = 300;
    }
    return 1;
}
