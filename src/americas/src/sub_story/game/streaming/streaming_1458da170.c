#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458da170.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1458da1a0_0 *sub_1458da170(void)
{
    struct s_1458da1a0_0 *v1;

    v1 = (struct s_1458da1a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1458da1a0(v1);
    }
    return v1;
}

struct s_1458da1a0_0 *sub_1458da1a0(struct s_1458da1a0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0xc3c99c43dcccccd;
    *(uint64_u *)((void *)a1 + 24) = 0;
    return a1;
}
