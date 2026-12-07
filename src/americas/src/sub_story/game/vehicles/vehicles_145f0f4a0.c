#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0f4a0.h"

int8_t class_1466189d0__vf4(uint64_t a1, struct s_145f0f4a0_1 *a2)
{
    struct s_145f0f4a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_145f0f4a0_32 *)a2->f0x50_64;
    if (v1 == NULL || v1->f0x10_32 != 271) {
        v2 = 0;
    } else {
        v2 = v1->f0x109_8 ^ 1;
    }
    return v2;
}
