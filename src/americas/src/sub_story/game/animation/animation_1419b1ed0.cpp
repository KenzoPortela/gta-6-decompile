#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1419b1ed0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/animation/animation_141110fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

struct s_14011c5a0_0 *class_14632dcd0::vf2(uint64_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1419b1ed0_16 *v1;
    struct s_142858050_0 *v2;

    v1 = (struct s_1419b1ed0_16 *)sub_144fcd1c0(*(uint32_u *)(this->f0x8_64 + ((uint64_t)a3 << 2)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    if (a4 == 0) {
        v2 = (struct s_142858050_0 *)v1->f0x180_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_142858050(v2, 0);
        }
    }
    return ((struct s_14011c5a0_0 *)(sub_141110fc0(v1, a4 ^ 1)));
}
