#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140c457a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_14037f170.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/scene/scene_141555cd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/camera/camera_14529f510.h"

int32_t sub_140c457a0(struct s_140c457a0_0 *a1)
{
    uint32_t v1, v3;
    struct s_140c457a0_32 *v2;
    uint8_t v4;
    struct s_144feb630_0 *v5;
    bool v6;
    struct s_140c457a0_34 *v7;
    struct s_140c457a0_35 *v8;
    void *v9;
    uint64_t v10;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140c457a0_32 *)sub_144fab120(v1);
    if (v2 == NULL) {
        v3 = 0;
    L_b14:
        return v3;
    }
    if ((uint8_t)sub_144e23920(v1) != 0) {
        return 0;
    }
    if (sub_144fe4680(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141556190(v1) != 0) {
        return 0;
    }
    if (sub_144f94120(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14037f170(v1) != 0) {
        return 0;
    }
    if (sub_14529f510(a1) != 0) {
        return 0;
    }
    v4 = *(uint8_t *)(sub_1406b8d70(v2) + 91);
    v5 = (struct s_144feb630_0 *)sub_144e23bb0(v1);
    v6 = v5 == NULL;
    if (!v6) {
        if ((uint16_t)sub_144feb630(v5, 0) != 0) {
            v7 = (struct s_140c457a0_34 *)sub_145130f70(v5, 0);
            if (v7 != NULL && (v7->f0x54_8 & 0x10) != 0) {
                return 0;
            }
        }
    }
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((v4 & 1) != 0) {
        return v3;
    }
    if ((uint8_t)sub_140688e20(v2->f0xec_32) == 0) {
        return 0;
    }
    v8 = (struct s_140c457a0_35 *)sub_144f1f810(v2->f0x1b0_32);
    if (v8 != NULL) {
        local_38 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_38, local_48);
        v9 = (void *)v8->f0x18_64;
        if (v9 == NULL) {
            return v3;
        }
        v10 = VCALL(v9, 8)(v9, local_48);
        v3 = ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
        goto L_b14;
    }
    if (!v6) {
        sub_144feb630(v5, 0);
        v3 = 0;
        goto L_b14;
    }
    return 0;
}
