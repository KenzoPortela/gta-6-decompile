#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142e0f5a0_16 *sub_142e0f5a0(void)
{
    struct s_142e0f5a0_16 *v1;

    v1 = (struct s_142e0f5a0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (v1 != NULL) {
        v1->f0x0_8 = 0;
        *(uint64_u *)((void *)v1 + 4) = 0x4220000040e00000;
        *(uint64_u *)((void *)v1 + 12) = 0x3ecccccd3f800000;
        v1->f0x14_8 = 0;
        v1->f0x18_64 = 0x41c800003e19999a;
    }
    return v1;
}
