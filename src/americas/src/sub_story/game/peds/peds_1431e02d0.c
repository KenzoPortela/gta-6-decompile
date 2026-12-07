#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431e02d0.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"

int8_t sub_1431e02d0(struct s_1431e02d0_0 *a1, struct s_1431e02d0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    if (a2 == NULL || a1->f0xb3c_32 != a2->f0xb3c_32 || a1->f0xb40_32 != a2->f0xb40_32 || a1->f0xb44_32 != a2->f0xb44_32) {
        v1 = 0;
    } else {
        v2 = a1->f0xb48_32;
        v1 = v2 == a2->f0xb48_32;
    }
    return v1;
}
