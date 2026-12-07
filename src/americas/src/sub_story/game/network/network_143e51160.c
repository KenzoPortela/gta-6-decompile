#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e51160.h"
#include "americas/src/sub_story/game/physics/physics_141c67f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e511a0_0 *sub_143e51160(void)
{
    struct s_143e511a0_0 *v1;

    v1 = (struct s_143e511a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        sub_143e511a0(v1);
    }
    return v1;
}

void sub_143e51190(uint64_t a1, struct s_143e511a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e511a0(a2); return;
}

struct s_143e511a0_0 *sub_143e511a0(struct s_143e511a0_0 *a1)
{
    a1->f0x0_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 64) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 72) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 80) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 88) = 0;
    *(uint64_u *)((void *)a1 + 96) = 0;
    *(uint64_u *)((void *)a1 + 104) = 0x3f800000;
    a1->f0x80_32 = 0;
    *(uint128_t *)((void *)a1 + 112) = 0;
    return a1;
}
