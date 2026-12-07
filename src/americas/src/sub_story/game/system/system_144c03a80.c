#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c03a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/vfx/vfx_140177340.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/script/script_14183b4c0.h"
#include "americas/src/sub_story/game/script/script_1419770a0.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/system/system_14246fe80.h"

int8_t sub_144c03a80(struct s_144c03a80_0 *a1, uint128_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_14183b4c0_0 *v3;
    void *v4;
    uint32_t local_54;
    uint8_t local_50[16];
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14183b4c0_0 *)sub_140350170(local_50);
    if (v3 == NULL) {
        return 0;
    }
    sub_1419770a0(&local_54, 8, (uint8_t)a3);
    local_38 = 0;
    if ((uint8_t)sub_141977810(v3, &local_38) == 0) {
        v4 = (void *)sub_14183b4c0(v3);
        if (v4 == NULL) {
            return 0;
        }
        sub_142460130(local_50, ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32), local_54, (uint8_t)a3);
        sub_1414e48f0(v4, local_50);
    } else {
        sub_140177340(local_50, a2, local_54, 8);
        sub_14246fe80(&local_38, local_50);
    }
    return 1;
}
