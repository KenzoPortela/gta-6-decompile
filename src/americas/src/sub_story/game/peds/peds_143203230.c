#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143203230.h"

int8_t sub_143203230(struct s_143203230_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    bool v1;

    v1 = a1 == NULL;
    if (((a4 != 4096) | v1) == 0 && a1->f0x18_64 != 0) {
        a1->f0x84_8 = 1;
    }
    return v1;
}
