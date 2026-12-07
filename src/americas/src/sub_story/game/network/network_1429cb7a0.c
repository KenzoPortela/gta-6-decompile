#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429cb7a0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1429cb7e0_0 *sub_1429cb7a0(void)
{
    struct s_1429cb7e0_0 *v1;

    v1 = (struct s_1429cb7e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_1429cb7e0(v1);
    }
    return v1;
}

void sub_1429cb7d0(uint64_t a1, struct s_1429cb7e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1429cb7e0(a2); return;
}

struct s_1429cb7e0_0 *sub_1429cb7e0(struct s_1429cb7e0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    a1->f0x8_32 = 0;
    return a1;
}
