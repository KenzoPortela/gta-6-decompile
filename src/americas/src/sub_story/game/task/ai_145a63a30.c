#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a63a30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145a63a60_0 *sub_145a63a30(void)
{
    struct s_145a63a60_0 *v1;

    v1 = (struct s_145a63a60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_145a63a60(v1);
    }
    return v1;
}

struct s_145a63a60_0 *sub_145a63a60(struct s_145a63a60_0 *a1)
{
    a1->f0x0_64 = 0x40800000;
    a1->f0x8_32 = 0;
    return a1;
}
