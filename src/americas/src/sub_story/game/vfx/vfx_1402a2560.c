#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2560.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"

int32_t sub_1402a2560(struct s_1402a2560_0 *a1, struct s_1402a2560_1 *a2)
{
    a1->f0x268_64 = 0;
    *(v256_u *)((void *)a1 + 316) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 348) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 380) = v256(0, 0, 0, 0);
    a1->f0x19c_64 = 0;
    a1->f0x1a4_32 = a2->f0x494_32;
    a1->f0x1a8_32 = a2->f0x498_32;
    a1->f0x1ac_32 = a2->f0x49c_32;
    a1->f0x1b0_32 = a2->f0x4a0_32;
    a1->f0x1b4_32 = a2->f0x4a4_32;
    a1->f0x1b8_32 = a2->f0x4a8_32;
    a1->f0x1bc_32 = a2->f0x4ac_32;
    *(uint64_u *)((void *)a1 + 624) = 0;
    *(uint64_u *)((void *)a1 + 632) = 0x3f8000003f800000;
    return 0;
}
