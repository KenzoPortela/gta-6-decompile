#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e1cd0.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"

void class_1465b8210::sub_1456e1cd0(uint32_t a2)
{
    uint64_t v1, v2, v3, v10, v12;
    void *v4, *v6, *v9;
    uint16_t v5;
    uint128_t v7, v8, v14, v15;
    float v11, v16;
    struct s_1456e1cd0_32 *v13;

    v1 = a2;
    v2 = this->f0x18_64 + v1 * 40;
    if (*(uint32_u *)(v2 + 32) != 4) {
        return;
    }
    v3 = this->f0x28_64 + (v1 << 3);
    *(uint32_u *)v3 = 0;
    v4 = (void *)(v3 + 4);
    *(uint8_t *)v4 = 0;
    v5 = *(uint16_u *)(v2 + 30);
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return;
    }
    v6 = *(ptr_u *)v2;
    v7 = *(uint128_t *)(((char *)(v6)) + 16);
    v8 = *(uint32_u *)(((char *)(v6)) + 44);
    if (v5 != 1) {
        v9 = ((char *)(v6)) + 108;
        v10 = (uint64_t)v5 - 1;
        for (;;) {
            v11 = *(float_u *)v9;
            if (__builtin_expect(!!(as_f32((uint32_t)v8) > v11), 0)) {
                v8 = (uint128_t)as_u32(v11);
                v7 = *(uint128_t *)(((char *)(v9)) - 28);
            }
            v9 = ((char *)(v9)) + 64;
            v12 = v10 - 1;
            if (v10 == 1) break;
            v10 = v12;
        }
    }
    v13 = (struct s_1456e1cd0_32 *)this->f0x8_64;
    v14 = v_shuffle32x4(v_fmul32x4(v7, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    if (v16 >= v13->f0x34_f32 && v13->f0x38_f32 >= v16) {
        *(uint32_u *)v3 = (uint32_t)sub_1456e1d90(v13->f0x24_32, v13->f0x50_8, v8);
        *(uint8_t *)v4 = 1;
    }
    return;
}

uint128_t sub_1456e1d90(uint128_t a1, uint8_t a2, float a3)
{
    if ((a2 & 1) != 0) {
        a1 = insert128(0x3f800000, as_u32((1.0f - a3) * as_f32((uint32_t)a1)), 0, 32);
    }
    return a1;
}
