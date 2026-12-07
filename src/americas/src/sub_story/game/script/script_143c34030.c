#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c34030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140d9ec30.h"

int8_t sub_143c34030(void *a1, struct s_143c34030_1 *a2)
{
    uint8_t v1;
    struct s_143c34030_32 *v2;
    uint32_t v3;

    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    return sub_140d9ec30(a1, 680, (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000), *(uint32_u *)&g_14abbef40 - 1500, 0);
}
