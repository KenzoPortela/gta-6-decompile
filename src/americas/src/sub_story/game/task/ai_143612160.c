#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143612160.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1436121a0_0 *sub_143612160(void)
{
    struct s_1436121a0_0 *v1;

    v1 = (struct s_1436121a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        sub_1436121a0(v1);
    }
    return v1;
}

void sub_143612190(uint64_t a1, struct s_1436121a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1436121a0(a2); return;
}

struct s_1436121a0_0 *sub_1436121a0(struct s_1436121a0_0 *a1)
{
    a1->f0x8_32 = 0;
    *(uint64_u *)((void *)a1 + 12) = 0x3f800000be19999a;
    *(uint64_u *)((void *)a1 + 20) = 0x3f000000;
    a1->f0x0_64 = 0xe273e725;
    return a1;
}
