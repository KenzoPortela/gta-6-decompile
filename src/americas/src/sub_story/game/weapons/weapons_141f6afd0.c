#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6afd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b0d00 *sub_141f6afd0(void)
{
    struct class_1461b0d00 *v1;

    v1 = (struct class_1461b0d00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(264, 8);
    if (v1 != NULL) {
        v1->f0xf0_32 = 0;
        v1->f0xf4_8 = 0;
        *(v256_u *)((void *)v1 + 184) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 56) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 88) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 120) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 152) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 204) = v256(0, 0, 0, 0);
        *(uint128_u *)((void *)v1 + 248) = 0;
        v1->vt = (void *)&g_1461b0d00;
        v1->f0x8_64 = (uint64_t)&g_1461b0d48;
        v1->f0x10_64 = (uint64_t)&g_1461b0d58;
    }
    return v1;
}
