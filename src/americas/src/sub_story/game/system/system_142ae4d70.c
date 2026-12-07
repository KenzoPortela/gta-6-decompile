#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142ae4d70.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ae4db0_0 *sub_142ae4d70(void)
{
    struct s_142ae4db0_0 *v1;

    v1 = (struct s_142ae4db0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_142ae4db0(v1);
    }
    return v1;
}

void sub_142ae4da0(uint64_t a1, struct s_142ae4db0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ae4db0(a2); return;
}

struct s_142ae4db0_0 *sub_142ae4db0(struct s_142ae4db0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x30_64 = 0;
    return a1;
}
