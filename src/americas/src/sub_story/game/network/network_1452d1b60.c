#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d1b60.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/network/network_1404d39f0.h"
#include "americas/src/sub_story/game/network/network_1452d1b50.h"

void sub_1452d1b60(struct s_1452d1b60_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(a1->f0x20_64 + (uint64_t)a3 * 272 + 104);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)v1;
    }
    sub_1452d1b50(a2, sub_1404d39f0(a1->f0x2bc_32, a1->f0x2c0_64, v2, 1)); return;
}
