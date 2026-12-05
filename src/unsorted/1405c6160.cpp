#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405c6160.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/1405c63d0.h"
#include "unsorted/1405c63f0.h"
#include "unsorted/1405c6420.h"
#include "unsorted/1422c29d0.h"
#include "unsorted/144f21b90.h"

void class_1461a16d0::vf38()
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1422c2aa0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    this->sub_1405c61a0(((struct s_140007b80_0 *)(local_20)));
    return;
}

void class_1461a16d0::sub_1405c61a0(struct s_140007b80_0 *a2)
{
    void *v1;
    uint64_t v2, v3, v13, v22, v23;
    uint128_t v4, v16, v18;
    uint32_t v5, v15, v17;
    float v6, v7, v8, v9, v10, v11, v12, v19, v20, v21;
    struct s_1405c61a0_32 *v14;
    uint8_t local_f8[8];

    v1 = (void *)sub_144f21cc0(((struct s_14050c330_0 *)(this)));
    v2 = VCALL(v1, 4)(v1);
    v3 = VCALL(v1, 5)(v1,   &v4);
    v5 = this->f0x16c_32;
    if (v5 == 0) {
        return;
    }
    v6 = (float)(int64_t)(uint64_t)(uint32_t)v3;
    v7 = (float)(int64_t)(uint64_t)(uint32_t)v2;
    v8 = f32_min_x86(v7 * 0.00026041668f, v6 * 0.00046296295f);
    v9 = v7 * (1.0f - this->f0x1f0_f32);
    v10 = v6 * (1.0f - this->f0x1f4_f32);
    v11 = 0.5f * v9;
    v12 = 0.5f * v10;
    v13 = 0;
    do {
        v14 = (struct s_1405c61a0_32 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), v13);
        v15 = v14->f0x60_32;
        if (v15 == 3) {
            v16 = insert128(v4, as_u32(v7 - v9), 0, 32);
        } else {
            v16 = insert128(v4, as_u32(v8 * v14->f0x48_f32), 0, 32);
        }
        v17 = v14->f0x64_32;
        if (v17 == 3) {
            v18 = insert128(v4, as_u32(v6 - v10), 0, 32);
        } else {
            v18 = insert128(v4, as_u32(v8 * v14->f0x4c_f32), 0, 32);
        }
        sub_1405c63f0(local_f8);
        sub_1405c6420(((struct s_140007210_32 *)(local_f8)), v16, v18);
        if (v15 == 1) {
            v19 = 0.5f * (v7 - as_f32((uint32_t)v16));
            *(float_u *)local_f8 = v19;
        } else if (v15 == 2) {
            v20 = v7 - (v11 + as_f32((uint32_t)v16));
            *(float_u *)local_f8 = v20;
        } else {
            *(float_u *)local_f8 = v11;
        }
        if (v17 == 1) {
            v21 = 0.5f * (v6 - as_f32((uint32_t)v18));
        } else if (v17 != 2) {
            v21 = v12;
        } else {
            v21 = v6 - (v12 + as_f32((uint32_t)v18));
        }
        *(float_u *)&local_f8[4] = v21;
        v22 = a2->f0x0_64;
        v23 = a2->f0x8_64;
        if (v22 == 0) {
            ((fn_t)v23)(v14, local_f8, v13);
        } else {
            ((fn_t)v23)(v22, v14, local_f8);
        }
        v13 = v13 + 1;
    } while (v5 != v13);
    return;
}
