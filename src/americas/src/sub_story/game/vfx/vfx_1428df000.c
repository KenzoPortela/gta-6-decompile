#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1428df000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af39a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_145836e90.h"

struct s_145836f30_0 *sub_1428df000(void)
{
    struct s_145836f30_0 *v1;

    v1 = (struct s_145836f30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(100, 4);
    if (v1 != NULL) {
        sub_1428df040(v1);
    }
    return v1;
}

void sub_1428df030(uint64_t a1, struct s_145836f30_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1428df040(a2); return;
}

struct s_145836f30_0 *sub_1428df040(struct s_145836f30_0 *a1)
{
    sub_141af39a0((void *)a1 + 36);
    sub_141af39a0((void *)a1 + 68);
    sub_145836f30(a1);
    return a1;
}
