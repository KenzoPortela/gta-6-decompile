#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457bce70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cd60.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_1457bce70(void *a1, struct s_1457bce70_1 *a2, uint8_t a3)
{
    struct s_1457bce70_32 *v1;
    struct s_1457bce70_33 *v2;

    if (a3 == 0) {
        sub_14150d3f0(a1, a2); return;
    }
    v1 = (struct s_1457bce70_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1457bce70_33 *)v1->f0x1080_64;
        if (v2 != NULL) {
            *(uint32_u *)a1 = v2->f0xb0_32;
            return;
        }
    }
    *(uint32_u *)a1 = 0xffffffff;
    return;
}
