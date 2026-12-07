#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_1420691a0.h"
#include "americas/src/sub_story/game/peds/peds_14399c150.h"

int32_t sub_141186f10(struct s_1414a3c10_1 *a1, uint32_t a2, struct s_14399c150_2 *a3, struct s_14399c150_3 *a4)
{
    struct s_140bf3f80_0 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_39;
    uint128_t local_38;

    local_39 = 0;
    v1 = (struct s_140bf3f80_0 *)sub_1420691a0(a1, &local_39);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = local_39;
        if (v3 != 1) {
            local_38 = 0;
        } else {
            sub_1414a3c10(&local_38, a1);
        }
        v2 = sub_140bf3f80(v1, a2, a3, a4, v3, &local_38);
    }
    return v2;
}
