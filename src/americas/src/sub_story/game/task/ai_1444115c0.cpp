#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444115c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_141926880.h"
#include "americas/src/sub_story/game/task/ai_144411550.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

uint64_t class_14660dd90::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v4;
    struct s_1444115c0_32 *v2;
    int32_t v3;
    uint32_t v5, v7, v8;
    struct s_1444115c0_33 *v6;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1444115c0_32 *)sub_145453850(((void *)(v1)));
    if (v2 == NULL || v2->f0x1d8_8 != 0) {
        return 0;
    }
    v3 = this->f0x14_32;
    if (v3 >= v2->f0x28_16) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((v4 != v1) & (v4 != 0));
    }
    v5 = *(uint32_u *)(v2->f0x20_64 + (uint64_t)(uint32_t)v3 * 24 + 16);
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
            v4 = v7 * v6->f0x8_32 + v6->f0x0_64;
            return (v4 & 0xffffffffffffff00) | ((v4 != v1) & (v4 != 0));
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((v4 != v1) & (v4 != 0));
}
