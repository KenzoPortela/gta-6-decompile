#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a3940.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/network/network_1403dbce0.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/stats/stats_141cac950.h"
#include "americas/src/sub_story/game/scene/scene_142012e50.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int32_t class_1464d2f50::vf40()
{
    struct s_1436a3940_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_1436a3940_33 *v4;
    struct s_1436a3940_34 *v5;
    uint128_t v6;
    bool v7;
    uint8_t local_38[8];

    v1 = ((struct s_1401af390_1 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return this->f0x114_32;
    }
    sub_1407bf010(((struct s_140005030_32 *)(local_38)), ((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, 0);
    if ((uint8_t)sub_140b7d940(((struct s_14003be70_32 *)(local_38))) == 0) {
        return this->f0x114_32;
    }
    v2 = *(uint32_u *)&local_38[4];
    v3 = (void *)sub_140b7d930(v2);
    v4 = (struct s_1436a3940_33 *)sub_1452f7180(v2);
    if (((v3 != NULL) & (v4 != NULL)) == 0) {
        return this->f0x114_32;
    }
    if ((uint8_t)sub_1450e1330(v3, 58) == 0) {
        return this->f0x114_32;
    }
    v5 = (struct s_1436a3940_34 *)((void * (*)(FD_ANYARGS))sub_1403dbce0)(v1->f0x9c_32, 58);
    if (v5 == NULL || (v5->f0x11c8_8 & 2) == 0) {
        return this->f0x114_32;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_142012e50)(v4->f0x110_64, v4->f0x118_16, 0, 0,   &v6);
    if (as_f32((uint32_t)v6) > 0.0f) {
        v7 = f32_unordered(as_f32((uint32_t)v6), 3.4028235e38f);
        if (f32_lessgreater(as_f32((uint32_t)v6), 3.4028235e38f) || v7) {
            return 2000;
        }
    }
    return this->f0x114_32;
}
