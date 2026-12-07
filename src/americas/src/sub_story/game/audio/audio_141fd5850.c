#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd5850.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"

uint64_t class_146376aa0__vf6(uint64_t a1, void *a2, struct s_141fd5850_2 *a3)
{
    uint64_t v1, v6;
    struct s_141fd5850_32 *v2;
    struct s_141fd5850_33 *v3;
    uint32_t v4;
    void *v5, *v7, *v12;
    float v8;
    uint128_t v9, v10, v11;
    uint16_t v13;
    int32_t v14, v16;
    bool v15;
    uint128_t local_58;

    v1 = VCALL(a2, 2)(a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    v2 = (struct s_141fd5850_32 *)a3->f0x10_64;
    if (v2 == NULL) {
        return v1;
    }
    if (v2->f0x30_16 == 0) {
        return v1;
    }
    v3 = (void *)v2 + 32;
    v4 = 0;
    do {
        v5 = (void *)v3->f0x8_64;
        v6 = (uint64_t)v4 << 6;
        VCALL(a2, 4)(a2, &local_58);
        v7 = v5 + v6;
        v8 = *(float_u *)(v7 + 36);
        v9 = v_fsub32x4(*(uint128_t *)(v7 + 16), local_58);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (v8 * v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
            v12 = v7 + 48;
            *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
        }
        v13 = v3->f0x10_16;
        v14 = v4 + 1;
        v15 = v14 >= v13;
        v3 = v15 ? NULL : v3;
        v16 = v15 ? 0 : v14;
        v4 = v16;
    } while (v4 != 0 || v3 != NULL);
    return v13;
}
