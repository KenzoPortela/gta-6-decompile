#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c17e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1432c1820_0 *sub_1432c17e0(void)
{
    struct s_1432c1820_0 *v1;

    v1 = (struct s_1432c1820_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_1432c1820(v1);
    }
    return v1;
}

void sub_1432c1810(uint64_t a1, struct s_1432c1820_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432c1820(a2); return;
}

struct s_1432c1820_0 *sub_1432c1820(struct s_1432c1820_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0xc_64 = 3;
    a1->f0x14_32 = 1;
    a1->f0x4_64 = 0x400000003f400000;
    return a1;
}
