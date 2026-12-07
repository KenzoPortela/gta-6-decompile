#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453181e0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"

int32_t sub_1453181e0(struct s_1453181e0_0 *a1, int32_t a2)
{
    if (__builtin_expect(!!(a1->f0x28_16 <= a2), 0)) {
        return 0xffff;
    }
    return *(uint16_u *)(a1->f0x20_64 + (uint64_t)(uint32_t)a2 * 48 + 6);
}
