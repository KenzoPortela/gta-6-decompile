#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14383bf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/camera/camera_14383bfb0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void sub_14383bf50(struct s_14383bf50_0 *a1)
{
    struct s_14399c030_0 *v1;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = (struct s_14399c030_0 *)sub_145226dc0(a1->f0x9c_32);
    if (v1 != NULL) {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_14383bfb0;
        local_30 = (uint64_t)a1;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_14399c030(v1, local_28);
    }
    return;
}
