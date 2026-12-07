#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144618ee0.h"
#include "americas/src/sub_story/game/animation/animation_1446164c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144618f30_0 *sub_144618ee0(void)
{
    struct s_144618f30_0 *v1;

    v1 = (struct s_144618f30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        sub_144618f30(v1);
    }
    return v1;
}

void sub_144618f10(uint64_t a1, struct s_144618f30_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144618f30(a2); return;
}

void sub_144618f20(uint64_t a1, struct s_1446164c0_0 *a2)
{
    sub_1446164c0(a2); return;
}

struct s_144618f30_0 *sub_144618f30(struct s_144618f30_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_16 = 0;
    *(uint128_u *)((void *)a1 + 20) = 0;
    a1->f0x23_32 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_8 = 1;
    *(uint64_u *)((void *)a1 + 80) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 88) = 0x3f8000003f800000;
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    return a1;
}
