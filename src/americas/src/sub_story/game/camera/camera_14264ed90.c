#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264ed90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14264ed90_16 *sub_14264ed90(void)
{
    struct s_14264ed90_16 *v1;

    v1 = (struct s_14264ed90_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
        *(uint64_u *)((void *)v1 + 96) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v1 + 104) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v1 + 112) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)v1 + 120) = 0xff7fffffff7fffff;
    }
    return v1;
}
