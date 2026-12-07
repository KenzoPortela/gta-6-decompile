#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14438abd0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/network/network_140092db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/audio/audio_144370000.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

uint64_t sub_14438abd0(struct s_14438abd0_0 *a1, uint64_t a2, struct s_14438abd0_2 *a3)
{
    struct s_144370000_2 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6;
    uint32_t local_2c;
    uint8_t local_28[16];

    if ((uint32_t)a2 == 0) {
        return 0;
    }
    v1 = (struct s_144370000_2 *)a1->f0x8_64;
    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    sub_144370000(local_28, a2, v1, 0);
    v2 = *(uint32_u *)local_28;
    if ((uint8_t)sub_14505bd10(v2, *(uint64_u *)&local_28[8]) == 0) {
        return 0;
    }
    sub_140019da0(v2, &local_2c);
    v3 = local_2c;
    if (v3 != 0) {
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        if (v4 == 0) {
            v6 = ((fn_t)v5)(v3);
            return v6;
        }
        v6 = ((fn_t)v5)(v4, v3);
        return v6;
    }
    return 0;
}
