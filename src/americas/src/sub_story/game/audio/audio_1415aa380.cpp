#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1415aa380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_1415aa3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa410.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/physics/physics_144fda820.h"

int32_t sub_1415aa380(struct s_144e682e0_0 *a1)
{
    struct s_1415aa380_32 *v1;
    uint8_t local_80[40];
    uint8_t local_48[40];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_48))->ctor_90();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_80))->ctor_91();
    if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_48))) != 0) {
        v1 = (struct s_1415aa380_32 *)sub_1415aa3f0(((void *)(*(uint64_u *)&local_48[32])));
    } else {
        if ((uint8_t)sub_144e682e0(a1, ((struct s_144e68240_1 *)(local_80))) == 0) {
            return 0;
        }
        v1 = (struct s_1415aa380_32 *)sub_1415aa410(((void *)(*(uint64_u *)&local_80[32])));
    }
    return v1->f0x4_32;
}
