#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f6360.h"
#include "americas/src/sub_story/game/physics/physics_1427d7910.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

void sub_1458f6360(void *a1, uint32_t a2, float a3)
{
    struct s_1458f6360_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1458f6360_32 *)sub_144dd9c70(VCALL(a1, 44)(a1), 0x4866e845);
        if (v1 != NULL) {
            v1->f0x490_32 = a2;
            v1->f0x498_32 = as_u32(a3);
            v1->f0x494_32 = 0;
        }
    }
    return;
}
