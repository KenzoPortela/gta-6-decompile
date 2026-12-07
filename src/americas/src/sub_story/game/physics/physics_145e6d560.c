#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6d560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/task/ai_142f35e70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

int32_t sub_145e6d560(struct s_145e6d560_0 *a1)
{
    struct s_145e6d560_32 *v1;
    struct s_145e6d560_33 *v2;
    struct s_145e6d560_34 *v3;
    uint64_t v4;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[12];
    uint8_t local_28[12];

    v1 = (struct s_145e6d560_32 *)sub_144ef6310(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145e6d560_33 *)sub_144fce000(v1->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145e6d560_34 *)sub_144fcdfb0(v2->f0x88_32);
    if (v3 != NULL) {
        v4 = sub_144de7c70(v3->f0x2a78_32);
        if (v4 != 0) {
            local_48 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_48, local_28);
            local_58 = *(uint128_t *)(v4 + 112);
            sub_144dc3790(&local_58, local_38);
            if (__builtin_expect(!!(!(*(float_u *)&g_149e446d0 > *(float_u *)&local_28[8] - *(float_u *)&local_38[8])), 0)) {
                return sub_140fabcf0(a1);
            }
        }
    }
    return 0;
}
