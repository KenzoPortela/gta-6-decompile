#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436f7510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

void sub_1436f7510(struct s_1436f7510_0 *a1, uint8_t a2, uint8_t a3, void *a4)
{
    uint32_t v1, v3;
    struct s_1436f7510_32 *v2;

    a1->f0x980_8 = a2;
    a1->f0x981_8 = a3;
    if (a4 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = (uint32_t)(((uint64_t)a4 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x984_32 = v1;
    return;
}
