#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14062fcd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/audio/audio_140676150.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/audio/audio_145594040.h"
#include "americas/src/sub_story/game/physics/physics_1455b4db0.h"

void sub_14062fcd0(struct s_14062fcd0_0 *a1)
{
    struct s_14062fcd0_32 *v1;
    void *v2, *v3;
    uint64_t v4;
    uint8_t v5;
    struct s_145594040_0 *v6;
    uint8_t local_78[32];
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = (struct s_14062fcd0_32 *)a1->f0xc0_64;
    v2 = (void *)v1->f0x8_64;
    sub_1455b4db0(v2, local_78);
    if (*(uint8_t *)local_78 > 2) {
        return;
    }
    if ((v1->f0x1f0_8 & 2) == 0) {
        return;
    }
    v3 = *(ptr_u *)v2;
    v4 = VCALL(v3, 36)(v3, local_78);
    v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v5 != 255) {
        v6 = *(ptr_u *)(v4 + ((uint64_t)v5 << 3) + 16);
        if (v6 != NULL) {
            *(uint64_u *)local_78 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_78[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_78[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_78[24] = 0xff7fffffff7fffff;
            if ((uint8_t)sub_140676150(a1, local_78) != 0) {
                *(ptr_u *)local_40 = local_50;
                *(ptr_u *)&local_40[8] = (void *)sub_142ba3080;
                *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
                *(ptr_u *)local_50 = a1;
                *(ptr_u *)&local_50[8] = local_78;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_145594040(v6, local_40);
            }
        }
    }
    return;
}
