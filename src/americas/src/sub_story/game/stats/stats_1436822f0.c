#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1436822f0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143682330_0 *sub_1436822f0(void)
{
    struct s_143682330_0 *v1;

    v1 = (struct s_143682330_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_143682330(v1);
    }
    return v1;
}

void sub_143682320(uint64_t a1, struct s_143682330_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143682330(a2); return;
}

struct s_143682330_0 *sub_143682330(struct s_143682330_0 *a1)
{
    a1->f0x0_64 = 0x461e92af00000000;
    a1->f0x8_32 = 0xdbe0ee64;
    return a1;
}
