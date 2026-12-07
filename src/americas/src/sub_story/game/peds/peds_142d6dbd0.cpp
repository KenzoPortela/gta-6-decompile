#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d6dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_141a90c80.h"

int8_t class_14641ab90::vf1(struct s_142d6dbd0_1 *a2)
{
    struct s_142d6dbd0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142d6dbd0_32 *)a2->f0x410_64;
    v2 = v1->f0x40_32;
    if (__builtin_expect(!!((~v2 & this->f0x10_32) == 0), 0)) {
        v3 = v1->f0x44_32;
        if ((~v3 & this->f0x14_32) == 0 && (this->f0x18_32 & v2) == 0) {
            return (this->f0x1c_32 & v3) == 0;
        }
    }
    return 0;
}
