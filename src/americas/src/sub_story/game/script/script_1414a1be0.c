#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414a1be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88af0.h"
#include "americas/src/sub_story/game/camera/camera_140b436b0.h"
#include "americas/src/sub_story/game/script/script_1414a1c90.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_1414a1be0(struct s_1414a1be0_0 *a1, struct s_1414a1c90_0 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v2, v5;
    struct s_1414a1be0_32 *v3;
    uint32_t v4;
    uint8_t v6;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1414a1be0_32 *)sub_14526e340(local_38);
    }
    if ((uint8_t)sub_140b436b0(v3, 2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1414a1c90(a2, 0) == 0) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = sub_144dd7510(v4);
    if (v5 != 0) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v5 == (uint64_t)a2);
    }
    v6 = a5;
    if (a3 != 0) {
        v5 = sub_140a88ac0(v4, v6 ^ 1);
    } else if (a4 != 0) {
        v5 = sub_140a88af0(v4, v6 ^ 1);
    } else {
        v5 = 0;
    }
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v5 == (uint64_t)a2);
}
