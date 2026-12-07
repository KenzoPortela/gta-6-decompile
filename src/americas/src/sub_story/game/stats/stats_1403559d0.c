#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1403559d0.h"
#include "americas/src/sub_story/game/peds/peds_144e70940.h"

void sub_1403559d0(struct s_1403559d0_0 *a1, uint64_t a2, uint64_t a3, struct s_1403559d0_3 *a4)
{
    int32_t v1, v13;
    uint64_t v2, v4, v10, v11, v12;
    uint32_t v3, v7;
    float v5, v6;
    uint8_t v8;
    void *v9, *v14;
    uint128_t v15;
    uint8_t local_878[64];

    *(uint64_u *)&local_878[48] = a3;
    *(uint64_u *)&local_878[40] = a2;
    *(uint64_u *)&local_878[56] = 0;
    if (a1 == NULL) {
        return;
    }
    v1 = 1;
    do {
        v2 = a1->f0x0_64;
        v3 = (uint32_t)v2 & 3;
        if (v3 != 3) {
            v4 = v3 << 2;
            v5 = a1->f0x8_f32;
            v6 = *(float_u *)(*(uint64_u *)&local_878[48] + v4);
            if (a1->f0xc_f32 >= *(float_u *)(*(uint64_u *)&local_878[40] + v4)) {
                a1 = (struct s_1403559d0_0 *)(v2 & 0xfffffffffffffffc);
                if (!(v6 >= v5)) continue;
                *(ptr_u *)(local_878 + ((int64_t)v1 << 3) + 56) = (void *)a1 + 16;
                v1 = v1 + 1;
                continue;
            }
            if (v6 >= v5) {
                a1 = (struct s_1403559d0_0 *)((v2 & 0xfffffffffffffffc) + 16);
                continue;
            }
        } else {
            v7 = a1->f0x8_32;
            if (v7 != 0) {
                if ((int32_t)a4->f0x28_32 < (int32_t)a4->f0x2c_32) {
                    v8 = a4->f0x30_8;
                    v9 = (void *)a4->f0x20_64;
                    v10 = v2 & 0xfffffffffffffffc;
                    v11 = (uint64_t)v7 << 5;
                    v12 = 0;
                    do {
                        v13 = a4->f0x28_32;
                        if (v13 >= (int32_t)a4->f0x2c_32) goto continue_b9;
                        v14 = (void *)(v10 + v12);
                        if ((uint8_t)sub_144e70f20(*(uint32_u *)(v14 + 12), v8) == 0) goto continue_b9;
                        v15 = *(uint128_t *)v14;
                        if ((~(uint8_t)movemask32x4(v_fcmp_uge32x4(*(uint128_t *)((void *)a4 + 16), v15) & v_fcmp_uge32x4(*(uint128_t *)(v14 + 16), *(uint128_u *)a4)) & 7) == 0) {
                            a4->f0x28_32 = v13 + 1;
                            *(uint32_u *)(v9 + ((int64_t)v13 << 2)) = (uint32_t)(v15 >> 96);
                        }
                    continue_b9:
                        v12 = v12 + 32;
                    } while (v11 != v12);
                }
            }
        }
        a1 = *(ptr_u *)(local_878 + ((int64_t)v1 << 3) + 48);
        v1 = v1 - 1;
    } while (a1 != NULL);
    return;
}
