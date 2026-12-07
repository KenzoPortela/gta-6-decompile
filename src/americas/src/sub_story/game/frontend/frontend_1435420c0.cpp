#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1435420c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/physics/physics_14060a5a0.h"
#include "americas/src/sub_story/game/physics/physics_14060a8c0.h"
#include "americas/src/sub_story/game/physics/physics_14060a900.h"
#include "americas/src/sub_story/game/physics/physics_14060a9e0.h"
#include "americas/src/sub_story/game/physics/physics_14060aa60.h"
#include "americas/src/sub_story/game/physics/physics_14060ab30.h"
#include "americas/src/sub_story/game/task/ai_14160b030.h"

void class_1465f6180::sub_1435420c0(void *a2, int32_t a3, void *a4, uint64_t a5)
{
    struct s_14060aa60_1 *v1;
    uint32_t v2, v7, v18, v20;
    int32_t v3, v4, v9;
    void *v5, *v11, *v12, *v23, *v26, *v27, *v28, *v29;
    uint64_t v6, v8, v21, v22, v24, v25;
    struct s_1435420c0_32 *v10;
    uint128_t v13, v14;
    float v15, v16, v17;
    struct s_1435420c0_33 *v19;
    uint32_t local_104;
    uint64_t local_100;
    uint128_t local_f8;

    v1 = (struct s_14060aa60_1 *)a5;
    sub_14060a9e0(((struct s_14047f840_33 *)(this)));
    v2 = (uint32_t)sub_14060aa60(((struct s_14047f840_33 *)(this)), v1);
    v3 = this->f0x10_32 - v2;
    v4 = a3 < v3 ? a3 : v3;
    if (v4 < 1) {
        return;
    }
    local_100 = (uint64_t)v1;
    v5 = ((char *)((void *)this)) + 32;
    local_104 = v4;
    v6 = (uint64_t)(uint32_t)v4 << 4;
    v7 = v2;
    v8 = 0;
    do {
        v9 = this->f0x14_32;
        if ((int32_t)v7 >= v9) {
            this->f0x14_32 = v9 + 1;
            v10 = ((struct s_1400b6b80_33 *)(((char *)(v5)) + ((uint64_t)(uint32_t)v9 << 6)));
            *(uint64_u *)(((char *)((void *)v10)) + 16) = 0;
            *(uint32_u *)(((char *)((void *)v10)) + 32) = 0xffffffff;
        } else {
            v10 = ((struct s_1400b6b80_33 *)(((char *)(v5)) + ((uint64_t)v7 << 6)));
        }
        sub_14060a860(((struct s_14060a860_0 *)(v10)));
        *(uint128_t *)v10 = v_shuffle32x4(*(uint128_t *)(((char *)(a2)) + v8), 0x3f000000, 0, 1, 2, 4);
        v11 = ((char *)(a4)) + (v8 << 1);
        sub_14060a900(((struct s_14060a860_0 *)(v10)), *(uint32_u *)(((char *)(v11)) + 160));
        sub_14060a8c0(((struct s_14060a860_0 *)(v10)), *(uint32_u *)(((char *)(v11)) + 164));
        v12 = ((char *)(v11)) + 144;
        v13 = *(uint128_t *)v12;
        v14 = v_fmul32x4(v13, v13);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 1e-6f)) {
            v15 = 0.0f;
        } else {
            v16 = as_f32((uint32_t)as_u128(atan2f(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v13, v13, 1, 1, 3, 3))));
            v17 = 1.5707964f + v16;
            v15 = as_f32((uint32_t)v_select32x4(insert128(0x3fc90fdb, (uint32_t)-(int32_t)(v17 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 4.712389f + v16), insert128(0x3fc90fdb, as_u32(v17), 0, 32), insert128(0x40fb53d2, as_u32(7.853982f + v16), 0, 32)), insert128(0xc096cbe4, as_u32(-4.712389f + v16), 0, 32)));
        }
        v10->f0x31_8 = f32_to_i32_trunc(f32_fma(40.743664f, v15, 256.5f));
        local_f8 = *(uint128_t *)v12;
        sub_14160b030(((struct s_1403930b0_47 *)(v10)), ((struct s_140001550_33 *)(&local_f8)));
        v18 = v7 + 1;
        v8 = v8 + 16;
        v7 = v18;
    } while (v6 != v8);
    v19 = (struct s_1435420c0_33 *)local_100;
    if (local_104 == 1) {
        return;
    }
    v20 = this->f0x14_32;
    if (v20 < v18) {
        v21 = (uint64_t)v18 << 6;
        v22 = (uint64_t)v20 << 6;
        for (;;) {
            v23 = ((char *)((void *)this)) + v22;
            *(uint64_u *)(((char *)(v23)) + 48) = 0;
            *(uint32_u *)(((char *)(v23)) + 64) = 0xffffffff;
            v22 = v22 + 64;
            if (v21 == v22) {
                this->f0x14_32 = v18;
                sub_14060ab30(((struct s_14047f840_33 *)(this)), v19->f0x54_32); return;
            }
        }
    }
    if (v20 <= v18) {
        this->f0x14_32 = v18;
        sub_14060ab30(((struct s_14047f840_33 *)(this)), v19->f0x54_32); return;
    }
    v24 = (uint64_t)v20 << 6;
    v25 = (uint64_t)v18 << 6;
    do {
        v26 = ((char *)((void *)this)) + v25;
        v27 = ((char *)(v26)) + 57;
        *(uint8_t *)v27 = *(uint8_t *)v27 & 0xed;
        v28 = ((char *)(v26)) + 48;
        v29 = *(ptr_u *)v28;
        if (v29 != NULL) {
            VCALL(v29, 0)(v29, 1);
            *(uint64_u *)v28 = 0;
        }
        v25 = v25 + 64;
    } while (v24 != v25);
    this->f0x14_32 = v18;
    sub_14060ab30(((struct s_14047f840_33 *)(this)), v19->f0x54_32); return;
}
