#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c458e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_1400f9c20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/peds/peds_14023ca30.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/scene/scene_141555cd0.h"
#include "americas/src/sub_story/game/stats/stats_1426a3d30.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

int32_t sub_140c458e0(struct s_140c458e0_0 *a1, struct s_140c458e0_1 *a2)
{
    uint32_t v1, v3, v8, v12;
    struct s_1406b8d70_0 *v2;
    uint64_t v4, v11;
    uint128_t v5;
    struct s_144feb630_0 *v6;
    struct s_140c458e0_33 *v7;
    struct s_140c458e0_34 *v9;
    struct s_144fb8980_0 *v10;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1400f9c20(v1) == 0) {
        if ((uint8_t)sub_1450a0e20(a1, 0) == 0) {
            return 0;
        }
    }
    if (sub_144fe4680(a1) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(sub_1406b8d70(v2) + 91) & 1) == 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 != 0 && ((*(uint8_t *)(v4 + 151) & 1) != 0 || (*(uint8_t *)(v4 + 291) & 1) != 0)) {
        return 0;
    }
    if ((uint8_t)sub_144e72530(a2->f0x9c_32) != 0) {
        return 0;
    }
    v5 = *(uint128_t *)((void *)a1 + 112);
    local_48 = *(uint128_t *)((void *)a2 + 112);
    local_38 = v5;
    if ((uint8_t)sub_1426a48f0(&local_38, v3, &local_48) == 0) {
        return 0;
    }
    v6 = (struct s_144feb630_0 *)sub_144e23bb0(v3);
    if (v6 != NULL) {
        if ((uint16_t)sub_144feb630(v6, 0) != 0) {
            v7 = (struct s_140c458e0_33 *)sub_145130f70(v6, 0);
            if (v7 != NULL && (v7->f0x54_8 & 0x10) != 0) {
                return 0;
            }
        }
    }
    v8 = a1->f0x9c_32;
    if ((uint8_t)sub_141556190(v8) == 0) {
        v9 = (struct s_140c458e0_34 *)sub_144f94120(v8);
        if (v9 != NULL) {
            v10 = (struct s_144fb8980_0 *)sub_1450f80c0(0xf6a70676);
            if (v10 != NULL) {
                v11 = sub_1400f9c20(v8);
                v12 = (uint32_t)sub_14023ca30(v10, v9->f0x0_32, v9->f0x4_32, (uint32_t)v11);
                return ((uint64_t)v10 & 0xffffffffffffff00) | ((v12 == 4) | (v12 == 1));
            }
        }
    }
    return 0;
}
