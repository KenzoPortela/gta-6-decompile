#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d6990.h"
#include "americas/src/sub_story/game/network/network_14256d260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1433d6990_16 *sub_1433d6990(void)
{
    struct s_1433d6990_16 *v1;

    v1 = (struct s_1433d6990_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        v1->f0x20_32 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x24_16 = 257;
        v1->f0x26_8 = 0;
    }
    return v1;
}
