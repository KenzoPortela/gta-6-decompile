#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cea790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/weapons/weapons_141508a80.h"
#include "americas/src/sub_story/game/animation/animation_1418da790.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_143cea790(struct s_143cea790_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    struct s_141508a80_0 *v2;

    if (a1 != NULL) {
        v1 = sub_14526f780(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_141508a80_0 *)sub_145451dc0(v1);
            v3 = sub_1418da820(a2);
            sub_140a23300(v2, (uint32_t)v3); return;
        }
    }
    return;
}
