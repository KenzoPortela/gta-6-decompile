#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413394a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14048d720.h"
#include "americas/src/sub_story/game/text/text_1406130f0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/control/control_141339580.h"
#include "americas/src/sub_story/game/control/control_1413395b0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int32_t sub_1413394a0(struct s_1413394a0_0 *a1, struct s_1413394a0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v5, v6, v8, v10;
    uint64_t v2, v9;
    struct s_1413394a0_32 *v4;
    struct s_1413394a0_33 *v7;
    struct s_1413394a0_34 *v11;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_1406130f0(v1, 0);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (struct s_1413394a0_32 *)((void * (*)(FD_ANYARGS))sub_144eda700)(v1, 0);
    if (v4 != NULL) {
        v5 = v4->f0x10c90_32;
        if ((uint8_t)sub_141339580(v5, 0) != 0) {
            return v3;
        }
        if ((uint8_t)sub_1413395b0(v5, 0) != 0) {
            return v3;
        }
    }
    if (a2 == NULL) {
        return 0;
    }
    v6 = a2->f0x9c_32;
    v7 = (struct s_1413394a0_33 *)sub_144f68b80(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        v9 = sub_1400825f0(a1);
        v10 = v7->f0x10_32;
        if ((!((v10 >> 11) & 1) | ((uint8_t)v9 ^ 1)) != 1 || (v10 & 0x40) != 0) {
            return v3;
        }
        v8 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_144e238f0(v8) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb1320(v8) != 0) {
        v11 = (struct s_1413394a0_34 *)sub_14048d720(a2);
        if (v11 != NULL && (v11->f0x5d9_8 & 0x10) != 0) {
            return v3;
        }
    }
    return 0;
}
