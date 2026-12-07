#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f033a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/peds/peds_1409b16a0.h"
#include "americas/src/sub_story/game/stats/stats_141a91180.h"

void sub_140f033a0(int32_t a1)
{
    uint64_t v1, v7, v9, v11;
    struct s_141a91180_0 *v2;
    struct s_140f033a0_32 *v3;
    uint32_t v4, v5, v6, v8, v10;
    bool v12;

    sub_1400fd6e0(&g_1476454b8);
    v1 = ((int64_t)a1 << 3) + (uint64_t)g_147645500;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        *(uint64_u *)v1 = 0;
        sub_140522430(&g_1476454b8); return;
    }
    sub_141a91180(v2);
    v3 = *(ptr_u *)&g_1476462d0;
    v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v6 & 0x1ffff;
    v10 = v6 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v7 == v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, v2);
    }
    *(uint64_u *)v1 = 0;
    sub_140522430(&g_1476454b8); return;
}
