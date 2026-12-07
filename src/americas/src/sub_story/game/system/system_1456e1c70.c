#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e1c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_1456e1c70_16 *sub_1456e1c70(uint32_t a1, void *a2)
{
    struct s_1456e1c70_16 *v1;

    v1 = (struct s_1456e1c70_16 *)sub_144f97130(168);
    if (v1 != NULL) {
        v1->f0x0_32 = a1;
        v1->f0x78_32 = 0;
        v1->f0x80_64 = 0;
        v1->f0x88_32 = 0;
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 56) = v256(0, 0, 0, 0);
        v1->f0x90_64 = 0;
        v1->f0x98_8 = 0;
        v1->f0xa0_64 = (uint64_t)a2;
    }
    return v1;
}
