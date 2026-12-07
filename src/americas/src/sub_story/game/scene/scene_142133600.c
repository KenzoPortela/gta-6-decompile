#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142133600.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

int8_t sub_142133600(struct s_142133600_0 *a1)
{
    uint32_t v1;
    struct s_142133600_33 *v2;

    v1 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v2 = (struct s_142133600_33 *)sub_144e371c0(v1);
    if (v2 == NULL || (v2->f0x63_8 & 2) == 0) {
        sub_1403ddef0((void *)a1 + 56);
    }
    return 1;
}
