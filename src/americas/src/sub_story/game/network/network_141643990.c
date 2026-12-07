#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141643990.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141643990(struct s_141643990_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v8;
    void *v2, *v4;
    struct s_141643a30_0 *v7;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 4) + (v1 << 6);
    v4 = (void *)sub_144d9c140(16, v3);
    v5 = a3;
    v6 = (v5 << 4) + (v5 << 6);
    memcpy(v4, v2, v6);
    if (a3 != a2) {
        v7 = v4 + v6;
        v8 = v3 - v6;
        do {
            if (v7 != NULL) {
                sub_141643a30(v7);
            }
            v7 = (void *)v7 + 80;
            v8 = v8 - 80;
        } while (v8 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}

struct s_141643a30_0 *sub_141643a30(struct s_141643a30_0 *a1)
{
    a1->f0x28_32 = 0;
    sub_141643a50(a1);
    return a1;
}

void sub_141643a50(struct s_141643a50_0 *a1)
{
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0xbf800000;
    a1->f0x44_16 = 256;
    *(uint128_u *)((void *)a1 + 52) = 0;
    a1->f0x46_32 = 0;
    a1->f0x4a_8 = 0;
    return;
}
