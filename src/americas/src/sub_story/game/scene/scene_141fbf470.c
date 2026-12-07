#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fbf470.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/audio/audio_1411cef10.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int8_t sub_141fbf470(struct s_141fbf470_0 *a1)
{
    struct s_141fbf470_32 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_144dd3550_0 *v4;
    uint64_t v5;
    uint32_t local_24;

    v1 = (struct s_141fbf470_32 *)a1->f0x1b8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x2c_32;
        v4 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v3, &local_24);
        v5 = sub_144dd3550(v4, local_24, 18);
        v2 = (v5 != a1->f0x1c0_64) & (v5 != 0);
    }
    return v2;
}
