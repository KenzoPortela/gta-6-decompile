#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190a090.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"

uint64_t sub_14190a090(struct s_14190a090_0 *a1)
{
    uint64_t rax;

    if (__builtin_expect(!!(a1->f0x10_8 != 0), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(a1, 5)(a1);
}
