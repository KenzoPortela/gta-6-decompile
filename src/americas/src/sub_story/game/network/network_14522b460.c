#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522b460.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/vfx/vfx_144f85530.h"

int32_t sub_14522b460(uint8_t a1, uint32_t a2)
{
    struct s_144dc20d0_0 *v1;
    int32_t v2, v3;
    uint32_t v4, v6;
    uint64_t v5;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_144dc20d0_0 *)sub_144f85530(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    local_2c = 0;
    local_30 = 0;
    sub_144dc20d0(v1, &local_2c, &local_30, 0);
    v2 = local_2c;
    v3 = local_30;
    if (v2 >= v3) {
        return 0;
    }
    v4 = v2;
    for (;;) {
        v5 = sub_144eb7050(v1, v4);
        if (v5 == 0) break;
        if ((*(uint8_t *)(v5 + 12) & 0x10) == 0 && *(uint8_t *)(v5 + 43) < 2) {
            return 1;
        }
        v6 = v4 + 1;
        if ((uint32_t)v3 == v6) {
            return 0;
        }
        v4 = v6;
    }
    return 0;
}
