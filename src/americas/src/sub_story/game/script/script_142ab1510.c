#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ab1510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"

void sub_142ab1510(struct s_142ab1510_0 *a1, void *a2)
{
    void *v1, *v2, *v3;
    v256_t v4;
    uint32_t v5, v6;

    v1 = (void *)a1 + 16;
    v2 = (void *)a1 + (uint64_t)(a1->f0x4_32 - 1) * 112;
    v3 = v2 + 16;
    if (v3 != a2) {
        *(uint32_u *)a2 = *(uint32_u *)v3;
        *(uint128_t *)(a2 + 16) = *(uint128_t *)(v2 + 32);
        sub_14047eb00(a2 + 32, v2 + 48);
        v4 = *(v256_u *)(v2 + 93);
        *(v256_u *)(a2 + 48) = *(v256_u *)(v2 + 64);
        *(v256_u *)(a2 + 77) = v4;
    }
    v5 = atomic_add32((uint64_t)&a1->f0x4_32, 0xffffffff);
    v6 = v5 - 1;
    sub_1403c9020(v1 + (uint64_t)v6 * 112 + 32);
    return;
}
