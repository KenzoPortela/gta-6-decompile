#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14428a080_16 *sub_14428a080(void)
{
    struct s_14428a080_16 *v1;

    v1 = (struct s_14428a080_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x3f8000003f800000;
        *(uint64_u *)((void *)v1 + 8) = 0x3f8000003f800000;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        *(uint64_u *)((void *)v1 + 28) = 0xffffffffffffffff;
        *(uint64_u *)((void *)v1 + 36) = 0xffffffffffffffff;
        v1->f0x34_64 = 0;
        v1->f0x3c_16 = 0;
    }
    return v1;
}
