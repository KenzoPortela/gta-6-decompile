#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"

int8_t sub_140d8aa30(struct s_140d8aa30_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v9;
    uint64_t v2, v4, v10, v11;
    struct s_140d8aa30_32 *v5;
    uint32_t v6;
    uint8_t v7, v8;
    uint8_t local_108[264];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    for (;;) {
        if (v3 == 0) break;
        v5 = *(ptr_u *)(local_108 + ((int64_t)v3 << 3) - 8);
        v6 = v5->f0xd0_32;
        if ((v6 & 0x7ff) == 355) {
            v7 = (v6 & 0x1fc0000) == 0x100000;
            if ((v7 & a2) != 0) {
                v8 = (v5->f0x2d2_8 & 2) >> 1;
            } else {
                v8 = v7;
            }
            return v8;
        }
        v9 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v9 < 1) continue;
        v10 = (int64_t)v9 + 1;
        do {
            v11 = *(uint64_u *)((void *)v5 + (v10 << 3) + 16);
            if (v11 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v11;
                v3 = v3 + 1;
            }
            v10 = v10 - 1;
        } while (v10 > 1);
    }
    return 0;
}
