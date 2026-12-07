#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e50d10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14055fed0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14055fef0_0 *sub_143e50d10(void)
{
    struct s_14055fef0_0 *v1;

    v1 = (struct s_14055fef0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        sub_14055fed0(v1);
    }
    return v1;
}
