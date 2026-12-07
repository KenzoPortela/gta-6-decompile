#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df150.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/audio/audio_1404ff8f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_1452df150(struct s_1404ff8f0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    struct s_1404ff8f0_2 *v2;
    struct s_144dd33e0_1 *v3;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = *(uint32_u *)a2;
    if (v1 + 2 < 3) {
        return;
    }
    *(uint128_t *)local_38 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(0), v1, local_38) == 0) {
        return;
    }
    v2 = *(ptr_u *)local_38;
    v3 = *(ptr_u *)&local_38[8];
    v4 = (uint32_t)sub_144dd3460(v2, v3);
    if (v4 != 29) {
        if (v4 == 30) {
            return;
        }
        v5 = *(uint32_u *)&g_147c30994;
    } else {
        sub_1404ff8f0(a1, &local_3c, (uint8_t)sub_144dd33e0(v2, v3, 29, 0) != 0 ? (uint64_t)v2 : 0);
        v5 = local_3c;
    }
    *(uint32_u *)a2 = v5;
    return;
}
