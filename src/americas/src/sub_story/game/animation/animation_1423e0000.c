#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423e0000.h"

void sub_1423e0000(void *a1, void *a2, void *a3, int32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v8;
    uint8_t v2;
    float v3;
    uint64_t v4, v10, v13;
    void *v5, *v7, *v12;
    struct s_1423e0000_32 *v6, *v9;
    uint128_t v11;

    v1 = a5;
    v2 = a8;
    v3 = as_f32(a6);
    v4 = a7;
    v5 = a1 + (int64_t)a4 * 4112;
    v6 = v5 + 8208;
    v7 = v5 + 0x3010;
    v8 = *(uint32_u *)v7;
    if ((int32_t)v8 >= 1) {
        v9 = v6;
        v10 = (int32_t)v8;
        do {
            if (v9->f0x60_64 != (uint64_t)a2) goto continue_1423e003a;
            v9->f0x70_8 = v9->f0x70_8 | v2;
            v9->f0x68_f32 = f32_min_x86(v3, v9->f0x68_f32);
            for (;;) {
                v11 = *(uint128_t *)a3;
                *(uint128_t *)v9 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)v9, insert128(v11, 0x7f8000007f800000, 64, 64)), v_shuffle32x4(v11, u128(0xff800000ff800000, 0xff800000ff800000), 4, 5, 2, 3));
                if (v4 == 1) {
                    return;
                }
                a3 = a3 + 16;
                v9 = (void *)v9 + 16;
                v4 = v4 - 1;
            }
        continue_1423e003a:
            v9 = (void *)v9 + 128;
            v10 = v10 - 1;
        } while (v10 != 0);
        if (v8 > 31) {
            return;
        }
    }
    *(uint32_u *)v7 = v8 + 1;
    v12 = (void *)v6 + ((int64_t)(int32_t)v8 << 7);
    *(ptr_u *)(v12 + 96) = a2;
    *(float_u *)(v12 + 104) = v3;
    *(uint32_u *)(v12 + 108) = v1;
    *(uint8_t *)(v12 + 112) = v2;
    v13 = 0;
    do {
        *(uint128_t *)(v12 + v13) = *(uint128_t *)(a3 + v13);
        v13 = v13 + 16;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
