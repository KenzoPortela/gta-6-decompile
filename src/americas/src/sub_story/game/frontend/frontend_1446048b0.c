#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1446048b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1446048f0_0 *sub_1446048b0(void)
{
    struct s_1446048f0_0 *v1;

    v1 = (struct s_1446048f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_1446048f0(v1);
    }
    return v1;
}

void sub_1446048e0(uint64_t a1, struct s_1446048f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1446048f0(a2); return;
}

struct s_1446048f0_0 *sub_1446048f0(struct s_1446048f0_0 *a1)
{
    a1->f0x0_64 = 0x40490fd400000000;
    a1->f0x8_64 = 0x42480000;
    a1->f0xf_32 = 0;
    a1->f0x13_8 = 1;
    return a1;
}
