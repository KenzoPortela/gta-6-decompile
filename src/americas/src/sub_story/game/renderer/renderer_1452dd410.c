#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_1404f4be0.h"

int32_t sub_1452dd410(struct s_1452dd410_0 *a1, void *a2)
{
    struct s_1452dd410_32 *v1;
    uint32_t v2, v6, v7;
    struct s_1452dd410_33 *v3;
    uint8_t v4;
    struct s_1452dd410_34 *v5;

    v1 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)a1->f0x30_8 << 3));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (struct s_1452dd410_33 *)a1->f0x28_64;
    *(uint32_u *)a2 = 0;
    if (v3 != NULL && v3->f0x138_8 == 27) {
        v4 = a1->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)a2 = (uint16_t)((int16_t (*)(FD_ANYARGS))sub_1404f4be0)(v7, 0);
        v2 = v3->f0x360_32;
    }
    return ((v2 << 4) & 0x1ffff0) | ((uint32_t)a1->f0x30_8 & 0xf);
}
