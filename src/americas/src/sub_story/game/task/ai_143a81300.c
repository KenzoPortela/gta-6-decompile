#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a81300.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/task/ai_140873760.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"

void *sub_143a81300(struct s_143a81300_0 *a1, int32_t a2)
{
    uint64_t v1, v4, v6;
    struct s_140873760_0 *v2;
    int32_t v3;
    struct s_144f0ebb0_0 *v5;
    float v7, v13;
    struct s_143a81300_32 *v8;
    void *v9;
    uint128_t v10, v11, v12;
    uint8_t local_288[44];
    uint8_t local_25c[516];

    v1 = ((int64_t)a2 << 3) + (uint64_t)g_14a9e8898;
    v2 = *(ptr_u *)v1;
    *(uint32_u *)&local_25c[512] = 0;
    sub_140873760(v2, local_25c);
    v3 = *(uint32_u *)&local_25c[512];
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)v1;
        v6 = 0;
        v7 = 3.4028235e38f;
        v4 = 0;
        do {
            v8 = (struct s_143a81300_32 *)sub_144f0ebb0(v5, *(uint32_u *)(local_288 + (v6 << 2) + 44));
            if (v8 != NULL) {
                v9 = (void *)v8->f0xa0_64;
                v10 = v_fsub32x4(v_shuffle32x4(v_fmul32x4(v_fadd32x4(*(uint128_t *)v9, *(uint128_u *)(v9 + 16)), u128(0x3f0000003f000000, 0x3f0000003f000000)), (uint128_t)a1->f0x8_32, 0, 1, 4, 3), *(uint128_u *)a1);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                v4 = v7 > v13 ? (uint64_t)v8 : v4;
                v7 = f32_min_x86(v13, v7);
            }
            v6 = v6 + 1;
        } while ((uint64_t)v3 != v6);
    }
    return (void *)v4;
}
