#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1405e17c0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"

int32_t sub_1405e17c0(uint32_t a1, struct s_1405e17c0_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x8_8 != 0), 0)) {
        return 0;
    }
    return 0.0f == *(float_u *)((void *)a2 + ((uint64_t)(1 - a1) << 2));
}
