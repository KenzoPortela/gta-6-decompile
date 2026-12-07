#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/vfx/vfx_1450864b0.h"

void *sub_145086440(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    struct s_144dd33e0_1 *v2;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_144e59620(a1, local_38);
    v1 = *(ptr_u *)local_38;
    v2 = *(ptr_u *)&local_38[8];
    *(uint32_u *)a2 = (uint32_t)sub_144dd3460(v1, v2);
    if (a3 != -1) {
        if ((uint8_t)sub_144dd33e0(v1, v2, a3, (uint32_t)sub_1450864b0(v2)) == 0) {
            v1 = NULL;
        }
    }
    return v1;
}
