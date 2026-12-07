#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c08830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/text/text_141be5130.h"
#include "americas/src/sub_story/game/system/system_142470850.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"

float sub_144c08830(struct s_144c08830_0 *a1)
{
    uint64_t v1, v2;
    struct s_141be5130_0 *v3;
    struct s_144c08830_32 *v4;
    uint8_t local_30[16];
    uint128_t local_18;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return 0.0f;
    }
    v3 = (struct s_141be5130_0 *)sub_140350170(local_30);
    if (v3 == NULL) {
        return 0.0f;
    }
    local_18 = 0;
    if ((uint8_t)sub_141977810(v3, &local_18) != 0) {
        sub_142470850(local_30, &local_18);
        return *(float_u *)local_30;
    }
    v4 = (struct s_144c08830_32 *)sub_141be5130(v3);
    if (v4 != NULL) {
        return as_f32(v4->f0x39c_32);
    }
    return 0.0f;
}
