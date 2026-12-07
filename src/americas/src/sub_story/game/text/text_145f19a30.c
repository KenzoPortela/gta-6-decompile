#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f19a30.h"
#include "americas/src/sub_story/game/renderer/renderer_144557280.h"

void sub_145f19a30(void *a1, int8_t a2, void *a3)
{
    uint128_t v1;
    v256_t v2;
    uint128_t local_28;
    uint128_t local_18;

    if (a2 < 0) {
        if ((a2 & 0x40) != 0) {
            v1 = *(uint128_t *)(a1 + 160);
            local_28 = *(uint128_t *)(a1 + 176);
            local_18 = v1;
            sub_1445574d0(a3, a1 + 16, &local_18, &local_28);
        } else {
            v2 = *(v256_u *)(a1 + 16);
            *(v256_u *)(a3 + 16) = *(v256_u *)(a1 + 32);
            *(v256_u *)a3 = v2;
        }
    } else {
        *(v256_u *)a3 = *(v256_u *)(a1 + 160);
        *(uint64_u *)(a3 + 32) = 0;
        *(uint64_u *)(a3 + 40) = 0x3f800000;
    }
    return;
}
