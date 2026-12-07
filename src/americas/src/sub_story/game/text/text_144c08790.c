#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144c08790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/text/text_141be5130.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"

void sub_144c08790(void *a1, struct s_144c08790_1 *a2)
{
    uint64_t v1, v2;
    struct s_141be5130_0 *v3;
    struct s_144c08790_33 *v4;
    struct s_144c08790_32 *v5;
    struct s_144c08790_34 *v6;
    uint32_t v7;
    uint8_t local_40[16];
    uint128_t local_28;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = v2;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v3 = (struct s_141be5130_0 *)sub_140350170(local_40);
    if (v3 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    local_28 = 0;
    if ((uint8_t)sub_141977810(v3, &local_28) == 0) {
        v4 = (struct s_144c08790_33 *)sub_141be5130(v3);
        if (v4 == NULL) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v5 = (struct s_144c08790_32 *)v4->f0x1c0_64;
    } else {
        sub_14245d1b0(local_40, &local_28);
        v5 = *(ptr_u *)local_40;
    }
    if (v5 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v6 = (struct s_144c08790_34 *)v5->f0x360_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x8_32;
    }
    *(uint32_u *)a1 = v7;
    return;
}
