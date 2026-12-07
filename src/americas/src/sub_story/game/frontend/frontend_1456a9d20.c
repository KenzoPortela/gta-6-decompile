#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1456a9d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/frontend/frontend_140b870b0.h"

__regs_t sub_1456a9d20(struct s_1456a9d20_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    uint16_t v1;
    uint64_t v2, v6;
    uint32_t v3, v5, v7;
    struct s_1456a9d20_32 *v4;

    v1 = a1->f0x128_16;
    if (v1 <= a2) {
        return __regs(  v1,   xmm0);
    }
    v2 = (uint64_t)a2 << 2;
    v3 = *(uint32_u *)(a1->f0x120_64 + v2);
    if (v3 == 0x1ffff) {
        return __regs(  v3,   xmm0);
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
    if ((~v5 & v4->f0x30_32) != 0) {
        v6 = v3;
    } else {
        v7 = v3 & 0xfffe0000;
        if ((v5 & 0x7fe0000) == v7 && v4->f0x0_64 != 0) {
            sub_1401ddd40(a1, 7, a2, 1, 0, 1);
            *(uint32_u *)(a1->f0x120_64 + v2) = 0x1ffff;
            return __tailcall(sub_140b87220(a1));
        }
        v6 = v7;
    }
    return __regs(  v6,   xmm0);
}
