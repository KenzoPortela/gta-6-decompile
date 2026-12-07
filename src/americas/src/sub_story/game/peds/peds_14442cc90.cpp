#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14442cc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/physics/physics_14442cc40.h"
#include "americas/src/sub_story/game/physics/physics_14442cd30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int8_t class_146600ad0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14442cc90_32 *v1;
    float v2;
    struct s_14399c030_0 *v3;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[24];
    uint8_t local_28[32];

    v1 = (struct s_14442cc90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    local_48 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = this->f0x14_f32;
        local_4c = as_u32(v2 * v2);
        v3 = (struct s_14399c030_0 *)sub_145226dc0(v1->f0x9c_32);
        if (v3 != NULL) {
            *(ptr_u *)local_40 = &local_4d;
            *(ptr_u *)&local_40[8] = &local_48;
            *(ptr_u *)&local_40[16] = &local_4c;
            local_4d = 0;
            *(ptr_u *)local_28 = local_40;
            *(ptr_u *)&local_28[8] = (void *)sub_14442cd30;
            *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_14399c030(v3, ((struct s_140007b80_0 *)(local_28)));
            return local_4d;
        }
    }
    return 0;
}
