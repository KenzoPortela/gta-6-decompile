#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ca3210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/peds/peds_1430c0ff0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/audio/audio_1459d35f0.h"

uint64_t sub_141ca3210(struct s_141ca3210_0 *a1, struct s_141ca3210_1 *a2)
{
    struct s_141ca3210_32 *v1;
    uint64_t v2, v4, v12, v14, v15, v20;
    uint32_t v3, v8, v10, v11, v16;
    void *v5, *v6, *v7, *v9, *v17;
    float v13;
    struct s_1459d35f0_16 *v18;
    uint128_t v19;
    struct s_141ca3210_34 *v21;
    uint32_t local_4c;

    v1 = (struct s_141ca3210_32 *)a2->f0x8_64;
    sub_1403c60d0(&local_4c, v1, 0xc2980742);
    v2 = ((int8_t (*)(FD_ANYARGS))sub_1403c67d0)(v1, 0x7c8df5e0, 66);
    v3 = local_4c;
    if (v3 != 0) {
        v4 = (uint32_t)(uint8_t)v2 << 5;
        v5 = (void *)a1 + v4;
        v6 = v5 + 2792;
        v7 = v5 + 2796;
        v8 = *(uint32_u *)v7;
        if (v8 == *(uint32_u *)v6) {
            v9 = v5 + 2808;
            memmove(v5 + 2800, v9, v6 + ((uint64_t)v8 << 3) + 8 - (uint64_t)v9);
            v10 = v8 - 1;
            *(uint32_u *)v7 = v10;
            v1 = (struct s_141ca3210_32 *)a2->f0x8_64;
            v11 = v10;
        } else {
            v11 = v8;
        }
        v12 = (uint64_t)v11 << 3;
        v13 = f32_min_x86(f32_max_x86(as_f32(a2->f0x1c_32 & 0x7fffffff) * (v1->f0x4c_f32 - a2->f0x18_f32), 0.0f), *(float_u *)&g_14a4a0148);
        if (v11 != 0) {
            v14 = v4 + 2792 + (uint64_t)a1 + 8;
            v15 = 0;
            do {
                if (*(uint32_u *)(v14 + v15) == v3) goto L_b7;
                v15 = v15 + 8;
            } while (v12 != v15);
        }
        v16 = (uint32_t)f32_to_i64_trunc(v13 * 1000.0f) + *(uint32_u *)&g_14abbef40;
        *(uint32_u *)v7 = v11 + 1;
        v17 = v6 + v12;
        *(uint32_u *)(v17 + 8) = v3;
        *(uint32_u *)(v17 + 12) = v16;
        v1 = (struct s_141ca3210_32 *)a2->f0x8_64;
    }
L_b7:
    v18 = (struct s_1459d35f0_16 *)((struct s_1459d35f0_16 * (*)(FD_ANYARGS))sub_1459d35f0)(v1, 0x8e0cfffb,   &v19);
    if (!(as_f32((uint32_t)v19) > 0.0f)) {
        return (uint64_t)v18;
    }
    v18 = (struct s_1459d35f0_16 *)sub_1430c1400(a1);
    if (v18 == NULL) {
        return (uint64_t)v18;
    }
    v20 = sub_1450718b0(v18, 1);
    if (v20 == 0) {
        v18 = (struct s_1459d35f0_16 *)v20;
    } else {
        v21 = (struct s_141ca3210_34 *)a1->f0x950_64;
        if ((v21->f0xb5_8 & 4) != 0) {
            v21 = (struct s_141ca3210_34 *)sub_144fa1860(*(uint32_u *)((void *)v18 + 156));
            if ((*(uint8_t *)((void *)v21 + 3655) & 8) != 0) {
                return (uint64_t)v21;
            }
        }
        a1->f0x998_32 = v19;
        a1->f0xb9a_8 = a1->f0xb9a_8 | 0x40;
        v18 = (struct s_1459d35f0_16 *)v21;
    }
    return (uint64_t)v18;
}
