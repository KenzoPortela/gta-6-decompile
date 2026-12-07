#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142750990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/system/system_1403280a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ee21e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

uint64_t sub_142750990(struct s_142750990_0 *a1, struct s_1403280a0_0 *a2, uint64_t a3)
{
    struct s_142750990_32 *v1;
    uint64_t v2, v11, v12, v14, v15;
    uint8_t v3;
    struct s_142750990_33 *v4;
    uint32_t v5, v6, v7, v9, v13, v16;
    void *v8, *v10, *v17;

    v1 = (struct s_142750990_32 *)VCALL(a1, 36)(a1);
    if (v1 == NULL) {
        return sub_140ee2230(a1, a2, a3);
    }
    v2 = sub_144e258f0(a1);
    if (v2 == 0) {
        v2 = a1->f0x38_64;
    }
    v1->f0xb0_64 = v2;
    v3 = a1->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_147bdd5c8, __noarg);
    v7 = *(uint32_u *)&g_14abbef44;
    v1->f0xce_8 = v1->f0xce_8 & 0xf3;
    v1->f0x4_32 = v7;
    v8 = *(ptr_u *)&g_147bdd5c0;
    v9 = *(uint32_u *)&g_147bdd5bc;
    if (v9 == 0) {
        v10 = v8;
    } else {
        v11 = (uint64_t)v9 << 2;
        v12 = v11 - 4;
        v13 = v5 | (((uint32_t)v3 & 0x1f) << 17) | ((v6 << 5) & 0xffc00000);
        v14 = 0;
        for (;;) {
            v10 = v8 + v14;
            if (*(uint32_u *)v10 == v13) break;
            v14 = v14 + 4;
            if (v11 == v14) {
                return sub_144d9dab0(&g_147bdd5c8);
            }
        }
        if (v12 != v14) {
            v15 = v14 + 4;
            do {
                v16 = *(uint32_u *)(v8 + v15);
                if (v16 != v13) {
                    *(uint32_u *)v10 = v16;
                    v10 = v10 + 4;
                }
                v15 = v15 + 4;
            } while (v11 != v15);
        }
    }
    v17 = v8 + ((uint64_t)v9 << 2);
    if (v10 == v17) {
        return sub_144d9dab0(&g_147bdd5c8);
    }
    memmove(v10, v17, (*(uint32_u *)&g_147bdd5bc - (uint64_t)v9) << 2);
    *(uint32_u *)&g_147bdd5bc = *(uint32_u *)&g_147bdd5bc - (uint32_t)(((uint64_t)v17 - (uint64_t)v10) >> 2);
    return sub_144d9dab0(&g_147bdd5c8);
}
