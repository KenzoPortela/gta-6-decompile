#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d0ec80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void sub_145d0ec80(struct s_145d0ec80_0 *a1)
{
    struct s_14399c030_0 *v1;
    uint8_t local_29[1];
    uint8_t local_28[32];

    a1->f0x5dbc_32 = (uint32_t)sub_144fd53c0();
    v1 = (struct s_14399c030_0 *)sub_145226dc0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        *(ptr_u *)local_28 = local_29;
        *(ptr_u *)&local_28[8] = (void *)sub_142dc3a20;
        *(ptr_u *)&local_28[16] = (void *)sub_140004380;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_14399c030(v1, local_28);
    }
    return;
}
