#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1449788e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void sub_1449788e0(struct s_1449788e0_0 *a1)
{
    uint32_t v1;
    struct s_1449788e0_32 *v2, *v4, *v6, *v8;
    void *v3;
    uint64_t v5;
    uint128_t v7;

    v1 = a1->f0x4_32;
    v2 = ((struct s_1449788e0_32 *)(((char *)((void *)a1)) + 16));
    if (v1 != 0) {
        v3 = ((char *)((void *)a1)) + 88;
        v4 = (struct s_1449788e0_32 *)a1->f0x8_64;
        v5 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        do {
            v6 = ((struct s_1449788e0_32 *)(((char *)((void *)v4)) + 80));
            ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v3 - 72)))->ctor(((struct s_14169f970_2 *)(v4)));
            v7 = *(uint128_u *)(((char *)((void *)v4)) + 44);
            *(uint128_u *)(((char *)(v3)) - 40) = *(uint128_u *)(((char *)((void *)v4)) + 32);
            *(uint128_u *)(((char *)(v3)) - 28) = v7;
            sub_144df8490(((char *)(v3)) - 12, v4->f0x3c_32);
            *(uint32_u *)(((char *)(v3)) - 8) = v4->f0x40_32;
            *(uint8_t *)(((char *)(v3)) - 4) = v4->f0x44_8;
            *(uint64_u *)v3 = v4->f0x48_64;
            v3 = ((char *)(v3)) + 80;
            v4 = v6;
            v5 = v5 - 80;
        } while (v5 != 0);
    }
    v8 = (struct s_1449788e0_32 *)a1->f0x8_64;
    if (((v8 == NULL) | (v2 == v8)) == 0) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = 6;
    return;
}
