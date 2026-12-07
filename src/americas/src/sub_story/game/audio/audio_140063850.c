#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140063850.h"

void sub_140063850(struct s_140063850_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v5, v13;
    float v2, v3;
    int32_t v4;
    uint128_t v6, v12;
    uint64_t v7, v11;
    void *v8, *v10, *v14, *v15, *v16;
    int64_t v9;

    v1 = a6;
    v2 = as_f32(a5);
    v3 = a1->f0x4_f32;
    v4 = a1->f0x1010_32;
    if (!(v4 > 127)) {
        v6 = (uint128_t)as_u32(v3);
        v7 = (uint32_t)v4;
    } else {
        if (v3 > v2) {
            return;
        }
        v5 = v4 - 1;
        a1->f0x1010_32 = v5;
        v6 = *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)(v4 - 2) << 5) + 32);
        v7 = v5;
    }
    v8 = (void *)a1 + 16;
    a1->f0x4_64 = v_fmin_x86_32x4(v_shuffle32x4(v6, (uint128_t)a1->f0x8_32, 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0));
    if ((int32_t)v7 >= 1) {
        v9 = (uint32_t)v7;
        v10 = (void *)a1 + 32;
        v11 = 0;
        do {
            if (!(v2 > *(float_u *)v10)) goto continue_1400638a5;
            v12 = *(uint128_t *)a2;
            v13 = *(uint32_u *)a4;
            if (__builtin_expect(!!((int32_t)v7 > (int32_t)v11), 0)) {
                v14 = (void *)a1 + (v9 << 5) + 16;
                do {
                    v15 = v14 - 32;
                    v9 = v9 - 1;
                    *(v256_u *)v14 = *(v256_u *)v15;
                    v14 = v15;
                } while (v9 > (int32_t)v11);
                v7 = a1->f0x1010_32;
            }
            a1->f0x1010_32 = (uint32_t)v7 + 1;
            goto L_b6;
        continue_1400638a5:
            v11 = v11 + 1;
            v10 = v10 + 32;
        } while ((uint64_t)v9 != v11);
    }
    v12 = *(uint128_t *)a2;
    v13 = *(uint32_u *)a4;
    a1->f0x1010_32 = v7 + 1;
    v11 = (int32_t)v7;
L_b6:
    v16 = v8 + (v11 << 5);
    *(uint128_t *)v16 = v12;
    *(float_u *)(v16 + 16) = v2;
    *(uint32_u *)(v16 + 20) = a3;
    *(uint32_u *)(v16 + 24) = v13;
    *(uint32_u *)(v16 + 28) = v1;
    return;
}
