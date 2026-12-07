#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8d190.h"
#include "americas/src/sub_story/game/peds/peds_144ad88e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145e8d190_16 *sub_145e8d190(void)
{
    struct s_145e8d190_16 *v1;

    v1 = (struct s_145e8d190_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        *(uint64_u *)((void *)v1 + 16) = 0x3f8000003f800000;
        *(uint64_u *)((void *)v1 + 24) = 0x3f8000003f800000;
        *(uint64_u *)((void *)v1 + 32) = 0x3f8000003f800000;
        *(uint64_u *)((void *)v1 + 40) = 0x3f8000003f800000;
        v1->f0x30_32 = 0;
        v1->f0x38_64 = 0;
        v1->f0x40_64 = 0x3f80000000000000;
    }
    return v1;
}
