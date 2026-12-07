#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d6dca0.h"

int8_t class_14641acb0::vf1(struct s_142d6dca0_1 *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a2->f0x410_64 + 84);
    if (__builtin_expect(!!((~v1 & this->f0x10_32) != 0 || (this->f0x14_32 & v1) != 0), 1)) {
        return 0;
    }
    return 1;
}
