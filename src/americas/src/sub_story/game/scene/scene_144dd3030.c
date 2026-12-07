#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd3120.h"
#include "americas/src/sub_story/game/system/system_144dd9ba0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"

void *class_1462e68f0__vf44(struct class_1462e68f0 *self)
{
    uint8_t v1;
    uint32_t v2;
    struct s_144dd3030_32 *v3;
    uint64_t v4;

    v1 = self->f0x30_8;
    if (v1 == 3) {
        return sub_144dd30b0(self->f0x9c_32);
    }
    if (v1 == 2) {
        return sub_144dd3120(self->f0x9c_32);
    }
    if (v1 != 4) {
        return NULL;
    }
    v2 = self->f0x9c_32;
    v3 = (struct s_144dd3030_32 *)sub_144eaa5c0(v2);
    if (v3 == NULL) {
        return sub_144dd9ba0(v2);
    }
    v4 = v3->f0x1f08_64;
    if (v4 != 0) {
        return (void *)(v4 + 848);
    }
    return NULL;
}
