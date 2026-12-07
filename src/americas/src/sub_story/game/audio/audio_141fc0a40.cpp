#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc0a40.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/peds/peds_140e81040.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b43c0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

int32_t class_14631d310::vf10()
{
    struct s_140e81040_0 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140e81040_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x260_64)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (uint32_t)sub_140e81040(v1) - 75;
        if (v3 > 4) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(g_1466e58e8 + ((uint64_t)v3 << 2));
        }
    }
    return v2;
}
