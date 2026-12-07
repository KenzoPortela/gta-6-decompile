#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14360d010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/network/network_14360cfe0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

uint64_t class_146478030::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14360d010_32 *v1, *v5, *v6;
    struct s_14360d010_33 *v2;
    struct s_14360d010_34 *v3;
    struct s_14360d010_35 *v4;
    int32_t v7, v15, v28;
    float v8, v9, v11, v12, v23, v27;
    uint128_t v10, v24, v25, v26;
    void *v13, *v20, *v21;
    int64_t v14;
    uint32_t v16, v18, v19;
    struct s_14360d010_38 *v17;
    uint64_t v22;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_14360d010_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14360d010_33 *)sub_14526f780(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_14360d010_34 *)v2->f0x1888_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v4 == NULL) {
        v5 = v1;
        v6 = NULL;
    } else {
        v4 = (struct s_14360d010_35 *)sub_144da6540(v4->f0x9c_32);
        if (v4 == NULL) {
            v5 = v1;
            v6 = NULL;
        } else {
            v4 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v4)) + 4272)));
            if (v4 == NULL) {
                v5 = v1;
                v6 = NULL;
            } else {
                v5 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v4)) + 3968)));
                local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_c8, &local_108);
                if (v5 == NULL) {
                    v6 = NULL;
                    goto L_b10;
                }
                v6 = v5;
            }
        }
    }
    local_d8 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    sub_144dc3790(&local_d8, &local_108);
L_b10:
    v7 = v3->f0x1c98_32;
    if (v7 < 1) {
        return (uint64_t)v4;
    }
    v8 = this->f0x18_f32;
    v9 = this->f0x1c_f32;
    v10 = local_108;
    v11 = v8 * v8;
    v12 = -1.0f / f32_fma(-v9, v9, v11);
    v13 = ((char *)((void *)v3)) + 5336;
    v14 = 0;
    v15 = v7;
    do {
        v16 = *(uint32_u *)v13;
        if (v16 == 0x1ffff) goto continue_b20;
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) != 0) goto continue_b20;
        if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_b20;
        v20 = (void *)v17->f0x0_64;
        if (v20 == NULL) goto continue_b20;
        v21 = ((char *)(v20)) + v18 * v17->f0x8_32;
        if (v21 == v6) goto continue_b20;
        v22 = ((uint64_t)(sub_144edb7b0(*(uint32_u *)(((char *)(v21)) + 156))));
        if (v22 == 0) goto continue_b20;
        local_f8 = *(uint128_t *)(((char *)(v21)) + 112);
        sub_144dc3790(&local_f8, &local_e8);
        v23 = this->f0x10_f32;
        v24 = v_fsub32x4(local_e8, v10);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v12 * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) - v11);
        v28 = f32_to_i32_trunc(1000.0f * f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27))), this->f0x14_f32 - v23, v23));
        if (v28 >= 1) {
            sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v22))))), 35, 0, (uint32_t)v28, 5);
            v15 = v3->f0x1c98_32;
        }
    continue_b20:
        v14 = v14 + 1;
        v1 = (struct s_14360d010_32 *)(uint64_t)v15;
        v13 = ((char *)(v13)) + 40;
    } while (v14 < (int64_t)v1);
    return (uint64_t)v1;
}
