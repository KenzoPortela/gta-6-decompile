#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efebf0.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"

void sub_145efebf0(struct s_145efebf0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_143e47220)(a1, (v1 > 1 ? v2 : 1) + v1, v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    if (v4 != NULL) {
        v5 = v4 + (uint64_t)(uint32_t)v3 * 48;
        *(v256_u *)(v5 + 8) = v256(0, 0, 0, 0);
        *(uint8_t *)(v5 + 40) = 0;
        *(ptr_u *)v5 = (void *)&g_14655bc60;
    }
    return;
}
