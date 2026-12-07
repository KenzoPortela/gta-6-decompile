#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14287ab20.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14287ab20_16 *sub_14287ab20(void)
{
    struct s_14287ab20_16 *v1;

    v1 = (struct s_14287ab20_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        v1->f0x8_16 = 0;
        v1->f0x0_64 = 0;
    }
    return v1;
}
