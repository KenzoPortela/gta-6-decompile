#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe5280.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_14544f0a0.h"

void sub_141fe5280(struct s_141fe5280_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_14544f0a0_0 *v2;
    uint32_t local_14;

    if ((uint8_t)sub_144fc2ca0(a1->f0x0_32) == 0) {
        return;
    }
    v1 = *(uint32_u *)a2;
    a1->f0x0_32 = v1;
    if (a1->f0x50_64 == 0) {
        if ((uint8_t)sub_144fc2ca0(v1) == 0) {
            if ((uint8_t)sub_144fa9750(v1) == 0) {
                v2 = *(ptr_u *)(a1->f0x48_64 + 16);
                local_14 = v1;
                a1->f0x50_64 = sub_14544f0a0(v2, &local_14);
            }
        }
    }
    return;
}
