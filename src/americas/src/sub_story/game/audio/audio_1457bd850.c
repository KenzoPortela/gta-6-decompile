#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457bd850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14075f630.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"

int32_t sub_1457bd850(uint32_t a1, void *a2, void *a3)
{
    struct s_1457bd850_32 *v1;
    uint32_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a2;
    sub_144dc3790(&local_38, &local_28);
    local_48 = local_28;
    v1 = (struct s_1457bd850_32 *)sub_14075f630(&local_48, a1, 1);
    if (v1 == NULL) {
        v2 = 2;
    } else if ((uint8_t)sub_144e3f9a0(v1->f0x9c_32) != 0) {
        v2 = 2;
    } else {
        *(ptr_u *)a3 = v1;
        v2 = 0;
    }
    return v2;
}
