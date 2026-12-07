#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dcae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_1456dcae0(struct s_1456dcae0_0 *a1, struct s_1456dcae0_1 *a2)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a1->f0x4_32 - 1;
    v2 = (void *)a1 + v1 * 112;
    v3 = v2 + 16;
    if (v3 != a2) {
        a2->f0x0_32 = *(uint32_u *)v3;
        *(uint128_u *)((void *)a2 + 8) = *(uint128_u *)(v2 + 24);
        a2->f0x18_64 = *(uint64_u *)(v2 + 40);
        *(uint128_t *)((void *)a2 + 32) = *(uint128_t *)(v2 + 48);
        a2->f0x2d_64 = *(uint64_u *)(v2 + 61);
        sub_1453c60b0((void *)a2 + 56, v2 + 72);
        a2->f0x50_64 = *(uint64_u *)(v2 + 96);
        a2->f0x60_64 = *(uint64_u *)(v2 + 112);
        v1 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v1;
    return;
}
