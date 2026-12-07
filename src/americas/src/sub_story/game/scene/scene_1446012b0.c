#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1446012b0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1446012f0_0 *sub_1446012b0(void)
{
    struct s_1446012f0_0 *v1;

    v1 = (struct s_1446012f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_1446012f0(v1);
    }
    return v1;
}

void sub_1446012e0(uint64_t a1, struct s_1446012f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1446012f0(a2); return;
}

struct s_1446012f0_0 *sub_1446012f0(struct s_1446012f0_0 *a1)
{
    a1->f0x0_64 = 1000;
    a1->f0x8_8 = 0;
    return a1;
}
