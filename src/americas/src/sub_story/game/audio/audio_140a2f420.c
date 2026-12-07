#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a2f420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_140a2f550.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void sub_140a2f420(struct s_140a2f420_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v6;
    struct s_140066b50_0 *v4;
    struct s_140a2f420_32 *v5;
    struct s_140a2f420_33 *v7;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_140a2f550(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_140e190c0(v1) == 0) {
        if ((uint8_t)sub_1450aa5d0(a1->f0x9c_32, 1) == 0) {
            return;
        }
    }
    v2 = a1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_140066b50_0 *)sub_144e6e9f0(v3);
    }
    v5 = (struct s_140a2f420_32 *)sub_144da6540(v2);
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144d9f7c0(v2);
    if (v4 == NULL || v6 == 0) {
        return;
    }
    v7 = (struct s_140a2f420_33 *)v5->f0x10c8_64;
    if (v7 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bbd0(v7->f0xfc0_32, v7->f0x1010_8) == 0) {
        if ((uint8_t)sub_140066b50(v4, 0x44827ad1) == 0) goto L_b14;
    }
    if ((uint8_t)sub_140066b50(v4, 0x232a30f9) != 0) {
        local_19 = 1;
        sub_140264ac0(v4, 0x44827ad1, &local_19, 2);
    }
L_b14:
    if ((uint8_t)sub_140066b50(v4, 0x44827ad1) != 0) {
        if ((uint8_t)sub_140066b50(v4, 0x232a30f9) == 0) {
            local_1a = 0;
            sub_140264ac0(v4, 0x44827ad1, &local_1a, 2);
        }
    }
    return;
}
