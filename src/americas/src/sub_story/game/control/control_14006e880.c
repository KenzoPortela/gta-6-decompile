#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14006e880.h"
#include "americas/src/sub_story/game/peds/peds_1437e5f10.h"

void sub_14006e880(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v7;
    void *v4;
    v256_t v6;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a2;
    sub_1437e5f10(a1 + 136, local_30, &local_34);
    v1 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v2 = v1 >> 4;
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_30;
    } else {
        v4 = *(ptr_u *)local_30;
        v5 = v1 & 0xf;
        v2 = v1 >> 4;
        *(uint32_u *)(v4 + v2 * 1040 + (v5 << 6) + 16) = a2;
        v3 = v5;
    }
    v6 = *(v256_u *)a3;
    v7 = (v3 << 6) + (v2 * 1040 + (uint64_t)v4);
    *(v256_u *)(v7 + 48) = *(v256_u *)(a3 + 16);
    *(v256_u *)(v7 + 32) = v6;
    return;
}
