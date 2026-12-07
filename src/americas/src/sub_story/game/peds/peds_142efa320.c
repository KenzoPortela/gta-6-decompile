#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142efa320.h"

int8_t sub_142efa320(struct s_142efa320_0 *a1, struct s_142efa320_1 *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1->f0x0_64 + 40);
    if (v1 == 0 || a2->f0x58_32 == v1) {
        *(uint64_u *)a1->f0x8_64 = a2->f0xf8_64;
        if (*(uint64_u *)a1->f0x8_64 != 0) {
            return 0;
        }
    }
    return 1;
}
