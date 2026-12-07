#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142566080.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"

int32_t sub_142566080(uint64_t a1, struct s_142566080_1 *a2)
{
    struct s_142566080_34 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)(*(uint64_u *)(a2->f0x78_64 + 40) + 16);
    v2 = v1->f0x348_32;
    if (__builtin_expect(!!(((uint8_t)v2 & 0x10) != 0 || (v1->f0x34c_8 & 0x20) != 0), 0)) {
        return (v2 >> 10) & 1;
    }
    return 0;
}
