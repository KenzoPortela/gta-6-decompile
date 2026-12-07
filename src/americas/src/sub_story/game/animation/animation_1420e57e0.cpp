#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420e57e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/audio/audio_1404f8530.h"
#include "americas/src/sub_story/game/system/system_1405129e0.h"
#include "americas/src/sub_story/game/animation/animation_1420e5780.h"

int32_t class_14660fe30::vf4(struct s_14002fbc0_0 *a2)
{
    struct s_1420e57e0_32 *v1;
    struct s_1404a2380_0 *v2;

    v1 = (struct s_1420e57e0_32 *)sub_140512a30(a2);
    if (v1 != NULL) {
        v2 = (struct s_1404a2380_0 *)this->f0x10_64;
        if (v2 != NULL) {
            return sub_1404a2380(v2, v1->f0x60_64, 0);
        }
    }
    return 0;
}
