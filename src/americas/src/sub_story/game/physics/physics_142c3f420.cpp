#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c3f420.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"

int8_t class_146345ef0::vf150(struct s_140007b80_0 *a2)
{
    uint64_t v1, v2;
    struct s_142c3f420_32 *v3;

    v2 = a2->f0x8_64;
    v1 = a2->f0x0_64;
    if (__builtin_expect(!!(((v2 != 0) & (v1 != 0)) != 1), 0)) {
        return ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf150(a2);
    }
    v3 = (struct s_142c3f420_32 *)sub_142c46820(((struct s_142c20a40_0 *)(this)), this->f0x57c_32);
    if (v3 != NULL && v3->f0x10_64 == v2 && v3->f0x8_64 == v1) {
        return 1;
    }
    return ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf150(a2);
}
