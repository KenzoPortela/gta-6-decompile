#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142886090.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142886090_16 *sub_142886090(void)
{
    struct s_142886090_16 *v1;

    v1 = (struct s_142886090_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x0_32 = 11;
    }
    return v1;
}
