#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144985e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144985eb0_0 *sub_144985e70(void)
{
    struct s_144985eb0_0 *v1;

    v1 = (struct s_144985eb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(220, 4);
    if (v1 != NULL) {
        sub_144985eb0(v1);
    }
    return v1;
}

void sub_144985ea0(uint64_t a1, struct s_144985eb0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144985eb0(a2); return;
}

struct s_144985eb0_0 *sub_144985eb0(struct s_144985eb0_0 *a1)
{
    v256_t v1;

    *(v256_u *)a1 = *(v256_t *)&g_146182b00;
    v1 = *(v256_t *)&g_146182b60;
    *(v256_u *)((void *)a1 + 32) = *(v256_t *)&g_146182b20;
    *(uint64_u *)((void *)a1 + 64) = 0x3e8000003e4ccccd;
    *(uint64_u *)((void *)a1 + 72) = 0x3df5c28f3dcccccd;
    a1->f0x50_64 = 0x3fe666663fd9999a;
    a1->f0x58_32 = 0x40400000;
    *(v256_u *)((void *)a1 + 176) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 188) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 92) = v1;
    *(uint64_u *)((void *)a1 + 124) = 0xa891bd0e077d9fb9;
    *(uint64_u *)((void *)a1 + 132) = 0xe020c1e77116b6c1;
    a1->f0x8c_32 = 0x5577ab18;
    return a1;
}
