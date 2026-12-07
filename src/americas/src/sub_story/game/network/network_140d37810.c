#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d37810.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_141d275c0.h"
#include "americas/src/sub_story/game/control/control_145283330.h"

void *sub_140d37810(void *a1, void *a2, void *a3)
{
    return (void *)sub_140d37840(a1 + 8, a2, &g_14678d1bb, a3, 50);
}

uint64_t sub_140d37840(struct s_145283330_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_141d275c0_0 *v2;

    v1 = a5;
    v2 = (struct s_141d275c0_0 *)sub_145283330(a1, a2);
    if (v2 != NULL) {
        a3 = sub_141d275c0(v2, a4, v1, 0, 0);
    }
    return a3;
}
