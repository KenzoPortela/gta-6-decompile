#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145c8fea0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/network/network_142220ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c8fea0(void)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_145c8fea0_32 *v3;

    *(uint32_u *)&g_147445e6c = 0;
    v1 = *(uint64_u *)&g_147445e70;
    if (v1 != 0) {
        sub_144d9c130(v1);
        v2 = *(uint32_u *)&g_147445e6c;
    } else {
        v2 = 0;
    }
    v3 = *(ptr_u *)&g_1498f84a0;
    *(uint64_u *)&g_147445e70 = 0;
    *(uint32_u *)&g_147445e68 = 0;
    v4 = v3->f0xc_32;
    if (v2 < v4) {
        sub_140054850(&g_147445e68, v4);
    }
    *(uint32_u *)&g_147445e6c = v4;
    if ((int32_t)v4 < 1) {
        return;
    }
    memset(*(uint64_u *)&g_147445e70, 0, (uint64_t)v4 << 2); return;
}
