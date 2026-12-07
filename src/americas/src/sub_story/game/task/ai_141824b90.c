#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141824b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/physics/physics_145515110.h"

int32_t sub_141824b90(struct s_141824ba0_0 *a1)
{
    return sub_141824ba0(a1);
}

int32_t sub_141824ba0(struct s_141824ba0_0 *a1)
{
    struct s_141824ba0_32 *v1, *v3;
    void *v2, *v11, *v12, *v13;
    uint32_t v4, v6, v7, v9, v10, v14, v16, v17, v19;
    uint16_t v5;
    struct s_141824ba0_33 *v8;
    uint64_t v15;
    struct s_141824ba0_34 *v18;
    uint8_t local_c8[40];
    uint64_t local_a0;
    uint128_t local_98;

    v1 = (struct s_141824ba0_32 *)sub_140937c60(a1->f0x8_32);
    v2 = (void *)a1 + 12;
    *(uint64_u *)&local_c8[32] = *(uint64_u *)&g_149febac8;
    v3 = v1;
    v4 = 0;
    for (;;) {
        v5 = v3->f0x18_16;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = 0;
            v6 = 0;
            do {
                v8 = (struct s_141824ba0_33 *)sub_140937cd0(v3, v7);
                v9 = v7 + 1;
                v6 = v6 + (v8->f0x4_32 != 2);
                v7 = v9;
            } while (v5 != v7);
        }
        v10 = v3->f0x5c_32;
        if (v10 == -1) break;
        v3 = *(ptr_u *)(*(uint64_u *)&local_c8[32] + ((uint64_t)v10 << 3));
        if (v3 == NULL) break;
        v4 = v4 + v6;
    }
    v11 = *(ptr_u *)&local_c8[32];
    v12 = v2 + ((uint64_t)(v6 + v4) << 2);
    v13 = v12 + 16;
    local_a0 = (uint64_t)v13;
    v14 = (uint64_t)v13 - (uint64_t)a1;
    local_98 = *(uint128_u *)v12;
    v15 = 0;
    for (;;) {
        *(ptr_u *)(local_c8 + (v15 << 3) + 64) = v1;
        v16 = v1->f0x5c_32;
        if (v16 == -1) break;
        v1 = *(ptr_u *)(v11 + ((uint64_t)v16 << 3));
        if (v1 != NULL) {
            v15 = v15 + 1;
        } else {
            break;
        }
    }
    v17 = 0;
    for (;;) {
        v18 = *(ptr_u *)(local_c8 + ((uint64_t)(uint32_t)v15 << 3) + 64);
        v19 = v14 + (uint32_t)sub_145515110(v18, &local_a0, &local_98, v17);
        if ((int32_t)(v15 + 1) > 1) {
            v15 = v15 - 1;
            v17 = v17 + v18->f0x8_32;
            v14 = v19;
        } else {
            break;
        }
    }
    return v19;
}
