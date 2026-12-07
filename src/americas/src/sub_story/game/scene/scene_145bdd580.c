#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdd580.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13400.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_14502b2e0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_145bdd580(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct class_14654d200 *v2;
    uint32_t v3, v4;
    uint64_t local_38;
    uint16_t local_30;
    uint8_t local_2e[22];

    v1 = a1;
    *(uint8_t *)a2 = 0;
    if (a1 > 3) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31b38, 1, __noarg, 3327, 0xe9c0d73e, 2, a1);
    } else if ((uint8_t)sub_141b13400(a1) != 0) {
        v2 = (struct class_14654d200 *)sub_14502b2e0();
        v2->vt->vf8(v2, &local_30, v1);
        v3 = (uint32_t)local_30 - 1;
        v4 = (v1 & 0xffffffffffffff00) | (uint8_t)(v3 < 20);
        if (v3 > 19) {
            sub_1457d1ec0(&g_146c31b38, 1, 3407, 0x73200149);
            return v4;
        }
        local_38 = (uint64_t)local_2e;
        sub_144dac8f0(a2, &local_38, 21);
        return v4;
    }
    return 0;
}
