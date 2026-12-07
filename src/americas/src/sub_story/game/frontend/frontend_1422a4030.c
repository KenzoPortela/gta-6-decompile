#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a4030.h"
#include "americas/src/sub_story/game/audio/audio_141079720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1c50.h"

struct s_1459f31d0_0 *sub_1422a4030(void)
{
    struct s_1459f31d0_0 *v1;

    v1 = (struct s_1459f31d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1459f31d0(v1);
    }
    return v1;
}
