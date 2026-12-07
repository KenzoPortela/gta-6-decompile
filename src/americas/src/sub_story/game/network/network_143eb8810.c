#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb8810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1420a0320.h"

void sub_143eb8810(struct s_1420a0320_0 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_1420a0320(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a2 == 0 ? v1 + 5216 : v1 + 5600);
    VCALL(v2, 1)(v2); return;
}
