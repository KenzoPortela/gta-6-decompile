#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfd100.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfc990.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

void sub_143bfd100(struct s_143bfd100_0 *a1)
{
    void *v1, *v2, *v3, *v6, *v7, *v10, *v11, *v14, *v15;
    uint128_t v4, v5, v8, v9, v12, v13, v16, v17;

    if ((a1->f0x3c_8 & 1) != 0) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0);
    v2 = (void *)sub_14517ef70(v1, a1->f0x28_32);
    if (v2 != NULL) {
        VCALL(v2, 2)(v2, 0);
        VCALL(v2, 17)(v2, 0, 10000.0f);
        v3 = v2 + 416;
        v4 = *(uint128_t *)v3;
        if ((a1->f0x38_8 & 1) == 0) {
            v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + -10.0f), 0, 32);
        }
        v5 = v_shuffle64x2(v4, v4, 1, 2);
        *(uint128_t *)v3 = v_shuffle32x4(insert128(v4, as_u32(as_f32((uint32_t)v4) + 0.5f), 0, 32), insert128(v5, as_u32(as_f32((uint32_t)v5) + 0.2f), 0, 32), 0, 1, 4, 3);
        v1 = *(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0);
    }
    v6 = (void *)sub_14517ef70(v1, a1->f0x2c_32);
    if (v6 != NULL) {
        VCALL(v6, 2)(v6, 0);
        VCALL(v6, 17)(v6, 0, 10000.0f);
        v7 = v6 + 416;
        v8 = *(uint128_t *)v7;
        if ((a1->f0x38_8 & 2) == 0) {
            v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) + -10.0f), 0, 32);
        }
        v9 = v_shuffle64x2(v8, v8, 1, 2);
        *(uint128_t *)v7 = v_shuffle32x4(insert128(v8, as_u32(as_f32((uint32_t)v8) + 0.5f), 0, 32), insert128(v9, as_u32(as_f32((uint32_t)v9) + 0.2f), 0, 32), 0, 1, 4, 3);
        v1 = *(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0);
    }
    v10 = (void *)sub_14517ef70(v1, a1->f0x30_32);
    if (v10 != NULL) {
        VCALL(v10, 2)(v10, 0);
        VCALL(v10, 17)(v10, 0, 10000.0f);
        v11 = v10 + 416;
        v12 = *(uint128_t *)v11;
        if ((a1->f0x38_8 & 4) == 0) {
            v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) + -10.0f), 0, 32);
        }
        v13 = v_shuffle64x2(v12, v12, 1, 2);
        *(uint128_t *)v11 = v_shuffle32x4(insert128(v12, as_u32(as_f32((uint32_t)v12) + 0.5f), 0, 32), insert128(v13, as_u32(as_f32((uint32_t)v13) + 0.2f), 0, 32), 0, 1, 4, 3);
        v1 = *(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0);
    }
    v14 = (void *)sub_14517ef70(v1, a1->f0x34_32);
    if (v14 != NULL) {
        VCALL(v14, 2)(v14, 0);
        VCALL(v14, 17)(v14, 0, 10000.0f);
        v15 = v14 + 416;
        v16 = *(uint128_t *)v15;
        if ((a1->f0x38_8 & 8) == 0) {
            v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + -10.0f), 0, 32);
        }
        v17 = v_shuffle64x2(v16, v16, 1, 2);
        *(uint128_t *)v15 = v_shuffle32x4(insert128(v16, as_u32(as_f32((uint32_t)v16) + 0.5f), 0, 32), insert128(v17, as_u32(as_f32((uint32_t)v17) + 0.2f), 0, 32), 0, 1, 4, 3);
    }
    a1->f0x3c_8 = a1->f0x3c_8 | 1;
    return;
}

void sub_143bfd310(struct s_143bfd310_0 *a1)
{
    void *v1;

    if ((uint8_t)sub_143bfc990(a1) == 0) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 107))(v1)   == 0) {
        sub_143bfd100(a1); return;
    }
    sub_140162420(a1); return;
}
