#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400c08f0.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"

int8_t sub_1400c08f0(struct s_1400c08f0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t xmm2;
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16;
    void *v6, *v23;
    int32_t v9, v10;
    uint8_t v17;
    float v18, v19, v20, v21, v22, v24, v25, v26, v27;

    v1 = *(uint32_u *)((uint64_t)a2 + 0x1df330);
    v2 = *(uint32_u *)(*(uint64_u *)((uint64_t)a2 + 0x1df2c8) + 4);
    v3 = (v2 >> 4) & 0xfffff;
    v4 = v1 + v3;
    v5 = (v1 + 1) % (v2 & 0xf);
    v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)((uint64_t)a2 + 0x1df2c0) + 136) + 16);
    v7 = *(uint32_u *)(*(uint64_u *)(v6 + ((v4 / 1365) << 4)) + (uint64_t)(v4 % 1365) * 12 + 4);
    if (__builtin_expect(!!((a1->f0xd2_8 & 1) != 0), 0)) {
        v8 = v3 + v5;
        v9 = *(uint8_t *)(*(uint64_u *)(v6 + ((v8 / 1365) << 4)) + (uint64_t)(v8 % 1365) * 12 + 6);
        v10 = (v7 >> 16) & 0xff;
    } else {
        v11 = (v7 >> 16) & 0xff;
        v12 = v7 >> 24;
        v13 = v3 + v5;
        v14 = *(uint32_u *)(*(uint64_u *)(v6 + ((v13 / 1365) << 4)) + (uint64_t)(v13 % 1365) * 12 + 4);
        v15 = (v14 >> 16) & 0xff;
        v16 = v14 >> 24;
        v10 = v11 < v12 ? v11 : v12;
        v9 = v15 < v16 ? v15 : v16;
    }
    v17 = 1;
    v18 = (float)v10 * 0.03125f;
    v20 = a1->f0x1a4_f32 + -0.25f;
    v19 = (float)v9 * 0.03125f;
    v21 = as_f32((uint32_t)(insert128(xmm2, (uint32_t)-(int32_t)(v19 < v20), 0, 32) & (uint128_t)as_u32(v20 - v19)));
    v22 = as_f32((uint32_t)-(int32_t)(v18 < v20) & as_u32(v20 - v18));
    if (!(v22 > 0.0f) && !(v21 > 0.0f)) {
        return v17;
    }
    v23 = (void *)((uint64_t)a2 + 0x1df390);
    v24 = *(float_u *)v23;
    if ((a1->f0xd5_8 & 4) != 0 || !(v22 + v21 > v24)) {
        *(float_u *)a3 = f32_min_x86(v22 / v24, 1.0f);
        v25 = f32_max_x86(1.0f - v21 / *(float_u *)v23, 0.0f);
        *(float_u *)a4 = v25;
        v26 = *(float_u *)a3;
        if (v26 > v25) {
            v27 = (v25 + v26) * 0.5f;
            *(float_u *)a4 = v27;
            *(float_u *)a3 = v27;
        }
    } else {
        v17 = 0;
    }
    return v17;
}
