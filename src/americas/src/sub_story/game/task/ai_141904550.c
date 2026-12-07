#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141904550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141904580_0 *sub_141904550(void)
{
    struct s_141904580_0 *v1;

    v1 = (struct s_141904580_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 4);
    if (v1 != NULL) {
        sub_141904580(v1);
    }
    return v1;
}

struct s_141904580_0 *sub_141904580(struct s_141904580_0 *a1)
{
    a1->f0x0_64 = 0x3b00000000;
    a1->f0x8_32 = 0;
    a1->f0xc_64 = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 20) = 0x576114cfbf800000;
    *(uint64_u *)((void *)a1 + 28) = 0xffffffffffffffff;
    a1->f0x24_8 = 0;
    return a1;
}
