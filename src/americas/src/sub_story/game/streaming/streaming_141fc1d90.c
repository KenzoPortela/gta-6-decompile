#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d90.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/text/text_140acd510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141fc1d90_16 *sub_141fc1d90(void)
{
    struct s_141fc1d90_16 *v1;
    uint64_t v2;

    v1 = (struct s_141fc1d90_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(52, 4);
    if (v1 != NULL) {
        v2 = 0;
        do {
            sub_140acd510((void *)v1 + v2);
            v2 = v2 + 12;
        } while (v2 != 48);
        v1->f0x30_32 = 0;
    }
    return v1;
}
