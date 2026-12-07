#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6da30.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t class_1465304f0::class_146673230__vf1_off256(struct s_1400189b0_35 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = a2->f0x10_32;
    if (__builtin_expect(!!(v1 != 165), 0)) {
        if (v1 == 79) {
            return sub_1430ab880(((char *)((void *)this)) + 8, a2);
        }
        if (v1 - 259 >= 2) {
            return 7;
        }
    }
    v2 = ((uint64_t)(sub_144f3a220(this->f0x48_32)));
    if (v2 == 0) {
        return 7;
    }
    if (v2 != VCALL(a2, 58)(a2)) {
        v3 = ((uint64_t)(sub_144f3a220(this->f0x48_32)));
        if (v3 != VCALL(a2, 62)(a2)) {
            return 7;
        }
    }
    v4 = this->f0x78_32;
    if ((v4 >> 13) & 1) {
        return 7;
    }
    this->f0x78_32 = v4 | 0x2000;
    return 7;
}
