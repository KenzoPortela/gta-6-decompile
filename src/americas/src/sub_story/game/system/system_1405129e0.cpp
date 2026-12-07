#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1405129e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1404f8530.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"

int8_t class_1464f0c90::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    struct s_1405129e0_33 *v2;
    struct s_1405129e0_32 *v3;

    v1 = this->f0x10_32;
    if (v1 != 0) {
        v2 = (struct s_1405129e0_33 *)sub_144e6ea00(a2, v1);
        if (v2 != NULL) {
            return sub_144ed25d0(v2->f0x9c_32);
        }
    } else {
        v3 = (struct s_1405129e0_32 *)sub_140512a30(((struct s_14002fbc0_0 *)(a2)));
        if (v3 != NULL) {
            return v3->f0x264_32 == 0xb905d604;
        }
    }
    return 0;
}

uint64_t sub_140512a30(struct s_1404f8530_0 *a1)
{
    return ((uint64_t)(sub_1404f8530(a1, 0)));
}
