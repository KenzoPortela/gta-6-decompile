#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14213f6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"

void sub_14213f6c0(struct s_14213f6c0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v6, *v10, *v14, *v16;
    struct s_144f02e30_0 *v3;
    struct s_140916320_1 *v4;
    struct s_14213f6c0_32 *v5;
    uint64_t v7, v11, v21;
    int32_t v8;
    uint32_t v9, v17;
    float v12, v13, v15, v18, v19;
    bool v20;
    uint32_t local_6c;
    uint128_t local_68;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v1 = 0;
    *(uint128_t *)a2 = 0;
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_140916320_1 *)sub_144f02e30(v3, 0);
    }
    v5 = (struct s_14213f6c0_32 *)sub_140916320(a1, v4, 0);
    if (v5 != NULL) {
        v6 = (void *)v4 + 32;
        v7 = sub_145264da0(v6, a1);
        sub_1453c3620(v5, (uint32_t)v7, a2, 0);
        if (v5->f0x968_8 != 1) {
            return;
        }
        v8 = (uint32_t)sub_145264d00(v6);
        if (v8 >= 1) {
            v9 = 0;
            for (;;) {
                v10 = (void *)sub_145264c40(v6, v9);
                if (v10 != a1) {
                    v11 = sub_145264da0(v6, v10);
                    sub_1453c3620(v5, (uint32_t)v11, &local_68, &local_6c);
                    v12 = as_f32((uint32_t)local_68);
                    v13 = as_f32((uint32_t)*(uint128_t *)a2);
                    if (v12 > v13) {
                        v14 = (void *)a6;
                        *(float_u *)a4 = f32_max_x86(*(float_u *)a4, v12 - v13);
                        *(uint32_u *)v14 = local_6c;
                    } else if (v13 > v12) {
                        v15 = v12 - v13;
                        v16 = (void *)a5;
                        *(float_u *)a3 = f32_max_x86(*(float_u *)a3, f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15));
                        *(uint32_u *)v16 = local_6c;
                    }
                }
                v17 = v9 + 1;
                if ((uint32_t)v8 == v17) break;
                v9 = v17;
            }
        }
    }
    v18 = as_f32((uint32_t)*(uint128_t *)a2);
    v19 = as_f32(as_u32(v18) ^ 0x80000000);
    v20 = v18 > v19;
    v21 = v20 ? (uint64_t)a3 : (uint64_t)a4;
    if (!v20) {
        v18 = f32_max_x86(v19, v18);
    }
    *(float_u *)v21 = f32_max_x86(*(float_u *)v21, v18);
    return;
}
