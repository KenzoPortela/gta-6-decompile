#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400f1340.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f11b0.h"
#include "unsorted/144f80cf0.h"
#include "unsorted/144fe37f0.h"

int32_t sub_1400f1340(struct s_1400f1340_0 *a1)
{
    uint64_t rsi;
    struct s_1400f1340_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v20;
    uint64_t v3;
    void *v8, *v12;
    uint128_t v9, v13;
    struct s_1400f1340_34 *v18;
    float v19;

    v1 = (struct s_1400f1340_32 *)sub_144fe37f0(a1->f0x9c_32);
    v2 = v1->f0x30_32;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c429f8 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v2 - 1);
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_1400f13e1;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                if (*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3)) == 0) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                v18 = (struct s_1400f1340_34 *)sub_144f80cf0(a1);
                if (v18 == NULL) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                v19 = v18->f0x8_f32;
                v3 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v19), 0) | v_fcmp_uge32x4(0x3a83126f, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32)));
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            continue_1400f13e1:
                v20 = (v15 - 1) & v15;
                v15 = v20;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
