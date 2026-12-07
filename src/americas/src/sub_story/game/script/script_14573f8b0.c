#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573f8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_14573f7f0.h"

void sub_14573f8b0(struct s_14573f8b0_0 *a1, struct s_14573f8b0_1 *a2)
{
    uint32_t v1, v7;
    void *v2, *v3, *v5, *v6, *v8, *v10;
    v256_t v4;
    uint64_t v9;

    v1 = a1->f0x4_32;
    a1->f0x4_32 = v1 + 1;
    v2 = (void *)a1 + (uint64_t)v1 * 120;
    v3 = v2 + 96;
    *(uint128_u *)(v2 + 8) = 0;
    *(uint32_u *)(v2 + 24) = a2->f0x10_32;
    *(uint32_u *)(v2 + 28) = a2->f0x14_32;
    v4 = *(v256_u *)((void *)a2 + 40);
    *(v256_u *)(v2 + 32) = *(v256_u *)((void *)a2 + 24);
    *(v256_u *)(v2 + 48) = v4;
    v5 = v2 + 88;
    *(ptr_u *)v5 = v3;
    v6 = v2 + 80;
    *(uint64_u *)v6 = 3;
    v7 = a2->f0x4c_32;
    if (v7 == 0) {
        *(uint8_t *)(v2 + 120) = a2->f0x70_8;
        return;
    }
    v8 = (void *)a2->f0x50_64;
    v9 = (uint64_t)v7 << 3;
    if (v7 > 3) {
        v10 = (void *)sub_144d9c140(8, v9);
        if (v10 == NULL) {
            v10 = v3;
        }
        *(ptr_u *)v5 = v10;
        *(uint32_u *)v6 = v7;
        memcpy(v10, v8, v9);
    } else {
        if (v7 == 1) {
            *(uint64_u *)v3 = *(uint64_u *)v8;
            *(uint32_u *)(v2 + 84) = v7;
            *(uint8_t *)(v2 + 120) = a2->f0x70_8;
            return;
        }
        memcpy(v3, v8, v9);
    }
    *(uint32_u *)(v2 + 84) = v7;
    *(uint8_t *)(v2 + 120) = a2->f0x70_8;
    return;
}
