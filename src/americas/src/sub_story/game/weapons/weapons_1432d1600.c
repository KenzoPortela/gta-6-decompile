#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d1600.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1432d1640_0 *sub_1432d1600(void)
{
    struct s_1432d1640_0 *v1;

    v1 = (struct s_1432d1640_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_1432d1640(v1);
    }
    return v1;
}

void sub_1432d1630(uint64_t a1, struct s_1432d1640_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432d1640(a2); return;
}

struct s_1432d1640_0 *sub_1432d1640(struct s_1432d1640_0 *a1)
{
    a1->f0x0_64 = 0xbbe2b9fd2a13d29a;
    a1->f0x8_32 = 0xe4df46d5;
    return a1;
}
