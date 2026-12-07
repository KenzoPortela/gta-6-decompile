#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5a930.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142e5a970_0 *sub_142e5a930(void)
{
    struct s_142e5a970_0 *v1;

    v1 = (struct s_142e5a970_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        sub_142e5a970(v1);
    }
    return v1;
}

void sub_142e5a960(uint64_t a1, struct s_142e5a970_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142e5a970(a2); return;
}

struct s_142e5a970_0 *sub_142e5a970(struct s_142e5a970_0 *a1)
{
    a1->f0x0_8 = 0;
    sub_140c3f6a0((void *)a1 + 1);
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    return a1;
}
