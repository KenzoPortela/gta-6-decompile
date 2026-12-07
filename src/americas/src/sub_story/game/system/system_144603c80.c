#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144603c80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144603cc0_0 *sub_144603c80(void)
{
    struct s_144603cc0_0 *v1;

    v1 = (struct s_144603cc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_144603cc0(v1);
    }
    return v1;
}

void sub_144603cb0(uint64_t a1, struct s_144603cc0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144603cc0(a2); return;
}

struct s_144603cc0_0 *sub_144603cc0(struct s_144603cc0_0 *a1)
{
    a1->f0x0_64 = 0x800000000;
    a1->f0x8_32 = 3;
    return a1;
}
