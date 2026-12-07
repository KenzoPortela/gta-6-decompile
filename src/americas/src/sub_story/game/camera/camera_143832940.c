#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143832940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void *sub_143832940(struct s_14138ba40_0 *a1)
{
    struct s_143832940_32 *v1;
    struct s_143832940_33 *v2;
    struct s_143832940_34 *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_143832940_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_143832940_34 *)v2->f0x898_64;
        if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) == 0) {
            if ((uint8_t)(v3->f0xfa_8 - 12) <= 2) {
                if ((uint8_t)sub_14138ba40(a1, v3) != 0) {
                    return (void *)v3;
                }
            }
        }
    }
    return NULL;
}
