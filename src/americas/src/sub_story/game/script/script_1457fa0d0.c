#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457fa0d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/scene/scene_14413a760.h"
#include "americas/src/sub_story/game/scene/scene_14413a860.h"
#include "americas/src/sub_story/game/scene/scene_14413a970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457fa0d0(uint32_t a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6, *v7, *v8, *v11, *v12, *v14, *v15, *v16, *v17, *v18;
    v256_t v9, v10;
    struct s_1457fa0d0_32 *v13;
    uint64_t local_48;

    v1 = sub_144d9c140(8, (uint64_t)a1 * 872);
    v2 = *(uint32_u *)&g_149edde0c;
    v3 = *(ptr_u *)&g_149edde10;
    if (v2 != 0) {
        local_48 = v1;
        v4 = (uint64_t)v2 * 872;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                v8 = v6 + 104;
                *(uint64_u *)(v6 + 96) = *(uint64_u *)(v7 + 96);
                v9 = *(v256_u *)v7;
                v10 = *(v256_u *)(v7 + 32);
                *(v256_u *)(v6 + 64) = *(v256_u *)(v7 + 64);
                *(v256_u *)(v6 + 32) = v10;
                *(v256_u *)v6 = v9;
                *(ptr_u *)(v6 + 112) = v6 + 120;
                *(uint64_u *)v8 = 48;
                sub_14413a760(v8, v7 + 104);
                v11 = v6 + 504;
                *(ptr_u *)(v6 + 512) = v6 + 520;
                *(uint64_u *)v11 = 48;
                sub_14413a860(v11, v7 + 504);
                v12 = v6 + 712;
                *(ptr_u *)(v6 + 720) = v6 + 728;
                *(uint64_u *)v12 = 6;
                sub_14413a970(v12, v7 + 712);
            }
            v5 = v5 + 872;
        } while (v4 != v5);
        v13 = v3 + 520;
        do {
            v13->f0xc4_32 = 0;
            v14 = (void *)v13->f0xc8_64;
            if (((v14 == NULL) | ((uint64_t)v13 + 208 == (uint64_t)v14)) == 0) {
                sub_144d9c130(v14);
            }
            v13->f0xc0_32 = 6;
            v13->f0xc8_64 = 0;
            *(uint32_u *)((void *)v13 - 12) = 0;
            v15 = (void *)v13 - 8;
            v16 = *(ptr_u *)v15;
            if (((v16 == NULL) | (v13 == v16)) == 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)((void *)v13 - 16) = 48;
            *(uint64_u *)v15 = 0;
            *(uint32_u *)((void *)v13 - 412) = 0;
            v17 = (void *)v13 - 408;
            v18 = *(ptr_u *)v17;
            if (((v18 == NULL) | ((uint64_t)v13 - 400 == (uint64_t)v18)) == 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)((void *)v13 - 416) = 48;
            *(uint64_u *)v17 = 0;
            v13 = (void *)v13 + 872;
            v4 = v4 - 872;
        } while (v4 != 0);
        v3 = *(ptr_u *)&g_149edde10;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_149edde10 = v1;
    *(uint32_u *)&g_149edde08 = a1;
    return;
}
