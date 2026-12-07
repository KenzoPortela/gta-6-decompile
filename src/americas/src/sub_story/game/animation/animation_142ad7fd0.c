#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ad7fd0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/animation/animation_141110fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

struct s_142ad7fd0_16 *sub_142ad7fd0(void *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    struct s_142ad7fd0_32 *v1;
    struct s_142ad7fd0_16 *v2;
    struct s_142858050_0 *v3;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_142ad7fd0_16 *)sub_144fcd1c0(*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a3 << 2)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2;
    }
    if (((v1->f0x50_8 ^ 1) | a4) == 0) {
        v3 = (struct s_142858050_0 *)v2->f0x180_64;
        if (v3 != NULL) {
            sub_142858050(v3, 0);
        }
    }
    return sub_141110fc0(v2, a4 ^ 1);
}
