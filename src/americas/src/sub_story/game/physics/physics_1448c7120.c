#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448c7120.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_1448c71b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1448c7160_0 *sub_1448c7120(void)
{
    struct s_1448c7160_0 *v1;

    v1 = (struct s_1448c7160_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        sub_1448c7160(v1);
    }
    return v1;
}

void sub_1448c7150(uint64_t a1, struct s_1448c7160_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1448c7160(a2); return;
}

struct s_1448c7160_0 *sub_1448c7160(struct s_1448c7160_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    a1->f0x10_32 = 0;
    sub_1448c71b0((void *)a1 + 20);
    *(uint128_u *)((void *)a1 + 36) = 0;
    a1->f0x38_64 = 0;
    a1->f0x3e_64 = 0;
    a1->f0x46_16 = 257;
    return a1;
}
