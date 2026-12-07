#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416bd680.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_1414a7de0.h"
#include "americas/src/sub_story/game/peds/peds_1414a7e40.h"
#include "americas/src/sub_story/game/physics/physics_1416bd6e0.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"

void sub_1416bd680(uint32_t a1, uint32_t a2)
{
    struct s_1416bd680_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_14a9e8908;
    v2 = a2;
    if ((uint8_t)sub_1414a7e40(v1->f0x498_64, v1->f0x4a0_32, a2) != 0) {
        if (__builtin_expect(!!(a1 != 0), 0)) {
            sub_1435fc5e0(v1, a2); return;
        }
        sub_1416bd6e0(v1, a2); return;
    }
    return;
}
