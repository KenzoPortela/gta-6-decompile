#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fd5560.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"

int8_t class_146376ea0::vf11(struct s_141fd5560_1 *a2, uint64_t a3, struct s_1406f1470_37 *a4)
{
    struct s_141fd5560_32 *v1;
    uint128_t v2, v6, v9, v10;
    struct s_141fd5560_33 *v3;
    uint32_t v4;
    uint64_t v5;
    float v7, v8;
    int32_t v11, v13;
    bool v12;
    uint128_t local_38;

    VCALL(a4, 4)(a4, &local_38);
    if (__builtin_expect(!!(this->f0x40_8 == 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 7))(a4)   != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(this->f0x41_8 == 0), 0)) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a4, 8))(a4)   != 0), 0)) {
            return 0;
        }
    }
    if (__builtin_expect(!!((~a4->f0x48_32 & this->f0x8_32) != 0 || (~a4->f0x4c_32 & this->f0xc_32) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_141fd5560_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_16 == 0) {
        return 0;
    }
    v2 = local_38;
    v3 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 32));
    v4 = 0;
    for (;;) {
        v5 = v3->f0x8_64 + ((uint64_t)v4 << 6);
        v6 = v_fsub32x4(v2, *(uint128_u *)(v5 + 16));
        v7 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
        if (2.5f > f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) && (v8 = *(float_u *)(v5 + 36), v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7), v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v8 * v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) break;
        v11 = v4 + 1;
        v12 = v11 >= v3->f0x10_16;
        v3 = v12 ? NULL : v3;
        v13 = v12 ? 0 : v11;
        if (v13 == 0 && v3 == NULL) {
            return 0;
        }
        v4 = v13;
    }
    return 1;
}
