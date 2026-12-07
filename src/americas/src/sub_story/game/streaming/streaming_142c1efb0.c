#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1efb0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142c1eff0_0 *sub_142c1efb0(void)
{
    struct s_142c1eff0_0 *v1;

    v1 = (struct s_142c1eff0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        sub_142c1eff0(v1);
    }
    return v1;
}

void sub_142c1efe0(uint64_t a1, struct s_142c1eff0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142c1eff0(a2); return;
}

struct s_142c1eff0_0 *sub_142c1eff0(struct s_142c1eff0_0 *a1)
{
    *(uint64_u *)a1 = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 8) = 0xbf800000bf800000;
    a1->f0x10_64 = 0xbf800000bf800000;
    a1->f0x18_32 = 0xbf800000;
    return a1;
}
