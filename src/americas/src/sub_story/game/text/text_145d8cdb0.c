#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145d8cdb0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"

struct s_145d8cdb0_0 *sub_145d8cdb0(struct s_145d8cdb0_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14ab444b0;
    v2 = *(uint32_u *)&g_14ab444ac - 1;
    v3 = v1 + v2 * 48;
    if (v3 != a1) {
        sub_140d957a0(a1);
        sub_14192d780(a1, v3);
        a1->f0x28_32 = *(uint32_u *)(v3 + 40);
        a1->f0x20_64 = *(uint64_u *)(v3 + 32);
        v2 = *(uint32_u *)&g_14ab444ac - 1;
        v1 = *(ptr_u *)&g_14ab444b0;
    }
    *(uint32_u *)&g_14ab444ac = v2;
    sub_140d95680(v1 + v2 * 48);
    return a1;
}
