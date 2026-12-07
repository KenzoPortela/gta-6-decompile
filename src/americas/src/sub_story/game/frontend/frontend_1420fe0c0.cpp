#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fe0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/stats/stats_1404f1570.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct s_140185980_3 *class_146632340::vf8(struct s_140185980_3 *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    struct class_146632340 *self = this;
    float v1, v2, v3, v4, v7, v13, v14, v20, v22;
    uint128_t v5, v6, v8;
    uint64_t v9, v11, v12, v15, v17, v18, v19;
    void *v10, *v16, *v21;
    uint8_t local_58[32];

    sub_14538eaf0(a2);
    v1 = self->f0xc8_f32;
    v2 = self->f0xd0_f32;
    if (!(v1 >= v2)) {
        v3 = self->f0xcc_f32;
        v4 = self->f0xd4_f32;
        if (!(v3 >= v4)) {
            v5 = (uint128_t)as_u32(v2);
            v6 = (uint128_t)as_u32(v1);
            v7 = v4;
            v8 = (uint128_t)as_u32(v3);
            goto L_b2;
        }
    }
    *(uint64_u *)&self->f0xc8_32 = 0x7149f2ca7149f2ca;
    *(uint64_u *)(((char *)((void *)self)) + 208) = 0xf149f2caf149f2ca;
    v9 = self->f0x70_64;
    if (v9 == 0) {
        return a2;
    }
    v10 = (void *)self->f0x88_64;
    v11 = 0;
    v6 = 0x7149f2ca;
    v8 = 0x7149f2ca;
    v5 = 0xf149f2ca;
    v7 = -1e30f;
    do {
        v12 = *(uint64_u *)(((char *)(v10)) + (v11 >> 4 << 3)) + (uint64_t)((uint32_t)v11 & 0xf) * 12;
        v13 = *(float_u *)v12;
        v14 = *(float_u *)(v12 + 4);
        if (as_f32((uint32_t)v6) > v13) {
            self->f0xc8_f32 = v13;
            v6 = (uint128_t)as_u32(v13);
        }
        if (as_f32((uint32_t)v8) > v14) {
            self->f0xcc_f32 = v14;
            v8 = (uint128_t)as_u32(v14);
        }
        if (v13 > as_f32((uint32_t)v5)) {
            self->f0xd0_f32 = v13;
            v5 = (uint128_t)as_u32(v13);
        }
        if (v14 > v7) {
            self->f0xd4_f32 = v14;
            v7 = v14;
        }
        v11 = v11 + 1;
    } while (v9 != v11);
L_b2:
    if (!(as_f32((uint32_t)v5) > as_f32((uint32_t)v6))) {
        return a2;
    }
    if (!(v7 > as_f32((uint32_t)v8))) {
        return a2;
    }
    sub_14071f270(a2, v6, v8, v5, v7, a3, a4, a5, a6);
    v15 = self->f0x70_64;
    v16 = (void *)self->f0x88_64;
    v17 = 0;
    while (v15 != v17) {
        v18 = v17 + 1;
        v19 = *(uint64_u *)(((char *)(v16)) + (v17 >> 4 << 3)) + (uint64_t)((uint32_t)v17 & 0xf) * 12;
        v20 = *(float_u *)v19;
        v21 = (void *)(v19 + 4);
        v22 = *(float_u *)v21;
        *(float_u *)v19 = f32_fma(v22, a2->f0x4_f32, f32_fma(v20, a2->f0x0_f32, a2->f0xc_f32));
        *(float_u *)v21 = f32_fma(v22, a2->f0x14_f32, f32_fma(v20, a2->f0x10_f32, a2->f0x1c_f32));
        v17 = v18;
    }
    *(v256_u *)local_58 = *(v256_u *)a2;
    sub_140283d50(a2, ((struct s_140283d50_1 *)(local_58)));
    return a2;
}
