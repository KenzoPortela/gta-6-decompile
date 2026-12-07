#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555e9e0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/system/system_145121690.h"

void sub_14555e9e0(struct s_14555e9e0_0 *a1, struct s_14555e9e0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint16_t v1, v6;
    struct s_14555e9e0_32 *v2;
    uint32_t v3, v4, v5, v8, v12;
    uint8_t v7, v9, v11;
    uint64_t v10;
    uint8_t local_728[40];
    uint8_t local_700[20];

    v1 = a2->f0x0_16;
    v2 = (struct s_14555e9e0_32 *)a6;
    v3 = a5;
    v4 = ((uint32_t)v1 & 0xf) + a3;
    v5 = v3 + ((v1 >> 4) & 1);
    a1->f0x0_64 = v2->f0x20_64;
    v6 = v2->f0xe_16;
    if (((v6 != 256) & !((v6 >> 9) & 1)) == 0) {
        if ((uint8_t)(((v2->f0x10_8 >> 3) & 3) - 1) <= 1) {
            a1->f0x8_32 = 1;
            v7 = v2->f0x3f_8;
            if (v7 == 118 || v7 == 20) {
                v8 = a3;
                if (v3 != 0) {
                    v9 = 60;
                } else {
                    v9 = v7 == 20 ? (uint32_t)39 : 53;
                }
            } else {
                v8 = a3;
                v9 = v7;
            }
            sub_145121980(local_700, (void *)v2 + 56, v6, (v2->f0x10_8 >> 3) & 3, v5);
            v10 = (uint64_t)local_728 + (uint64_t)v8 * 112;
            a1->f0x28_32 = *(uint32_u *)(v10 + 124);
            a1->f0x10_64 = a4 * *(uint32_u *)&local_700[16] + *(uint32_u *)(v10 + 104);
            a1->f0x18_32 = v9;
            v11 = (uint8_t)v4 & 0x1f;
            a1->f0x1c_32 = lshr32((uint32_t)v2->f0x38_16, v11);
            a1->f0x20_32 = lshr32((uint32_t)v2->f0x3a_16, v11);
            a1->f0x24_32 = v2->f0x3e_8 == 3 ? (uint32_t)v2->f0x3c_16 : 1;
            return;
        }
    }
    a1->f0x8_32 = 0;
    v12 = a2->f0x4_16;
    a1->f0x10_32 = (v12 >> 12) * (v5 * (v12 & 0xfff) + (((uint32_t)v1 >> 5) + a4)) + v4;
    return;
}
