#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580f580.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14580f5b0.h"

struct s_14580f5b0_0 *sub_14580f580(void)
{
    struct s_14580f5b0_0 *v1;

    v1 = (struct s_14580f5b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        sub_14580f5b0(v1);
    }
    return v1;
}
