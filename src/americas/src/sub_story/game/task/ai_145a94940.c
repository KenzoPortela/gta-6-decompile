#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a94940.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418343e0.h"
#include "americas/src/sub_story/game/task/ai_141d12a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_145a94940(void)
{
    sub_145a94950();
    return 1;
}

void sub_145a94950(void)
{
    struct s_145a94990_0 *v1;

    v1 = (struct s_145a94990_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        sub_145a94990(v1);
    }
    *(ptr_u *)&g_14a02d000 = v1;
    return;
}

struct s_145a94990_0 *sub_145a94990(struct s_145a94990_0 *a1)
{
    a1->f0x0_64 = 0;
    sub_141834470((void *)a1 + 8);
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x30_32 = 0x80000000;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x48_32 = 0x1ffff;
    a1->f0x4c_8 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_8 = 1;
    a1->f0x5c_32 = 0xffffffff;
    sub_141d12a90(a1);
    return a1;
}
