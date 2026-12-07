#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144619a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144619ac0_0 *sub_144619a80(void)
{
    struct s_144619ac0_0 *v1;

    v1 = (struct s_144619ac0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_144619ac0(v1);
    }
    return v1;
}

void sub_144619ab0(uint64_t a1, struct s_144619ac0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144619ac0(a2); return;
}

struct s_144619ac0_0 *sub_144619ac0(struct s_144619ac0_0 *a1)
{
    a1->f0x0_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0x424d3333;
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x50_64 = 0x10001000003e8;
    a1->f0x58_8 = 0;
    return a1;
}
