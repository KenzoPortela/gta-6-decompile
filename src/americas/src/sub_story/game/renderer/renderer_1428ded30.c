#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ded30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1428ded30_16 *sub_1428ded30(void)
{
    struct s_1428ded30_16 *v1;

    v1 = (struct s_1428ded30_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        v1->f0x0_8 = 0;
        v1->f0x4_64 = 0x4348000040800000;
        *(uint64_u *)((void *)v1 + 12) = 0x13f000000;
        *(uint64_u *)((void *)v1 + 20) = 0xffffffff3f800000;
    }
    return v1;
}
