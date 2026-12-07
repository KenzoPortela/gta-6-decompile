#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144791890.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0740.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/audio/audio_141cb9150.h"
#include "americas/src/sub_story/game/audio/audio_141cb93a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a990.h"
#include "americas/src/sub_story/game/peds/peds_144770840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38a80.h"

void sub_144791890(void)
{
    sub_1447918b0();
    sub_144f38a80(1);
    sub_144791930(); return;
}

void sub_1447918b0(void)
{
    *(uint64_u *)&g_149e477c0 = 0;
    *(uint64_u *)&g_149e477e8 = 0;
    *(uint64_u *)&g_149e47810 = 0;
    *(uint64_u *)&g_149e47838 = 0;
    *(uint64_u *)&g_149e47860 = 0;
    *(uint64_u *)&g_149e47888 = 0;
    *(uint64_u *)&g_149e478b0 = 0;
    *(uint64_u *)&g_149e478d8 = 0;
    *(uint64_u *)&g_149e47900 = 0;
    *(uint64_u *)&g_149e47928 = 0;
    *(uint64_u *)&g_149e47950 = 0;
    *(v256_t *)&g_149e47740 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_149e47760 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_149e47780 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_149e477a0 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    sub_144770890(); return;
}

void sub_144791930(void)
{
    struct s_144791930_32 *v1;
    uint64_t v2, v11, v12, v13;
    uint32_t v3, v4, v5, v6, v7, v8, v10;
    bool v9;

    v1 = *(ptr_u *)&g_149e47988;
    sub_1400b0740(v1);
    sub_141d4a990();
    v2 = v1->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_14107fff0();
    if (v1->f0x4c_32 == v1->f0x50_32) {
        *(uint32_u *)&g_149e47994 = 0;
        return;
    }
    for (;;) {
        if (v1->f0x4c_32 == v1->f0x50_32) break;
        v3 = v1->f0x48_32;
        v4 = v3 - 1;
        do {
            v5 = v1->f0x4c_32;
            v6 = v5 + 1;
            v7 = *(uint32_u *)(v1->f0x58_64 + ((uint64_t)(v5 & v4) << 2));
            if (v7 != v6) continue;
            v8 = atomic_cas32((uint64_t)&v1->f0x4c_32, v5, v6);
            v9 = v5 == v8;
            v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
            if (!v9) continue;
            v11 = v10 & v4;
            v12 = *(uint64_u *)(v1->f0x60_64 + (v11 << 4) + 8);
            v13 = v1->f0x58_64 + (v11 << 2);
            (void)(atomic_xchg32(v13, v5 + v3));
            if (v12 == 0) break;
            sub_144d9c130(v12);
            break;
        } while (v6 <= v7);
    }
    *(uint32_u *)&g_149e47994 = 0;
    return;
}
