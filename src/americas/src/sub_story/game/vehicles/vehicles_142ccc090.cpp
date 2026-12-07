#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccc090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/task/ai_142ccc010.h"

uint64_t class_1463632c0::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_142ccc090_32 *v2;
    uint64_t v5;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        v5 = v1;
    } else {
        v6 = v1 & 0xfffe0000;
        if ((v4 & 0x7fe0000) != v6) {
            v5 = v6;
        } else {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                return sub_142b84ea0(((struct s_1400016d0_33 *)(v5 + v3 * v2->f0x8_32)), this->f0x8_32);
            }
        }
    }
    return v5;
}
