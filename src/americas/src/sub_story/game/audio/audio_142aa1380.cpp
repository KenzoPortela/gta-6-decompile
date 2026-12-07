#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142aa1380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/game/peds/peds_140e81040.h"
#include "americas/src/sub_story/game/audio/audio_142aa0db0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void class_14631f590::vf7()
{
    struct s_140e81040_0 *v1;
    struct s_142aa1380_33 *v2;
    uint64_t v3;
    struct s_142aa1380_34 *v4;

    v1 = (struct s_140e81040_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x38_64)));
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_140e81040(v1) - 75 > 4) {
        return;
    }
    v2 = (struct s_142aa1380_33 *)sub_145213ab0(((struct class_14631d910 *)(*(uint64_u *)(((char *)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x38_64))))) + 424))));
    if (v2 != NULL) {
        v3 = sub_144f3aef0(v2->f0x9c_32);
        if (v3 != 0) {
            sub_145478af0(((void *)(v3 + 16)), 231, *(uint32_u *)&g_14abbef40);
        }
    }
    v4 = (struct s_142aa1380_34 *)this->f0x30_64;
    if (v4 != NULL) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v4->f0x20_64 + 612)) != 0) {
            sub_14546b690(&g_147c31f58, v4); return;
        }
    }
    return;
}
