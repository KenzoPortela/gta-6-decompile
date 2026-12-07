#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145418fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ee78d0.h"

void *sub_145418fa0(uint32_t a1, uint8_t a2)
{
    struct s_145418fa0_32 *v1;
    struct s_144ee78d0_0 *v2;

    v1 = (struct s_145418fa0_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = (struct s_144ee78d0_0 *)v1->f0x898_64;
        if (((v2 != NULL) & (v1->f0x10_8 >> 5)) == 1) {
            if ((uint8_t)sub_144ee78d0(v2, a2) != 0) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}
