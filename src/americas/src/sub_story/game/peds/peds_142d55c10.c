#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d55c10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

void sub_142d55c10(uint32_t a1, void *a2)
{
    struct s_142d55c10_32 *v1;
    struct s_144ffa120_0 *v2;
    struct s_142d55c10_33 *v3;
    uint8_t v4;

    v1 = (struct s_142d55c10_32 *)sub_141460980(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144ffa120_0 *)sub_144f20050(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142d55c10_33 *)sub_144ffa120(v2, a2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x215_8;
    if ((v4 & 0x40) != 0 && (v4 & 2) != 0 && (int32_t)v3->f0x208_32 <= 1) {
        sub_14195f600(v1->f0x14_32, 33, 0); return;
    }
    return;
}
