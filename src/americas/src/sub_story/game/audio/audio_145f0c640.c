#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0c640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d61750.h"

void sub_145f0c640(struct s_145f0c640_0 *a1, struct s_145f0c640_1 *a2)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = (void *)a1 + ((uint64_t)(a1->f0x4_32 - 1) << 7);
    v2 = v1 + 16;
    if (v2 != a2) {
        a2->f0x0_64 = *(uint64_u *)v2;
        a2->f0x8_64 = *(uint64_u *)(v1 + 24);
        a2->f0x10_64 = *(uint64_u *)(v1 + 32);
        a2->f0x18_64 = *(uint64_u *)(v1 + 40);
        a2->f0x20_64 = *(uint64_u *)(v1 + 48);
        a2->f0x28_64 = *(uint64_u *)(v1 + 56);
        *(uint128_t *)((void *)a2 + 48) = *(uint128_t *)(v1 + 64);
        *(uint128_t *)((void *)a2 + 64) = *(uint128_t *)(v1 + 80);
        a2->f0x50_8 = *(uint8_t *)(v1 + 96);
        a2->f0x51_8 = *(uint8_t *)(v1 + 97);
        a2->f0x52_8 = *(uint8_t *)(v1 + 98);
        a2->f0x53_8 = *(uint8_t *)(v1 + 99);
        a2->f0x54_32 = *(uint32_u *)(v1 + 100);
        a2->f0x58_32 = *(uint32_u *)(v1 + 104);
        *(v256_u *)((void *)a2 + 92) = *(v256_u *)(v1 + 108);
        a2->f0x7c_8 = *(uint8_t *)(v1 + 140);
    }
    v3 = atomic_add32((uint64_t)&a1->f0x4_32, 0xffffffff);
    return;
}
