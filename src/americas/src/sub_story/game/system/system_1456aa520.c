#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456aa520.h"

uint64_t class_146630f80__vf2(uint128_t a1, struct s_1456aa520_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a2->f0xb8_64;
    *(ptr_u *)(a2->f0xb0_64 + 8) = v1;
    v2 = a2->f0xb0_64;
    *(uint64_u *)v1 = v2;
    *(uint128_u *)&a2->f0xb0_64 = v_eq32x4(a1, a1);
    a2->f0x98_64 = 0;
    return v2;
}
