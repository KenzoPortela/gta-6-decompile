#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454166a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"

uint64_t sub_1454166a0(void *a1, void *a2)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v3;
    struct s_1454166a0_32 *v5;
    void *v7;

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 == 0) {
        v2 = 0;
        *(uint64_u *)a2 = v2;
        return v2;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(a1 + (v3 << 2) + 40);
        if ((v4 & 0x3f8000) == 0x50000) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            v2 = 0;
            *(uint64_u *)a2 = v2;
            return v2;
        }
    }
    v5 = *(ptr_u *)&g_14ab7f6e0;
    v6 = v4 & 0x7fff;
    v7 = (void *)v5->f0x0_64;
    if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) == 0) {
        v2 = *(uint64_u *)(v7 + v6 * v5->f0x8_32);
        *(uint64_u *)a2 = v2;
        return v2;
    }
    v2 = 0;
    *(uint64_u *)a2 = v2;
    return v2;
}
