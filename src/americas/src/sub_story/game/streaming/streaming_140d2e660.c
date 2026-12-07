#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e660.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int8_t sub_140d2e660(struct s_140d2e660_0 *a1, void *a2)
{
    struct s_140d2e660_32 *v1;
    struct s_140d2e660_33 *v2;
    uint64_t v3;

    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        v1 = (struct s_140d2e660_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_140d2e660_33 *)sub_1407f0910(v1->f0x650_64);
            if (v2 != NULL) {
                v3 = sub_144f3a220(v2->f0x838_32);
                return v3 == (uint64_t)a2;
            }
        }
    }
    return 0;
}
