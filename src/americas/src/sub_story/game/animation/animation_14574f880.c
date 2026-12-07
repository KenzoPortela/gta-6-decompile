#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14574f880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643c90.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4000.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_14574f880(struct s_14574f880_0 *a1, void *a2)
{
    int32_t v1;
    void *v2;
    uint64_t local_18;

    local_18 = (uint64_t)a1;
    sub_144dac8f0(a2, &local_18, 256);
    v1 = a1->f0xc00_32;
    if (v1 == 0) {
        sub_14128bae0(a2); return;
    }
    v2 = (void *)a1 + ((int64_t)v1 << 8) + 768;
    if (*(uint8_t *)v2 != 0) {
        if ((uint8_t)sub_140643c90(v2) != 0) {
            sub_145352510(a2, v2, 256);
            sub_14128bae0(a2); return;
        }
    }
    sub_1419f4000(a2, v2, 256);
    sub_14128bae0(a2); return;
}
