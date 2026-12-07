#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5cb50.h"
#include "americas/src/sub_story/game/control/control_140be1380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142e5cb90_0 *sub_142e5cb50(void)
{
    struct s_142e5cb90_0 *v1;

    v1 = (struct s_142e5cb90_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_142e5cb90(v1);
    }
    return v1;
}

void sub_142e5cb80(uint64_t a1, struct s_142e5cb90_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142e5cb90(a2); return;
}

struct s_142e5cb90_0 *sub_142e5cb90(struct s_142e5cb90_0 *a1)
{
    a1->f0x0_16 = 1;
    a1->f0x4_32 = 0x3f800000;
    return a1;
}
