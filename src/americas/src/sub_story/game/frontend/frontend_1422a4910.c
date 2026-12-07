#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a4910.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1c50.h"

struct s_1459f5a20_0 *sub_1422a4910(void)
{
    struct s_1459f5a20_0 *v1;

    v1 = (struct s_1459f5a20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1459f5a20(v1);
    }
    return v1;
}
