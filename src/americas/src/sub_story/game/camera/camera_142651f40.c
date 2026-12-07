#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142651f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142651fa0_0 *sub_142651f40(void)
{
    struct s_142651fa0_0 *v1;

    v1 = (struct s_142651fa0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_142651f80(v1);
    }
    return v1;
}

void sub_142651f70(uint64_t a1, struct s_142651fa0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142651f80(a2); return;
}

struct s_142651fa0_0 *sub_142651f80(struct s_142651fa0_0 *a1)
{
    sub_142651fa0(a1);
    return a1;
}

void sub_142651fa0(struct s_142651fa0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x5_32 = 0;
    a1->f0x9_8 = 0;
    return;
}
