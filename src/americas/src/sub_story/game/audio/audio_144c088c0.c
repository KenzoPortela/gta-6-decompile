#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c088c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/text/text_141be5130.h"
#include "americas/src/sub_story/game/audio/audio_14245c070.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/audio/audio_145103080.h"

uint64_t sub_144c088c0(struct s_144c088c0_0 *a1)
{
    uint64_t v1, v2;
    struct s_141be5130_0 *v3;
    struct s_144c088c0_34 *v4;
    struct s_145103080_0 *v5;
    struct s_140c04ee0_0 *v6;
    struct s_144c088c0_32 *v7;
    uint8_t local_30[16];
    uint128_t local_18;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return 0x52286504;
    }
    v3 = (struct s_141be5130_0 *)sub_140350170(local_30);
    if (v3 == NULL) {
        return 0x52286504;
    }
    local_18 = 0;
    if ((uint8_t)sub_141977810(v3, &local_18) == 0) {
        v4 = (struct s_144c088c0_34 *)sub_141be5130(v3);
        if (v4 != NULL) {
            sub_14245c070(v4->f0x1c0_64, local_30);
            return *(uint32_u *)local_30;
        }
    } else {
        sub_14245d1b0(local_30, &local_18);
        v5 = *(ptr_u *)local_30;
        if (v5 == NULL) {
            return 0x52286504;
        }
        v6 = (struct s_140c04ee0_0 *)sub_145103000(v5);
        if (v6 != NULL) {
            v7 = (struct s_144c088c0_32 *)sub_140c04e60(v6);
            if (v7 != NULL) {
                return v7->f0x8_32;
            }
        }
        v7 = *(ptr_u *)(*(uint64_u *)local_30 + 896);
        if (v7 != NULL) {
            return v7->f0x8_32;
        }
    }
    return 0x52286504;
}
