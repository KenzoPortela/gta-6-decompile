#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446fb2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"

int8_t sub_1446fb2a0(void)
{
    struct s_1446fb2a0_32 *v1;
    struct s_144f2a980_0 *v2;
    struct s_1446fb2a0_33 *v3;

    v1 = (struct s_1446fb2a0_32 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0xc414ae7a);
    if (v1 != NULL) {
        v2 = (struct s_144f2a980_0 *)v1->f0x1f0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_144f2a980(v2) != 0) {
                v3 = (struct s_1446fb2a0_33 *)sub_144fbd2b0(v2);
                return v3->f0x14_f32 > 1e-6f;
            }
        }
    }
    return 0;
}
