#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442a8950.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_140a79920.h"

void sub_1442a8950(struct s_1442a8950_0 *a1, struct s_1442a8950_1 *a2, uint128_t a3)
{
    uint8_t v1;
    int32_t v2, v7, v13;
    uint64_t v3, v5, v9, v15;
    void *v4, *v6;
    struct s_1442a8950_33 *v8;
    struct s_1442a8950_34 *v10;
    float v11;
    uint128_t v12;
    struct s_1442a8950_32 *v14;

    v1 = a2->f0x1a_8;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 == 4) {
            v2 = a1->f0xbc_32;
            if (v2 <= 0) {
                return;
            }
            v3 = (uint64_t)(uint32_t)v2 * 176;
            v4 = (void *)a1->f0xc0_64;
            v5 = 0;
            for (;;) {
                v6 = v4 + v5;
                if (*(uint64_u *)v6 == (uint64_t)a2) break;
                v5 = v5 + 176;
                if (v3 == v5) {
                    return;
                }
            }
            *(uint32_u *)(v6 + 172) = a3;
            return;
        }
        if (v1 != 2) {
            return;
        }
        v7 = a1->f0x9c_32;
        if (v7 < 1) {
            return;
        }
        v8 = (struct s_1442a8950_33 *)a1->f0xa0_64;
        v9 = v7;
        for (;;) {
            v10 = (struct s_1442a8950_34 *)v8->f0x0_64;
            if ((void *)v10 == a2) break;
            if (v9 == 1) {
                return;
            }
            v8 = (void *)v8 + 464;
            v9 = v9 - 1;
        }
        v11 = as_f32((uint32_t)a3) * v10->f0x770_f32;
        v8->f0x1bc_f32 = v11;
        v8->f0x1b9_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v11), 255.0f, 0.5f)), 0, 32))));
        __unknown("unlifted vcvtps2ph",   1000.0f,   &v12);
        v8->f0x1ba_16 = v12;
    } else {
        v13 = a1->f0x8c_32;
        if (v13 < 1) {
            return;
        }
        v14 = (struct s_1442a8950_32 *)a1->f0x90_64;
        v15 = (uint32_t)v13;
        do {
            if (v14->f0x80_64 == (uint64_t)a2) {
                v14->f0xcc_32 = a3;
                return;
            }
            v14 = (void *)v14 + 320;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    return;
}
