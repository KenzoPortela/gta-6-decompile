#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142041a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be210.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1415be340_0 *sub_142041a40(void)
{
    struct s_1415be340_0 *v1;

    v1 = (struct s_1415be340_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        sub_1415be340(v1);
    }
    return v1;
}
