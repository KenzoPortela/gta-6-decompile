#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142145b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab20.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/task/ai_144bebd20.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int32_t sub_142145b10(struct s_142145b10_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_142145b10_32 *v2;
    struct s_14399c030_0 *v3;
    uint64_t local_40;
    uint8_t local_38[32];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)a2;
        if (v2 == NULL) {
            v2 = (struct s_142145b10_32 *)sub_140aeb590(0, 1, &g_14abc47d8);
            *(ptr_u *)a2 = v2;
        }
        v3 = (struct s_14399c030_0 *)sub_145226dc0(a1->f0x9c_32);
        if (v3 != NULL) {
            *(ptr_u *)local_38 = &local_40;
            *(ptr_u *)&local_38[8] = (void *)sub_144bebd20;
            local_40 = (uint64_t)a2;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_14399c030(v3, local_38);
            v2 = *(ptr_u *)a2;
        }
        v1 = v2->f0x8_32;
    }
    return v1;
}
