#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439c1960.h"
#include "americas/src/sub_story/game/peds/peds_140bb2b10.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/physics/physics_142bc3700.h"

void sub_1439c1960(uint32_t a1, void *a2, uint8_t a3, void *a4)
{
    uint16_t v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_1439c1960_32 *v5;

    *(uint64_u *)a4 = 0;
    if (a1 == 0) {
        return;
    }
    v1 = *(uint16_u *)&g_149099748;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149099740;
    v3 = *(uint32_u *)a2;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + (v4 << 3));
        if (v5 == NULL || v5->f0x6c_32 != a1) goto continue_1439c19aa;
        if (*(uint32_u *)(v5->f0x70_64 + 72) != v3) goto continue_1439c19aa;
        if (v5->f0x80_8 != a3) goto continue_1439c19aa;
        if (v5->f0x68_32 != 2) break;
        if ((uint8_t)sub_140bb2b10(v5) == 0) break;
        *(uint64_u *)a4 = sub_142bc3700(*(uint32_u *)(v5->f0x70_64 + ((uint64_t)(a3 ^ 1) << 3) + 4));
        break;
    continue_1439c19aa:
        v4 = v4 + 1;
    } while (v1 != v4);
    return;
}
