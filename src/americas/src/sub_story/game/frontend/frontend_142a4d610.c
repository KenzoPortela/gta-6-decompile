#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d610.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/network/network_142a4d690.h"
#include "americas/src/sub_story/game/network/network_142a4d710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145ec0480.h"

struct s_142a4d650_0 *sub_142a4d610(void)
{
    struct s_142a4d650_0 *v1;

    v1 = (struct s_142a4d650_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 4);
    if (v1 != NULL) {
        sub_142a4d650(v1);
    }
    return v1;
}

void sub_142a4d640(uint64_t a1, struct s_142a4d650_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142a4d650(a2); return;
}

struct s_142a4d650_0 *sub_142a4d650(struct s_142a4d650_0 *a1)
{
    sub_145ec0480(a1);
    sub_142a4d690((void *)a1 + 4);
    sub_142a4d710((void *)a1 + 92);
    *(uint64_u *)((void *)a1 + 100) = 0x4248000040600000;
    *(uint64_u *)((void *)a1 + 108) = 0x4348000042480000;
    a1->f0x74_32 = 0x42c80000;
    return a1;
}
