#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433914d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd720.h"
#include "americas/src/sub_story/game/camera/camera_143391690.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a7b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1433914d0(struct s_1433914d0_0 *a1)
{
    uint32_t v1, v8, v9, v18;
    struct s_1433914d0_33 *v2;
    uint64_t v3;
    struct s_1433914d0_34 *v4;
    struct s_1433914d0_35 *v5;
    uint128_t v6, v10, v11, v12, v15;
    float v7, v13, v14;
    uint8_t v16;
    struct s_1433914d0_36 *v17;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[48];

    v1 = a1->f0x10_32;
    if (v1 == -1) {
        return;
    }
    v2 = (struct s_1433914d0_33 *)a1->f0x0_64;
    v3 = (int32_t)a1->f0x14_32;
    v4 = (struct s_1433914d0_34 *)sub_1417bd720(*(uint32_u *)(a1->f0x8_64 + 12));
    if (v4 != NULL) {
        v5 = (struct s_1433914d0_35 *)sub_14405a7b0(v4->f0x4_32);
        if (v5 != NULL) {
            local_a8 = *(uint128_t *)((void *)v2 + 112);
            sub_144dc3790(&local_a8, local_88);
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_88, 0,   &v6);
            v7 = v5->f0x4_f32;
            if (!(as_f32((uint32_t)v6) > v7 * v7)) {
                v8 = v5->f0x8_32;
                v9 = v5->f0xc_32;
                sub_144e40a00(sub_144db7a10(v2->f0x9c_32), &local_98);
                v10 = local_98;
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                v14 = as_f32(rsqrtss(as_u32(v13)));
                v15 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32), v8, v9);
                v16 = v2->f0x30_8;
                v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
                v18 = (uint32_t)(((uint64_t)v2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_78 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_78[4] = 0;
                *(uint64_u *)&local_78[8] = 0;
                *(uint64_u *)&local_78[16] = v3 + 167;
                *(uint32_u *)&local_78[24] = v5->f0x0_32;
                *(ptr_u *)&local_78[32] = v2;
                *(uint32_u *)&local_78[40] = v1;
                *(uint32_u *)&local_78[44] = v15;
                ((void (*)(FD_ANYARGS))sub_143391690)(local_78, __noarg, __noarg);
            }
        }
    }
    return;
}
