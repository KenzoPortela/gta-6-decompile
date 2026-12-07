#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef9b30.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"

int32_t sub_140ef9b30(struct s_140ef9b30_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v20;
    void *v7, *v11;
    uint128_t v8, v12;
    struct s_140ef9b30_33 *v17;
    float v18, v19;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x28_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v2;
        v11 = v7 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_140ef9bba;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v17 == NULL) {
                    return 0;
                }
                v18 = v17->f0x60_f32;
                if (__builtin_expect(!!(0.0f > v18), 0)) {
                    v17->f0x64_64 = 0;
                    return 0;
                }
                if (__builtin_expect(!!(0.1f > v18), 1)) {
                    v17->f0x64_64 = 0x3f80000000000000;
                    return 0;
                }
                if (__builtin_expect(!!(v18 > 0.9f), 0)) {
                    v17->f0x64_64 = 0x3f800000;
                    return 0;
                }
                v19 = v18 + v18;
                v17->f0x68_f32 = 2.0f - v19;
                v17->f0x64_f32 = v19;
                return 0;
            continue_140ef9bba:
                v20 = (v14 - 1) & v14;
                v14 = v20;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}
