#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458885a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_141511b60.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"

__regs_t sub_1458885a0(struct s_1458885a0_0 *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;

    ((void (*)(FD_ANYARGS))sub_145888610)((void *)a1 + 7136,   &v1,   &v2);
    if (a2 != NULL) {
        v2 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v2 != (uint64_t)a2) {
            return __tailcall(sub_1458885f0(a1->f0x1be0_64, a1->f0x1be8_64));
        }
    }
    return __regs(  v2,   v1);
}

void sub_1458885f0(uint64_t a1, struct s_142e88e40_0 *a2)
{
    if (a2 != NULL && a1 != 0) {
        sub_142e88e40(a2); return;
    }
    return;
}

void sub_145888610(struct s_145888610_0 *a1)
{
    struct s_142e88e30_0 *v1;

    v1 = (struct s_142e88e30_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL && a1->f0x0_64 != 0), 0)) {
        sub_142e88e30(v1);
        sub_141511bd0(a1, 17); return;
    }
    return;
}
