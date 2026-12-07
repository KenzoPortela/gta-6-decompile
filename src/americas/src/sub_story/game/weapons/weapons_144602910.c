#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144602910.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145b17cb0.h"

struct s_145b17cb0_0 *sub_144602910(void)
{
    struct s_145b17cb0_0 *v1;

    v1 = (struct s_145b17cb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_145b17cb0(v1);
    }
    return v1;
}
