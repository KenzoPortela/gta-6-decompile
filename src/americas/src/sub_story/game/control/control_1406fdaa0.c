#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406fdaa0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_1406fdb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1406fdad0_0 *sub_1406fdaa0(void)
{
    struct s_1406fdad0_0 *v1;

    v1 = (struct s_1406fdad0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_1406fdad0(v1);
    }
    return v1;
}

struct s_1406fdad0_0 *sub_1406fdad0(struct s_1406fdad0_0 *a1)
{
    sub_1406fdb00(a1);
    a1->f0x58_32 = 0;
    a1->f0x50_32 = 0;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    return a1;
}
