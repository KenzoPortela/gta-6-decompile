#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145473810.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/system/system_140b1b150.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"

void sub_145473810(struct s_145473810_0 *a1, void *a2, int32_t a3, void *a4)
{
    uint16_t v1, v5, v7, v8;
    uint64_t v2, v3, v11, v12, v13, v14, v15;
    void *v4, *v6, *v16;
    uint8_t v9, v10;
    uint64_t local_40;
    uint64_t local_38;

    if (a1->f0x98_16 == 0xffff) {
        return;
    }
    sub_144daa2b0(&local_40);
    v1 = *(uint16_u *)(a1->f0x78_64 + 56);
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint64_u *)(a1->f0x78_64 + 48) + v2 * 22;
            v4 = (void *)(v3 + 6);
            v5 = *(uint16_u *)v4;
            v6 = (void *)(v3 + 4);
            v7 = *(uint16_u *)v6;
            if ((int32_t)(v7 + (uint64_t)v5) > a3) goto continue_145473947;
            v8 = *(uint16_u *)(v3 + 12);
            if (*(uint32_u *)(a1->f0x110_64 + ((uint32_t)v8 << 7) + 12) == 1) {
                memset(a2 + ((uint32_t)v5 << 4), ((uint64_t)v8 & 0xffffffffffffff00) | 255, (uint32_t)v7 << 4);
            } else {
                if (a4 == NULL) {
                    v9 = 0;
                } else {
                    v9 = (*(uint32_u *)(a4 + ((uint64_t)((uint32_t)v8 >> 5) << 2)) >> ((uint32_t)v8 & 0x1f)) & 1;
                }
                if (v7 == 0) goto continue_145473947;
                v10 = v9 << 7;
                v11 = v5;
                v12 = (uint32_t)v5 << 4;
                v13 = (uint64_t)v5 * 12 + 4;
                do {
                    v11 = v11 + 1;
                    v14 = *(uint64_u *)(a1->f0x78_64 + 64) + v13;
                    v15 = *(uint64_u *)v14;
                    v16 = a2 + v12;
                    *(uint128_t *)v16 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(a1->f0x140_64 + v12), v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v14 - 4), v15, 64, 64), (uint128_t)v15, 0, 2, 5, 7)), *(uint128_u *)v16, 0, 1, 2, 7);
                    *(uint32_u *)(v16 + 12) = 0;
                    *(uint8_t *)(v16 + 15) = v10;
                    v12 = v12 + 16;
                    v13 = v13 + 12;
                } while (v11 < *(uint16_u *)v6 + (uint64_t)*(uint16_u *)v4);
            }
        continue_145473947:
            v2 = v2 + 1;
        } while (v2 != v1);
    }
    QueryPerformanceCounter(&local_38);
    a1->f0x10_f32 = f32_fma((float)(int64_t)(local_38 - local_40), *(float_u *)&g_149e4f5c4, a1->f0x10_f32);
    return;
}
