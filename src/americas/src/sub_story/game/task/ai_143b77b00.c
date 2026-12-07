#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b77b00.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/scene/scene_14031a840.h"
#include "americas/src/sub_story/game/physics/physics_140656510.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/audio/audio_142079860.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

int8_t sub_143b77b00(struct s_143b77b00_0 *a1)
{
    struct s_143b77b00_33 *v1;
    uint128_t v2;
    uint64_t v3, v4;
    uint128_t local_28;

    if ((a1->f0x73_8 & 0x20) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1453b7c50(a1) != 0) {
        if ((uint8_t)sub_14075ac60(a1->f0x1e_16) == 0) {
            return 0;
        }
    }
    v1 = (struct s_143b77b00_33 *)sub_14031a8f0(*(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 52));
    if (v1 == NULL) {
        return 0;
    }
    sub_142079860(&local_28, a1);
    v2 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(local_28)), 5);
    v3 = sub_140656510(v1->f0x110_32, v1->f0x118_64, (uint32_t)v2, (uint16_t)(uint32_t)(v2 >> 32));
    if (v3 != 0) {
        if (*(uint8_t *)(v3 + 48) != 1 || (*(uint8_t *)(v3 + 49) & 1) != 0) {
            return 0;
        }
        v4 = sub_144ee5870(a1);
        return (uint8_t)v4 ^ 1;
    }
    return 0;
}
