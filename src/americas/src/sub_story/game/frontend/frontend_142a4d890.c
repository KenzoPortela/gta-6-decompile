#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d890.h"
#include "americas/src/sub_story/game/task/ai_141aba0c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142a4d890_16 *sub_142a4d890(void)
{
    struct s_142a4d890_16 *v1;

    v1 = (struct s_142a4d890_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->f0x98_32 = 0x3fffff;
        sub_141aba0f0(v1);
    }
    return v1;
}
