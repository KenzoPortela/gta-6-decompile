#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc250.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a10.h"
#include "americas/src/sub_story/game/system/system_1407656c0.h"
#include "americas/src/sub_story/game/animation/animation_140a20060.h"
#include "americas/src/sub_story/game/frontend/frontend_14503b1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc2c0.h"

void *sub_1450cc250(struct s_1450cc250_0 *a1, uint32_t a2, struct s_1450cc250_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t local_18;

    local_18 = 0;
    v1 = (uint32_t)sub_1450cc2c0(a2);
    if (v1 == 2) {
        sub_14503b1f0(a1->f0x88_64, a3->f0x0_32, &local_18);
        v2 = (void *)local_18;
    } else {
        if (v1 == 1) {
            return ((fn_t)*(uint64_u *)&g_149e46188)(&g_149e46170, a3->f0x0_32, a3->f0x4_32, a1->f0x8_64);
        }
        v2 = NULL;
    }
    return v2;
}
