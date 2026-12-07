#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14074cbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/script/script_14074ccf0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"

int32_t class_1466442a0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14074cbc0_32 *v1;

    v1 = (struct s_14074cbc0_32 *)sub_144e6ea20(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14074cc00(v1->f0x9c_32, this->f0x10_32);
}

int8_t sub_14074cc00(uint32_t a1, uint32_t a2)
{
    struct s_14074cc80_1 *v1;
    uint8_t v2;
    uint8_t local_45;
    uint32_t local_44;
    uint8_t local_40[16];
    uint8_t local_30[32];

    local_44 = a2;
    local_45 = 0;
    v1 = (struct s_14074cc80_1 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(ptr_u *)local_40 = &local_45;
        *(ptr_u *)&local_40[8] = &local_44;
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_30[8] = (void *)sub_14074ccf0;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_14074cc80(a1, v1, ((struct s_140007b80_0 *)(local_30)));
        v2 = local_45;
    }
    return v2 & 1;
}

void sub_14074cc80(uint32_t a1, struct s_14074cc80_1 *a2, struct s_14074cc80_2 *a3)
{
    struct s_144feb630_0 *v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = (struct s_144feb630_0 *)sub_144e23bb0(a1);
    if (v1 != NULL) {
        v2 = (uint32_t)sub_144feb630(v1, 1);
    } else {
        v2 = 0;
    }
    v3 = sub_144f1b9b0(v2);
    v4 = sub_144f3ea40(((struct class_146628a10 *)(a2->f0x650_64)), 114);
    v5 = a3->f0x0_64;
    v6 = a3->f0x8_64;
    if (v5 == 0) {
        ((fn_t)v6)(v4, v3); return;
    }
    ((fn_t)v6)(v5, v4, v3); return;
}
