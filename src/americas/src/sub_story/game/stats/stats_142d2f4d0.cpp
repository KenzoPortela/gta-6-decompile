#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142d2f4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"

void sub_142d2f4d0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142d2f4d0_32 *v2;
    void *v6, *v7;
    uint128_t local_18;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        v5 = v4 & 0x7fe0000;
        if (v5 == (v1 & 0xfffe0000)) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
                local_18 = *(uint128_t *)(((char *)(a1)) + 16);
                ((struct class_1462f7170 *)((struct class_1462f7170 *)v7))->vf76(&local_18, 0.0, ((uint64_t)v5 & 0xffffffffffffff00) | 1, 1, 0, 1, 0, 0, 0, 1);
            }
        }
    }
    return;
}
