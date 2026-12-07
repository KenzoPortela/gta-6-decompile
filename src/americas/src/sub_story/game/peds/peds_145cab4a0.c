#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cab4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void sub_145cab4a0(struct s_145cab4a0_0 *a1, uint32_t a2)
{
    struct s_145cab4a0_32 *v1;
    uint64_t v2, v3, v6;
    struct s_14399c030_0 *v4;
    uint32_t v5;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[16];
    uint8_t local_40[32];

    if (a1->f0x34_8 != 0) {
        return;
    }
    local_54 = 0;
    local_58 = 0;
    v1 = (struct s_145cab4a0_32 *)sub_144e59150(a2);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else if ((v1->f0x2b_8 & 8) == 0) {
        local_58 = 1;
        v3 = 1;
        v2 = 0;
    } else {
        local_54 = 1;
        v2 = 1;
        v3 = 0;
    }
    v4 = (struct s_14399c030_0 *)sub_145226dc0(a2);
    if (v4 != NULL) {
        *(ptr_u *)local_50 = &local_54;
        *(ptr_u *)local_40 = local_50;
        *(ptr_u *)&local_40[8] = (void *)sub_1424632a0;
        *(ptr_u *)&local_50[8] = &local_58;
        *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_14399c030(v4, local_40);
        v3 = local_58;
        v2 = local_54;
    }
    v5 = v3 + v2;
    if (v5 != 1) {
        if (v5 == 0) {
            return;
        }
        if ((uint32_t)v3 == 0) {
            v6 = 0x300000001;
        } else {
            v6 = ((uint64_t)((uint32_t)v2 != 0) << 33) + 0x200000001;
        }
    } else {
        v6 = ((uint64_t)((uint32_t)v3 == 0) << 32) + 1;
    }
    a1->f0x34_64 = v6;
    return;
}
