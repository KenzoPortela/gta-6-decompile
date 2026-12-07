#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/renderer/renderer_140b42600.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6020.h"

uint64_t sub_144ea5f40(void *a1)
{
    struct s_144ea5f40_32 *v1;
    uint128_t v2;
    struct s_144ea5f40_33 *v3;
    uint128_t local_28;

    sub_140004b40(&g_149e53530);
    v1 = (struct s_144ea5f40_32 *)sub_144ea6020(0);
    if (v1 == NULL) {
        v2 = 0x7f7fffff;
    } else if (!(v1->f0x1080_f32 > 1e-5f)) {
        v2 = 0x7f7fffff;
    } else {
        local_28 = *(uint128_t *)a1;
        v2 = sub_144daf1a0(v1, &local_28, 255);
        if (!(3.4028235e38f > as_f32((uint32_t)v2))) {
            v2 = 0x7f7fffff;
        }
    }
    v3 = (struct s_144ea5f40_33 *)sub_144ea6020(1);
    if (v3 == NULL) {
        return sub_144d9dab0(&g_149e53530);
    }
    if (v3->f0x1080_f32 > 1e-5f) {
        local_28 = *(uint128_t *)a1;
        (void)(!(as_f32((uint32_t)v2) > as_f32((uint32_t)sub_144daf1a0(v3, &local_28, 255))));
    }
    return sub_144d9dab0(&g_149e53530);
}
