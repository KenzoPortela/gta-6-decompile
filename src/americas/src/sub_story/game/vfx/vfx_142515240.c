#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142515240.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"

int8_t class_1461fc470__vf24(uint64_t a1, struct s_142515240_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = VCALL(a2, 0)(a2, 0x4cfe483);
    if (__builtin_expect(!!((uint8_t)v1 == 0 || a2->f0x1c_32 != 0), 1)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
