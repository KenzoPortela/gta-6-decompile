#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145cc27e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

struct s_145cc27e0_16 *sub_145cc27e0(struct s_14060d320_0 *a1)
{
    struct s_145cc27e0_32 *v1;
    struct s_145cc27e0_33 *v2;
    struct s_145cc27e0_16 *v3;

    v1 = (struct s_145cc27e0_32 *)sub_145245780(a1);
    if (v1 == NULL) {
        return sub_14060d320(a1);
    }
    v2 = (struct s_145cc27e0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_145cc27e0_16 *)v2->f0x898_64;
        if (v3 != NULL && v3->f0xfa_8 == 8) {
            return v3;
        }
    }
    return sub_14060d320(a1);
}
