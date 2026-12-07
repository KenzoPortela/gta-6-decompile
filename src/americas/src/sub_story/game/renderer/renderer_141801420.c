#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141801420.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141801450_0 *sub_141801420(void)
{
    struct s_141801450_0 *v1;

    v1 = (struct s_141801450_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_141801450(v1);
    }
    return v1;
}

struct s_141801450_0 *sub_141801450(struct s_141801450_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return a1;
}
