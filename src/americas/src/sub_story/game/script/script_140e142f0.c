#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e142f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140e14390.h"

void sub_140e142f0(struct s_140e142f0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140e142f0_32 *v3;
    void *v6;
    uint128_t local_18;

    v1 = a1->f0x20_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            local_18 = *(uint128_t *)(v6 + (uint32_t)v2 * v3->f0x8_32 + 112);
            sub_140e14390(a2, &local_18);
            return;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)a1;
    return;
}
