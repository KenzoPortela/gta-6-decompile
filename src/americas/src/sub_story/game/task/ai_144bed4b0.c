#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bed4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/peds/peds_141310470.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_144bed4b0(void *a1)
{
    struct s_141310470_0 *v1;
    uint32_t v2;
    struct s_144bed4b0_32 *v3;
    void *v4;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_u *)a1;
    v1 = (struct s_141310470_0 *)sub_140445600(&local_38);
    if (v1 == NULL) {
        return;
    }
    sub_140bea090(v1, &local_3c);
    v2 = local_3c;
    if (v2 != 0) {
        v3 = (struct s_144bed4b0_32 *)sub_144f61f30(v2);
        if (v3 != NULL) {
            if (v3->f0x344_8 != 7) {
                sub_141310470(v1);
                v4 = *(ptr_u *)(sub_144f61f30(local_3c) + 888);
                local_28 = *(uint128_u *)a1;
                VCALL(v4, 20)(v4, 43, &local_28, 0, 1);
            }
        }
    }
    return;
}
