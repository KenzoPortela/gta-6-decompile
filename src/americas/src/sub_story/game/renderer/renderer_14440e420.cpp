#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14440e420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/audio/audio_1420e6170.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

int32_t class_14660ecf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440e420_32 *v1;
    struct s_14440e420_33 *v2;

    v1 = (struct s_14440e420_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14440e420_33 *)sub_145238d70(v1->f0x9c_32);
    if (v2 != NULL) {
        if (v2->f0x58_32 == -1 || v2->f0x5c_32 == 0xffff) {
            return 0;
        }
        return (uint32_t)((v2->f0x74_8 & 2) >> 1);
    }
    return 0;
}
