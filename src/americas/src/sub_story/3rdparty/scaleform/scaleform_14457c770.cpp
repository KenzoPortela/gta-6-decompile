#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457c770.h"
#include "americas/src/sub_story/game/audio/audio_14225be70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457c620.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/game/animation/animation_145b57a80.h"

int32_t class_146633630::vf7(void *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v11, *v29;
    struct s_14457c770_32 *v4;
    uint32_t v5, v7, v8, v9, v10, v30, v31, v32;
    float v6, v13, v16, v19, v23, v25, v27;
    uint8_t v12, v15, v18, v21, v22;
    uint128_t v14, v17, v20, v24, v26, v28;
    uint8_t local_108[8];
    uint8_t local_100[40];
    uint8_t local_d8[48];

    sub_145b57a80(((struct s_14062f280_0 *)(local_100)));
    sub_145b57ab0(((struct s_14062f280_0 *)(local_100)), this->f0x10_32);
    v1 = *(ptr_u *)a2;
    v2 = (void *)VCALL(v1, 37)(v1);
    v3 = (void *)VCALL(v2, 18)(v2);
    *(ptr_u *)local_d8 = v3;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint64_u *)&local_d8[16] = a3;
    *(uint32_u *)&local_d8[24] = 0;
    *(uint128_u *)&local_d8[32] = 0;
    VCALL(v3, 1)(v3, local_d8);
    v4 = (struct s_14457c770_32 *)this->f0x8_64;
    VCALL(v4, 5)(v4, local_108);
    v5 = *(uint32_u *)local_108;
    if (v5 == 0) {
        return v5;
    }
    if (*(uint32_u *)&local_108[4] == 0) {
        return v5;
    }
    v6 = (float)(int32_t)(this->f0x18_32 - this->f0x14_32);
    v7 = 1;
    v8 = 0;
    v9 = v5;
    do {
        if (v7 == 0) goto continue_b23;
        v10 = 0;
        do {
            v11 = *(ptr_u *)local_d8;
            VCALL(v11, 2)(v11, local_d8, v10);
            if (this->f0x20_8 != 1) {
                v12 = this->f0x1c_32;
                if ((v12 & 1) != 0) {
                    v13 = (float)(int64_t)(uint64_t)this->f0x14_32;
                    ((float (*)(FD_ANYARGS))sub_1445d8900)(local_100,   &v14);
                    v15 = f32_to_i32_trunc(f32_fma(v6, as_f32((uint32_t)v14), v13));
                } else {
                    v15 = 0;
                }
                if ((v12 & 2) != 0) {
                    v16 = (float)(int64_t)(uint64_t)this->f0x14_32;
                    ((float (*)(FD_ANYARGS))sub_1445d8900)(local_100,   &v17);
                    v18 = f32_to_i32_trunc(f32_fma(v6, as_f32((uint32_t)v17), v16));
                } else {
                    v18 = 0;
                }
                if ((v12 & 4) != 0) {
                    v19 = (float)(int64_t)(uint64_t)this->f0x14_32;
                    ((float (*)(FD_ANYARGS))sub_1445d8900)(local_100,   &v20);
                    v21 = f32_to_i32_trunc(f32_fma(v6, as_f32((uint32_t)v20), v19));
                } else {
                    v21 = 0;
                }
                if ((v12 & 8) == 0) {
                    v22 = 255;
                } else {
                    v23 = (float)(int64_t)(uint64_t)this->f0x14_32;
                    ((float (*)(FD_ANYARGS))sub_1445d8900)(local_100,   &v24);
                    v22 = f32_to_i32_trunc(f32_fma(v6, as_f32((uint32_t)v24), v23));
                }
            } else {
                v25 = (float)(int64_t)(uint64_t)this->f0x14_32;
                ((float (*)(FD_ANYARGS))sub_1445d8900)(local_100,   &v26);
                if ((this->f0x1c_8 & 8) == 0) {
                    v27 = 1.0f;
                } else {
                    ((float (*)(FD_ANYARGS))sub_1445d8900)(local_100,   &v28);
                    v27 = 0.003921569f * f32_fma(v6, as_f32((uint32_t)v28), v25);
                }
                v18 = f32_to_i32_trunc(f32_fma(v6, as_f32((uint32_t)v26), v25));
                v22 = f32_to_i32_trunc(255.0f * v27);
                v21 = v18;
                v15 = v18;
            }
            v29 = *(ptr_u *)local_d8;
            VCALL(v29, 3)(v29, local_d8, v8, v21 | (((uint32_t)v18 << 8) | (((uint32_t)v15 << 16) | (*(uint8_t *)(this->f0x8_64 + 80) == 0 ? 0xff000000 : (uint32_t)v22 << 24))));
            v30 = *(uint32_u *)&local_108[4];
            v31 = v10 + 1;
            v10 = v31;
        } while (v10 < v30);
        v9 = *(uint32_u *)local_108;
        v7 = v30;
    continue_b23:
        v32 = v8 + 1;
        v8 = v32;
    } while (v8 < v9);
    return v9;
}
