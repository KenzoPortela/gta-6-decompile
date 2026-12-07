#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fc1360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1409cfde0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

int32_t sub_141fc1360(struct s_145213ad0_0 *a1)
{
    struct s_141fc1360_32 *v1;
    uint32_t v2, v3;
    uint32_t local_1c;

    v1 = (struct s_141fc1360_32 *)sub_145213ad0(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = v1->f0x9c_32;
        if ((*(uint8_t *)(sub_144e59150(v3) + 43) & 8) == 0) {
            v2 = 1;
        } else {
            sub_1409cfde0(&local_1c, v3);
            v2 = (uint32_t)(local_1c == 0xc91d8b07) + 1;
        }
    }
    return v2;
}
