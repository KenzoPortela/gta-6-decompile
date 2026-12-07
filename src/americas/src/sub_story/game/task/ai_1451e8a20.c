#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451e8a20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

uint64_t sub_1451e8a20(uint32_t a1, uint8_t a2)
{
    struct s_144f515e0_0 *v1;

    if ((a2 & 8) != 0) {
        v1 = (struct s_144f515e0_0 *)sub_1450021b0(a1);
        if (v1 != NULL) {
            return sub_144f515e0(v1);
        }
    }
    return 0;
}
