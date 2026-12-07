#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444b9270.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/peds/peds_1444b9340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1444b9340_0 *sub_1444b9270(void)
{
    struct s_1444b9340_0 *v1;

    v1 = (struct s_1444b9340_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_1444b9340(v1);
    }
    return v1;
}
