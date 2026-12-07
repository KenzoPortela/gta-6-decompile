#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa0760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/stats/stats_142dc8260.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_144aa0760(struct s_144aa0760_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_142dc8260_0 *v1;

    if (((a2 > 17) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = (struct s_142dc8260_0 *)sub_1451cada0(a1->f0x9c_32);
    if (((v1 != NULL) | a3) == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x2004b, 1, 1, 1, 1, 5);
        v1 = (struct s_142dc8260_0 *)sub_1451cada0(a1->f0x9c_32);
    }
    if (v1 != NULL) {
        sub_142dc8260(v1, a2, a3); return;
    }
    return;
}
