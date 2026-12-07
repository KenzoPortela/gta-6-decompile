#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1e070.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142f1e070_16 *sub_142f1e070(void)
{
    struct s_142f1e070_16 *v1;

    v1 = (struct s_142f1e070_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (v1 != NULL) {
        v1->f0x1c_32 = 0;
    }
    return v1;
}
