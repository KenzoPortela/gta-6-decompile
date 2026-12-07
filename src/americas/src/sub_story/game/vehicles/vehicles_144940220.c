#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940220.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493ff00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14493ff00_0 *sub_144940220(void)
{
    struct s_14493ff00_0 *v1;

    v1 = (struct s_14493ff00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(5, 1);
    if (v1 != NULL) {
        sub_14493ff00(v1);
    }
    return v1;
}
