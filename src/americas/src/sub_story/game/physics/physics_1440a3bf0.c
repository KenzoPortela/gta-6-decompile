#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440a3bf0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440a3bf0(uint64_t a1, struct s_1440a3c10_0 *a2)
{
    sub_1440a3c00(a2); return;
}

void sub_1440a3c00(struct s_1440a3c10_0 *a1)
{
    sub_1440a3c10(a1); return;
}

void sub_1440a3c10(struct s_1440a3c10_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a1->f0x0_64 = 0;
    }
    a1->f0x8_32 = 0;
    return;
}
