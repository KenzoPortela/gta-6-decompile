#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14172b050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14172b080_0 *sub_14172b050(void)
{
    struct s_14172b080_0 *v1;

    v1 = (struct s_14172b080_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        sub_14172b080(v1);
    }
    return v1;
}

struct s_14172b080_0 *sub_14172b080(struct s_14172b080_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0xffffffff00000000;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    return a1;
}
