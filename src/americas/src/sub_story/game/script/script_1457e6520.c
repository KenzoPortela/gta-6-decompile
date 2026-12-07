#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457e6520.h"
#include "americas/src/sub_story/game/script/script_141972630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1457e6550_0 *sub_1457e6520(void)
{
    struct s_1457e6550_0 *v1;

    v1 = (struct s_1457e6550_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(352, 16);
    if (v1 != NULL) {
        sub_1457e6550(v1);
    }
    return v1;
}

struct s_1457e6550_0 *sub_1457e6550(struct s_1457e6550_0 *a1)
{
    sub_141972630(a1);
    sub_141972630((void *)a1 + 80);
    sub_141972630((void *)a1 + 160);
    sub_141972630((void *)a1 + 240);
    a1->f0x140_32 = 0;
    a1->f0x150_64 = 0;
    a1->f0x158_16 = 0;
    return a1;
}
