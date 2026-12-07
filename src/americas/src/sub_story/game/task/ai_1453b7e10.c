#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b7e10.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/audio/audio_144f61a90.h"

int8_t sub_1453b7e10(struct s_1453b7e10_0 *a1)
{
    uint64_t v1;

    v1 = sub_144f61a90(a1);
    if ((uint16_t)v1 != 0xffff) {
        v1 = sub_14075df70(*(uint64_u *)(*(uint64_u *)&g_14ab5d000 + 0x2938), (uint16_t)v1);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return a1->f0x53_8 & 1;
}
