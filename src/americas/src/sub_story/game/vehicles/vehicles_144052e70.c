#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144052e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144052e70_16 *sub_144052e70(void)
{
    struct s_144052e70_16 *v1;

    v1 = (struct s_144052e70_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(296, 8);
    if (v1 != NULL) {
        v1->f0x38_64 = 0;
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
        v1->f0x90_32 = 0;
        *(v256_u *)((void *)v1 + 112) = v256(0, 0, 0, 0);
    }
    return v1;
}
