#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a91ad0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145a91ad0(struct s_145a91ad0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7;
    void *v6;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_145a91b60(a1, a2);
        v2 = a1->f0x4_32;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = v2;
    v4 = a2;
    v5 = (v3 << 5) + (v3 << 7);
    v6 = (void *)(a1->f0x8_64 + v5);
    v7 = (v4 << 5) + (v4 << 7) - v5;
    do {
        if (v6 != NULL) {
            *(v256_u *)(v6 + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(v6 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v6 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v6 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v6 = v256(0, 0, 0, 0);
        }
        v6 = v6 + 160;
        v7 = v7 - 160;
    } while (v7 != 0);
    a1->f0x4_32 = a2;
    return;
}

void sub_145a91b60(struct s_145a91b60_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a2;
    v2 = (void *)sub_144d9c140(16, (v1 << 5) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, a1->f0x8_64, ((uint64_t)v3 << 5) + ((uint64_t)v3 << 7));
    }
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
