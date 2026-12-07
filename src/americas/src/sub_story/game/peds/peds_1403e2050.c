#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403e2050.h"
#include "americas/src/sub_story/game/peds/peds_1403e2080.h"

int8_t sub_1403e2050(uint32_t a1)
{
    struct s_1403e2050_32 *v1;
    uint8_t v2;

    v1 = (struct s_1403e2050_32 *)sub_1403e2080(a1);
    if (__builtin_expect(!!(v1 != NULL && v1->f0x1c_32 != 0), 0)) {
        v2 = (v1->f0x10_8 & 0x10) == 0;
    } else {
        v2 = 0;
    }
    return v2;
}
