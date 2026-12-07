#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ceb050.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_14170d0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141717850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141717850_0 *sub_145ceb050(void)
{
    struct s_141717850_0 *v1;

    v1 = (struct s_141717850_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1824, 16);
    if (v1 != NULL) {
        sub_141717850(v1);
        sub_14170d0e0((void *)v1 + 64);
    }
    return v1;
}
