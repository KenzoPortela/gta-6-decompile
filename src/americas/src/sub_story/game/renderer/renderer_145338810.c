#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"

int32_t sub_145338810(struct s_145338810_0 *a1, void *a2)
{
    uint32_t v1, v3, v6, v7, v8, v9;
    uint8_t v2;
    uint64_t v4;
    struct s_145338810_32 *v5;

    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v2 = ~(uint8_t)v1;
    if (__builtin_expect(!!((v2 & 7) != 0), 1)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = a1->f0x28_32;
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffff80) | 4;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v6 = v3;
        } else {
            v7 = v3 >> 22;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v8 >> 17) & 0x3ff) != v7) {
                v6 = v7;
            } else {
                v9 = v5->f0x30_32;
                if ((v8 & v9) != v9 || v5->f0x0_64 == 0) {
                    v6 = v9;
                } else {
                    a1->f0x28_32 = 0x1ffff;
                    v6 = v9;
                }
            }
        }
    } else {
        v6 = v3;
    }
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x30_32 = 0;
    return v6;
}
