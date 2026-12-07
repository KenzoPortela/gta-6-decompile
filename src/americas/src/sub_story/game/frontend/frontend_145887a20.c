#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145887a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c17e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145887a50_0 *sub_145887a20(void)
{
    struct s_145887a50_0 *v1;

    v1 = (struct s_145887a50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_145887a50(v1);
    }
    return v1;
}

struct s_145887a50_0 *sub_145887a50(struct s_145887a50_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_64 = 0xbf800000bf800000;
    a1->f0xc_64 = 0xffffffff00000000;
    a1->f0x14_32 = 0xfffffff;
    *(uint128_u *)((void *)a1 + 24) = 0;
    return a1;
}
