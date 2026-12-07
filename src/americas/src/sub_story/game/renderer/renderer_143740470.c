#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143740470.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140a01db0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"

int8_t class_1465ee120__vf4(uint64_t a1, struct s_143740470_1 *a2)
{
    struct s_143740470_32 *v1;
    struct s_143740470_33 *v2;

    v1 = (struct s_143740470_32 *)sub_1451f5350(a2->f0xc0_64);
    if (v1 != NULL) {
        v2 = (struct s_143740470_33 *)sub_140a01db0(v1->f0x4c_32);
        if (v2 != NULL) {
            if (v2->f0x14_32 - 2 < 3) {
                return 1;
            }
        }
    }
    return 0;
}
