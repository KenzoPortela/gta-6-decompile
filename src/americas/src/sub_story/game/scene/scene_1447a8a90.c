#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1447a8a90.h"
#include "americas/src/sub_story/game/streaming/streaming_14157d2a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1447a8a90(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149e4e890 != 0) {
        v1 = *(uint64_u *)&g_149e4e880;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
