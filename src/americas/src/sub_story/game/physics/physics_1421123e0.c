#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421123e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/script/script_1445416c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

void class_1463371c0__vf6(uint64_t a1, struct s_1421123e0_1 *a2, struct s_1421123e0_2 *a3)
{
    struct s_1421123e0_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8;
    struct s_1452f6e20_2 *v5, *v9;
    float v10;
    struct s_1421123e0_33 *v11;
    void *v12;
    struct s_1445416c0_0 *v13;
    uint8_t local_68[48];

    v1 = (struct s_1421123e0_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = a2->f0x28_64;
    v5 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_1452f6e20(local_68, v2, v5, v4, v3);
    if (*(uint32_u *)sub_140252dd0(&g_149e48328, local_68) == 0) {
        return;
    }
    v6 = a2->f0x0_64;
    v7 = a2->f0x8_64;
    v8 = a2->f0x28_64;
    v9 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_1452f6e20(local_68, v6, v9, v8, v7);
    v10 = *(float_u *)sub_144fb42c0(&g_149e48310, local_68);
    if (0.0f > v10) {
        return;
    }
    if (!(a3->f0x8_f32 >= v10) || !(v10 > a3->f0x4_f32) || a3->f0x2_8 != 0) {
        return;
    }
    v11 = (struct s_1421123e0_33 *)sub_14506c3d0(v1->f0x9c_32);
    if (v11 != NULL && v11->f0x33c_32 == 1) {
        v12 = (void *)v11->f0x0_64;
        v13 = (struct s_1445416c0_0 *)sub_144dd9c70(VTCALL(v12, 44)(v11, v12), 0x99896358);
        if (v13 != NULL) {
            sub_1445416c0(v13); return;
        }
    }
    return;
}
