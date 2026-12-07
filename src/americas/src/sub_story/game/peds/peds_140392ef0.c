#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/network/network_14522f4d0.h"

void sub_140392ef0(struct s_140392f60_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    v256_t v3;
    void *v4;

    v1 = sub_14522f4d0(a1, (uint32_t)a2, 0xffffffff);
    v2 = (uint32_t)a2;
    *(uint32_u *)((void *)a1 + (v2 << 2) + 724) = 0xffffffff;
    v3 = *(v256_u *)((void *)a1 + 56);
    v4 = (void *)a1 + v2 * 52;
    *(v256_u *)(v4 + 568) = *(v256_u *)((void *)a1 + 36);
    *(v256_u *)(v4 + 588) = v3;
    if ((uint8_t)v1 == 0) {
        return;
    }
    sub_140392f60(a1); return;
}

int32_t sub_140392f60(struct s_140392f60_0 *a1)
{
    int32_t v1, v2;
    bool v3;
    uint32_t v4;

    v1 = a1->f0x2d4_32;
    v2 = a1->f0x2d8_32;
    v3 = v2 > v1;
    v4 = (int32_t)a1->f0x2dc_32 <= (v3 ? v2 : v1) ? (uint32_t)v3 : 2;
    a1->f0x2e0_32 = v4;
    return v4;
}
