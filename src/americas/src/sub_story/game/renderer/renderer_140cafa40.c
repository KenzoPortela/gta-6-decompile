#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cafa40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_140cafa70_0 *sub_140cafa40(void)
{
    struct s_140cafa70_0 *v1;

    v1 = (struct s_140cafa70_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        sub_140cafa70(v1);
    }
    return v1;
}

struct s_140cafa70_0 *sub_140cafa70(struct s_140cafa70_0 *a1)
{
    a1->f0x18_32 = 0;
    a1->f0x24_16 = 0;
    a1->f0x28_32 = 0;
    a1->f0x84_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0xe_64 = 0;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 144) = 0;
    a1->f0xa0_64 = 0;
    return a1;
}
