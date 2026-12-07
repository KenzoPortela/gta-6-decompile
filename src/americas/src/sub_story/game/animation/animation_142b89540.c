#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b89540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

int32_t sub_142b89540(struct s_142b89540_0 *a1)
{
    uint32_t v1;
    struct s_142b89540_32 *v2;
    struct s_144ef62d0_0 *v3;

    if (__builtin_expect(!!(a1->f0xfa_8 != 0), 1)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f666d0(v1) != 0) {
        v2 = (struct s_142b89540_32 *)sub_144eb37f0(sub_144eb3780(v1) + 64);
        if (v2 != NULL) {
            v3 = (struct s_144ef62d0_0 *)sub_144e59150(v2->f0x9c_32);
            return sub_144ef62d0(v3, 0);
        }
    }
    return sub_14506c670(a1->f0x20_64, v1);
}
