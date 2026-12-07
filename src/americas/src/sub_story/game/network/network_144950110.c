#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144950110.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144950110_16 *sub_144950110(void)
{
    struct s_144950110_16 *v1;

    v1 = (struct s_144950110_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(116, 4);
    if (v1 != NULL) {
        v1->f0x48_32 = 0;
    }
    return v1;
}
