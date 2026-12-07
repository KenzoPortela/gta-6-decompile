#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14224a860_0 *sub_14224a7e0(void)
{
    struct s_14224a860_0 *v1;

    v1 = (struct s_14224a860_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        sub_14224a860(v1);
    }
    return v1;
}

void sub_14224a810(uint64_t a1, struct s_14224a860_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14224a860(a2); return;
}

void sub_14224a820(uint64_t a1, struct s_14224a820_1 *a2)
{
    uint64_t v1, v2;

    if (a2->f0x3c_32 != 0) {
        v1 = a2->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x2a_16 != 0) {
        v2 = a2->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct s_14224a860_0 *sub_14224a860(struct s_14224a860_0 *a1)
{
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 13) = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    return a1;
}
