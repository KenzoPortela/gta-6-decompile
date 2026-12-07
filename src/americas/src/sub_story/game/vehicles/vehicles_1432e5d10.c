#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e5d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1432e5d50_0 *sub_1432e5d10(void)
{
    struct s_1432e5d50_0 *v1;

    v1 = (struct s_1432e5d50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_1432e5d50(v1);
    }
    return v1;
}

void sub_1432e5d40(uint64_t a1, struct s_1432e5d50_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432e5d50(a2); return;
}

struct s_1432e5d50_0 *sub_1432e5d50(struct s_1432e5d50_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x8_32 = 0x589d7b2f;
    return a1;
}
