#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14160abc0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/physics/physics_14060a5a0.h"
#include "americas/src/sub_story/game/physics/physics_14060a8c0.h"
#include "americas/src/sub_story/game/physics/physics_14060a900.h"
#include "americas/src/sub_story/game/physics/physics_14060a9e0.h"
#include "americas/src/sub_story/game/physics/physics_14060aa60.h"
#include "americas/src/sub_story/game/physics/physics_14060ab30.h"
#include "americas/src/sub_story/game/task/ai_14160b030.h"

void sub_14160abc0(struct s_14160abc0_0 *a1, struct s_14160abc0_1 *a2, struct s_14060aa60_1 *a3)
{
    uint32_t v1, v5, v22, v23, v35;
    int32_t v2, v3, v4, v9;
    void *v6, *v13, *v21, *v30, *v31, *v34, *v38, *v41, *v42, *v43, *v44;
    uint64_t v7, v8, v12, v29, v36, v37, v39, v40;
    struct s_14160abc0_32 *v10;
    struct s_14160abc0_33 *v11;
    uint128_t v14, v15, v16, v20, v24, v25, v26, v27;
    float v17, v18, v19, v32;
    struct s_14160abc0_34 *v28;
    bool v33;
    uint64_t local_100;
    uint128_t local_f8;

    sub_14060a9e0(a1);
    local_100 = (uint64_t)a3;
    v1 = (uint32_t)sub_14060aa60(a1, a3);
    v2 = a2->f0x8_16;
    v3 = a1->f0x10_32 - v1;
    v4 = v2 < v3 ? v2 : v3;
    if (v4 < 1) {
        v5 = v1;
    } else {
        v6 = (void *)a1 + 32;
        v7 = (uint64_t)(uint32_t)v4 << 6;
        v5 = v1;
        v8 = 0;
        do {
            v9 = a1->f0x14_32;
            if ((int32_t)v5 < v9) {
                v10 = v6 + ((uint64_t)v5 << 6);
            } else {
                a1->f0x14_32 = v9 + 1;
                v10 = v6 + ((uint64_t)(uint32_t)v9 << 6);
                *(uint64_u *)((void *)v10 + 16) = 0;
                v10->f0x20_32 = 0xffffffff;
            }
            sub_14060a860(v10);
            v11 = (struct s_14160abc0_33 *)local_100;
            v12 = a2->f0x0_64 + v8;
            *(uint128_t *)v10 = v_shuffle32x4(*(uint128_t *)v12, *(uint128_u *)v10, 0, 1, 2, 7);
            v10->f0xc_32 = v11->f0x20_32;
            v10->f0x20_32 = *(uint32_u *)(v12 + 44);
            v10->f0x2c_8 = *(uint8_t *)(v12 + 48);
            v13 = (void *)(v12 + 16);
            v14 = *(uint128_t *)v13;
            v15 = v_fmul32x4(v14, v14);
            v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if ((v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v17 = 0.0f;
            } else {
                v18 = as_f32((uint32_t)as_u128(atan2f(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v14, v14, 1, 1, 3, 3))));
                v19 = 1.5707964f + v18;
                v17 = as_f32((uint32_t)v_select32x4(insert128(0x3fc90fdb, (uint32_t)-(int32_t)(v19 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 4.712389f + v18), insert128(0x3fc90fdb, as_u32(v19), 0, 32), insert128(0x40fb53d2, as_u32(7.853982f + v18), 0, 32)), insert128(0xc096cbe4, as_u32(-4.712389f + v18), 0, 32)));
            }
            v10->f0x31_8 = f32_to_i32_trunc(f32_fma(v17, 40.743664f, 256.5f));
            v20 = (uint128_t)as_u32(f32_max_x86(*(float_u *)(v12 + 36), 0.0625f));
            sub_14060a900(v10, f32_max_x86(*(float_u *)(v12 + 32), 0.0625f));
            sub_14060a8c0(v10, v20);
            local_f8 = *(uint128_t *)v13;
            sub_14160b030(v10, &local_f8);
            v21 = (void *)(v12 + 40);
            v22 = (*(uint32_u *)v21 << 2) & 0x20;
            v10->f0x28_16 = v22;
            v23 = *(uint32_u *)v21;
            if ((v23 & 0x1f0) != 0) {
                v24 = (uint16_t)v23;
                v25 = v_shuffle16x8(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0);
                v26 = v_shuffle32x4(v_shl16x8(v25, 2), v_shl16x8(v25, 1), 0, 5, 2, 3) & 0x200010000800040;
                v27 = v26 | v_shuffle32x4(v26, v26, 1, 1, 1, 1);
                v10->f0x28_16 = v22 | ((v23 & 0x40) << 4) | (uint32_t)(v_lshr32x4(v27, 16) | v27);
            }
            v5 = v5 + 1;
            v8 = v8 + 64;
        } while (v7 != v8);
    }
    a1->f0x2030_32 = a1->f0x2030_32 | 0x120;
    if ((int32_t)v5 < 1) {
        return;
    }
    v28 = (struct s_14160abc0_34 *)local_100;
    v29 = v5;
    if ((v28->f0x80_8 & 1) != 0) {
        v30 = (void *)a1 + (v29 << 6);
        v31 = v30 - 32;
        *(uint128_t *)v31 = v_shuffle32x4(*(uint128_t *)v31, *(uint128_u *)((void *)a1 + 8224), 0, 1, 2, 7);
        v32 = v28->f0x10_f32;
        v33 = f32_unordered(v32, 40000.0f);
        if (f32_lessgreater(v32, 40000.0f) || v33) {
            v34 = v30 + 9;
            *(uint8_t *)v34 = *(uint8_t *)v34 | 0x10;
            *(uint8_t *)(v30 + 17) = f32_to_i32_trunc(f32_fma(v32, 40.743664f, 256.5f));
        }
    }
    v35 = a1->f0x14_32;
    if (v35 < v5) {
        v36 = v29 << 6;
        v37 = (uint64_t)v35 << 6;
        for (;;) {
            v38 = (void *)a1 + v37;
            *(uint64_u *)(v38 + 48) = 0;
            *(uint32_u *)(v38 + 64) = 0xffffffff;
            v37 = v37 + 64;
            if (v36 == v37) {
                a1->f0x14_32 = v5;
                sub_14060ab30(a1, v28->f0x54_32); return;
            }
        }
    }
    if (v35 <= v5) {
        a1->f0x14_32 = v5;
        sub_14060ab30(a1, v28->f0x54_32); return;
    }
    v39 = (uint64_t)v35 << 6;
    v40 = v29 << 6;
    do {
        v41 = (void *)a1 + v40;
        v42 = v41 + 57;
        *(uint8_t *)v42 = *(uint8_t *)v42 & 0xed;
        v43 = v41 + 48;
        v44 = *(ptr_u *)v43;
        if (v44 != NULL) {
            VCALL(v44, 0)(v44, 1);
            *(uint64_u *)v43 = 0;
        }
        v40 = v40 + 64;
    } while (v39 != v40);
    a1->f0x14_32 = v5;
    sub_14060ab30(a1, v28->f0x54_32); return;
}
