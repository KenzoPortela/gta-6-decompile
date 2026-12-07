#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f460.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f420.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int32_t sub_14072f460(struct s_14072f460_0 *a1, void *a2, uint32_t a3)
{
    uint64_t rbp;
    uint32_t v1, v6;
    uint64_t v2, v4;
    int32_t v3;
    struct s_144f64ca0_0 *v5;
    uint128_t local_48;

    if ((uint8_t)sub_145028490(a1->f0x438_64) == 0) {
        if ((uint8_t)sub_145028490(a1->f0x478_64) == 0) {
            return 0;
        }
    }
    v1 = (rbp & 0xffffffffffffff00) | 1;
    if (a3 == 0) {
        return v1;
    }
    v2 = -a3;
    v3 = 1;
    for (;;) {
        v4 = v3;
        v5 = (struct s_144f64ca0_0 *)a1->f0x420_64;
        v6 = *(uint32_u *)((void *)a1 + (v4 << 2) + 1484);
        local_48 = *(uint128_t *)a2;
        sub_14072f420(v5, v6, &local_48);
        if ((uint32_t)(v2 + v4 + 1) == 1) {
            return v1;
        }
        a2 = a2 + 16;
        v3 = v3 + 1;
    }
}
