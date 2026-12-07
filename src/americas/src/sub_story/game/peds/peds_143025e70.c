#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143025e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3e0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f20.h"

struct s_143025e70_0 *sub_143025e70(struct s_143025e70_0 *a1, float a2)
{
    uint32_t v1, v3, v5, v8, v11, v12, v14, v15;
    uint8_t v2, v10;
    float v4, v6, v7, v9, v13;

    v1 = ror32(a1->f0x28_32, 21);
    v2 = (uint8_t)v1 & 0xf;
    v3 = ror32(a1->f0x24_32 ^ v1, 16);
    v4 = as_f32(~((v3 >> (~v2 & 0x1f)) | shl32(v3, (uint8_t)((((uint64_t)v1 & 0xffffffffffffff00) | v2) + 1))));
    v5 = ror32(a1->f0x30_32, 21);
    v6 = as_f32(~ror32(rol32(a1->f0x2c_32 ^ v5, (uint8_t)(((uint8_t)v5 & 0xf) + 2)), 16));
    v7 = v6 * v4;
    if (1e-6f >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f), (uint128_t)as_u32(f32_fma(-v6, v4, -0.0f)), (uint128_t)as_u32(v7)))) {
        return a1;
    }
    if (!(v7 > 0.0f)) {
        return ((struct s_1407cb3a0_0 * (*)(FD_ANYARGS))sub_1408dc880)(a1, v7 * a2);
    }
    v8 = ror32(a1->f0x38_32, 20);
    v9 = as_f32(~rol32(ror32(a1->f0x34_32 ^ v8, 16), (uint8_t)(((uint8_t)v8 & 0xf) + 3)));
    v10 = rol8(a1->f0x3f_8, 1);
    v11 = ror32(a1->f0x10_32, 18);
    v12 = ror32(a1->f0x20_32, 17);
    v13 = as_f32(~ror32(rol32(a1->f0x1c_32 ^ v12, (uint8_t)(((uint8_t)v12 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(a1->f0xc_32 ^ v11, (uint8_t)(((uint8_t)v11 & 0xf) + 3)), 16));
    if ((rol8(a1->f0x3e_8 ^ v10, (uint8_t)((v10 & 3) + 1)) & 0x10) == 0) {
        v14 = ror32(a1->f0x18_32, 17);
        v13 = f32_min_x86(v13, as_f32(~rol32(ror32(a1->f0x14_32 ^ v14, 16), (uint8_t)(((uint8_t)v14 & 0xf) + 4))));
    }
    v15 = ror32(a1->f0x8_32, 18);
    return sub_1408dc730(a1, f32_min_x86(v7 * a2, f32_fma(v13, v9, -as_f32(~rol32(ror32(a1->f0x4_32 ^ v15, 16), (uint8_t)(((uint8_t)v15 & 0xf) + 2))))), 0);
}

int32_t sub_143025fe0(void *a1, void *a2)
{
    return ((uint64_t)(*(int32_u *)a1 > *(int32_u *)a2) << 1) - 1;
}

void sub_143025ff0(struct s_143025ff0_0 *a1, uint128_t a2)
{
    uint32_t v1, v2, v4, v5, v8, v9, v11, v12, v14;
    uint64_t v3, v7, v17;
    struct s_143025ff0_32 *v6;
    uint8_t v10;
    float v13, v15;
    bool v16;

    v1 = a1->f0x38_32;
    v2 = a1->f0x40_32;
    v3 = sub_1408dc480(a1);
    if (v3 == 0) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)v3;
    }
    v5 = a1->f0x4_32;
    if (v5 != 0) {
        v6 = (struct s_143025ff0_32 *)a1->f0x8_64;
        v7 = ((uint64_t)v5 << 6) + ((uint64_t)v5 << 2) - 68;
        do {
            if ((uint8_t)sub_1407cb3a0(v6) != 0) {
                sub_143025e70(v6, a2);
            }
            v8 = ror32(v6->f0x8_32, 18);
            v9 = rol32(ror32(v6->f0x4_32 ^ v8, 16), (uint8_t)(((uint8_t)v8 & 0xf) + 2));
            v10 = rol8(v6->f0x3f_8, 1);
            v11 = ror32(v6->f0x10_32, 18);
            v12 = ror32(v6->f0x20_32, 17);
            v13 = as_f32(~ror32(rol32(v6->f0x1c_32 ^ v12, (uint8_t)(((uint8_t)v12 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(v6->f0xc_32 ^ v11, (uint8_t)(((uint8_t)v11 & 0xf) + 3)), 16));
            if ((rol8(v6->f0x3e_8 ^ v10, (uint8_t)((v10 & 3) + 1)) & 0x10) == 0) {
                v14 = ror32(v6->f0x18_32, 17);
                v13 = f32_min_x86(v13, as_f32(~rol32(ror32(v6->f0x14_32 ^ v14, 16), (uint8_t)(((uint8_t)v14 & 0xf) + 4))));
            }
            v15 = as_f32(~v9);
            v16 = f32_unordered(v13, v15);
            if (f32_lessgreater(v13, v15) || v16) break;
            v6 = (void *)v6 + 68;
            v7 = v7 - 68;
        } while (v7 != -68);
    }
    if (v4 == -1) {
        v17 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_1453e9f20)(a1->f0x4_32, a1->f0x8_64, v4,   &v17);
    }
    sub_1408dc4a0(a1, v2, v1, v17); return;
}
