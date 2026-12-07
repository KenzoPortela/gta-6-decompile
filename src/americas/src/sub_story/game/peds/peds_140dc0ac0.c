#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc0ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_14082e230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

int8_t sub_140dc0ac0(struct s_140dc0ac0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_140dc0ac0_32 *v2;
    void *v3;
    struct s_140dc0ac0_33 *v4;
    uint64_t v5;
    uint128_t local_18;

    v1 = a1->f0xfa_8;
    if (v1 > 1 && v1 != 5) {
        return 0;
    }
    v2 = (struct s_140dc0ac0_32 *)sub_144dd7540(a2);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((v2->f0x10_8 & 0x20) == 0) {
            v3 = (void *)v2->f0x8a8_64;
        } else {
            v3 = (void *)v2->f0x898_64;
            if (v3 == NULL) {
                v3 = (void *)v2->f0x8a8_64;
            }
        }
        if (v3 == a1) {
            return 0;
        }
    }
    v4 = (struct s_140dc0ac0_33 *)sub_144e24670(a1->f0x9c_32);
    if (v4 != NULL) {
        if (__builtin_expect(!!((double)v4->f0x10a8_f32 > 0.1), 0)) {
            return 0;
        }
    }
    local_18 = *(uint128_t *)((void *)a1 + 96);
    v5 = sub_14082e6a0(&local_18);
    if ((uint8_t)v5 != 0) {
        return 1;
    }
    return 0;
}
