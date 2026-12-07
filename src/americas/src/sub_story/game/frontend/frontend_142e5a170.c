#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5a170.h"
#include "americas/src/sub_story/game/network/network_14149b460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142e5a1b0_0 *sub_142e5a170(void)
{
    struct s_142e5a1b0_0 *v1;

    v1 = (struct s_142e5a1b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        sub_142e5a1b0(v1);
    }
    return v1;
}

void sub_142e5a1a0(uint64_t a1, struct s_142e5a1b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142e5a1b0(a2); return;
}

struct s_142e5a1b0_0 *sub_142e5a1b0(struct s_142e5a1b0_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0xbf31ab4bbac49ba6;
    *(uint64_u *)((void *)a1 + 24) = 0xbac49ba600000000;
    a1->f0x20_32 = 0;
    return a1;
}
