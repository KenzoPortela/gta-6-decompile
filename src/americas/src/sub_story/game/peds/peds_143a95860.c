#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a95860.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_141aa9490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141aa9490_0 *sub_143a95860(void)
{
    struct s_141aa9490_0 *v1;

    v1 = (struct s_141aa9490_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_141aa9490(v1);
    }
    return v1;
}
