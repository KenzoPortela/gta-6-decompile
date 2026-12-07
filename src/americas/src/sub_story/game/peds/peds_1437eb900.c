#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437eb900.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"

int8_t sub_1437eb900(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_1437eb900_32 *v2;
    uint32_t local_14;

    sub_140c1b710(&local_14, a1);
    v1 = local_14;
    if (v1 != 0) {
        v2 = (struct s_1437eb900_32 *)sub_140c373a0(v1);
        if (v2 != NULL) {
            v3 = v2->f0x24_32;
            return (v3 >> (a2 & 0x1f)) & 1;
        }
    }
    return 0;
}
