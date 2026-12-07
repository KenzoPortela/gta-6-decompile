#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420b3410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/scene/scene_140fe99d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"

int8_t sub_1420b3410(struct class_1462e68f0 *a1)
{
    struct s_1420b3410_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1420b3410_32 *)sub_140fe9f50(class_1462e68f0__vf44(a1));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = atomic_xchg32((uint64_t)&v1->f0xac_32, 0);
        v2 = *(uint32_u *)&g_14abbef40 - v3 < 1000;
    }
    return v2;
}
