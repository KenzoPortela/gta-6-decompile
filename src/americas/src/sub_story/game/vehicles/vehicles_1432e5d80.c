#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e5d80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1432e5dc0_0 *sub_1432e5d80(void)
{
    struct s_1432e5dc0_0 *v1;

    v1 = (struct s_1432e5dc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_1432e5dc0(v1);
    }
    return v1;
}

void sub_1432e5db0(uint64_t a1, struct s_1432e5dc0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432e5dc0(a2); return;
}

struct s_1432e5dc0_0 *sub_1432e5dc0(struct s_1432e5dc0_0 *a1)
{
    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x8_32 = 0x3f800000;
    return a1;
}
