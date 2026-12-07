#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14025d6cc.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/network/network_14025d693.h"

uint64_t sub_14025d6cc(struct s_14025d6cc_0 *a1)
{
    uint64_t v1, v3;
    struct s_14025d6cc_32 *v2;

    if (a1->f0x0_64 != 24) {
        return 0;
    }
    v1 = a1->f0x8_64;
    if (v1 == 0) {
        v1 = *(uint64_u *)&g_1468021a8;
    }
    v2 = (struct s_14025d6cc_32 *)((fn_t)v1)(0x2d30);
    if (v2 != NULL) {
        memset(v2, 0, 0x2d30);
        v3 = a1->f0x10_64;
        if (v3 == 0) {
            v3 = *(uint64_u *)&g_1468021b0;
        }
        v2->f0x2d28_64 = v3;
        return (uint64_t)v2;
    }
    return 0;
}
