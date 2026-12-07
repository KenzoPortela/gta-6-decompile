#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/audio/audio_1407f0a60.h"
#include "americas/src/sub_story/game/scene/scene_141287800.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/network/network_144f50d60.h"

void sub_141fb6aa0(void *a1, struct s_141fb6aa0_1 *a2, struct s_141fb6aa0_2 *a3, struct s_141fb6aa0_3 *a4)
{
    struct s_141fb6aa0_32 *v1;
    struct s_141fb6aa0_33 *v2;
    uint32_t v3, v4, v6, v8;
    void *v5, *v9, *v15, *v18;
    uint64_t v7, v10, v11, v12, v13;
    int32_t v14, v19;
    v256_t v16, v17;

    v1 = (struct s_141fb6aa0_32 *)sub_144f50d60();
    v2 = *(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)v1->f0xc_32 * 24 + 528);
    a3->f0x700_32 = 0;
    a4->f0x80_32 = 0;
    v3 = a2->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = v2->f0x4a4_32;
    if (v4 == 0) {
        return;
    }
    v5 = a1 + 16;
    v6 = v4;
    v7 = 0;
    v8 = v3;
    for (;;) {
        if (v6 != 0) {
            v9 = (void *)v2->f0x4a8_64;
            v10 = (uint64_t)a2 + (v7 << 3) + 8;
            v11 = *(uint64_u *)v10;
            v12 = (uint64_t)v6 << 5;
            v13 = 0;
            do {
                if (*(uint64_u *)(v9 + v13) == v11) {
                    v14 = a3->f0x700_32;
                    v15 = v5 + v7 * 112;
                    a3->f0x700_32 = v14 + 1;
                    v16 = *(v256_u *)v15;
                    v17 = *(v256_u *)(v15 + 32);
                    v18 = (void *)a3 + (int64_t)v14 * 112;
                    *(v256_u *)(v18 + 48) = *(v256_u *)(v15 + 48);
                    *(v256_u *)(v18 + 32) = v17;
                    *(v256_u *)v18 = v16;
                    sub_144e9e0a0(v18 + 80, v15 + 80);
                    *(uint128_u *)(v18 + 88) = *(uint128_u *)(v15 + 88);
                    v19 = a4->f0x80_32;
                    a4->f0x80_32 = v19 + 1;
                    *(uint64_u *)((void *)a4 + ((int64_t)v19 << 3)) = *(uint64_u *)v10;
                    v8 = a2->f0x4_32;
                    break;
                }
                v13 = v13 + 32;
            } while (v12 != v13);
        }
        v7 = v7 + 1;
        if (v7 >= v8) break;
        v6 = v2->f0x4a4_32;
    }
    return;
}
