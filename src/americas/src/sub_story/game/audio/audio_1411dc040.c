#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411dc040.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_145da9d00.h"

int8_t sub_1411dc040(struct s_145da9d00_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1;
    struct s_1411dc040_32 *v2;
    uint64_t v3;
    uint8_t v4;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a2;
    v2 = (struct s_1411dc040_32 *)sub_144dd1230(a3);
    if (v2 != NULL) {
        if ((v2->f0x10_8 & 1) != 0) {
            local_48 = v1;
            sub_144dc3790(&local_48, local_38);
            v3 = sub_145da9d00(a1, local_38);
            v4 = 1;
            if ((uint8_t)v3 != 0) {
                return v4;
            }
        }
    }
    return 0;
}
