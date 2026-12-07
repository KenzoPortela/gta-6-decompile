#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404bd890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"

void sub_1404bd890(struct s_1404bd890_0 *a1, struct s_144ee5920_0 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144ee5920(a2);
    v2 = *(uint32_u *)&g_14abbef40;
    if ((uint32_t)v1 != -1) {
        a1->f0x5c_32 = v2;
    } else {
        a1->f0x58_32 = v2;
    }
    return;
}
